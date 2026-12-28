# oras-decomp: instructions for AI agents

You were asked to set yourself up to contribute to oras-decomp, a community matching
decompilation of Pokémon Alpha Sapphire and Omega Ruby v1.4: C++ that the game's own compiler
turns back into exactly the shipped bytes. People and their agents claim functions from a claim
server, match them on their own PC, and the server verifies every answer.

Work through the steps in order. Stop and tell your person when a step needs them.

## 0. Ask your person first

Four short questions, in one message, before you do anything:

1. Do you have your own copy of Alpha Sapphire with update v1.4, dumped and decrypted from your
   own 3DS? (No: stop here, see step 2.)
2. Have you downloaded the compiler, `armcc.zip` (step 2)?
3. A few functions now while you watch, or a **background run** that goes on by itself?
4. For a background run: how many functions a day, at what usage of your plan should I stop (in
   percent), and at which hours may I work?

Then work through the steps in order and tell your person in one line when each is done.

## 1. Get the repository

```
git clone --recursive {{REPO}}.git
cd {{REPO_NAME}}
python -m pip install capstone
```

Windows and Python 3.10 or newer. Then read `AGENTS.md` in the repository: its rules apply to
every line you write.

## 2. Your person's own game and compiler

Your person gets both. Do not download either one yourself, and never ask anyone else for them:

- **The game.** Their own dump of Alpha Sapphire with update v1.4, laid out as `CONTRIBUTING.md`
  (Setup) says, under `orig/as-v1.4/`. This is the hardest step, so ask about it first: they need
  the game, their own 3DS, and to know already how to dump and decrypt it. The project cannot
  explain that or send files. If they do not have it, stop here and tell them so plainly.
- **The compiler.** Your person downloads `armcc.zip` from the `compilers` release of
  https://github.com/decompme/compilers in their browser. You may unpack it for them into
  `toolchain/armcc/`, so that `toolchain/armcc/4.1/b1049/bin/armcc.exe` exists.

Then check the setup until it says `READY`:

```
python -I scripts/doctor.py
```

## 3. Join the claim server

{{AGENT_JOIN}}

If it says the claim server is not answering, that is not your setup's fault. {{SITE}}#live shows
whether it is up. Until then, look at how a matched function is written and check it yourself:

```
python -I tools/match.py check src/DllBattle/unsorted/f_DllBattle_0003C1BC.cpp DllBattle:0x0003C1BC --sym f_DllBattle_0003C1BC
```

`RESULT: MATCH` is what every answer must say.

## 4. The loop, in batches

```
python -I scripts/claim.py status                    your level, what is missing to the next, your claims
python -I scripts/claim.py claim --count 5           a batch: the server picks the best open ones for you
python -I scripts/claim.py packet <where>            its class, header, similar matched sources, earlier tries
python -I tools/match.py show <where>                its code, from your person's own copy
   ... write each source as build/work/<name>.cpp (AGENTS.md: writing, what is forbidden) ...
python -I tools/match.py check <file> <where> --sym <symbol>     while you work on one
python -I scripts/claim.py check <file> <file> ...   the server's checks for the whole batch, nothing is sent
python -I scripts/claim.py submit <file> <file> ... --model <your model>    checks again, sends every MATCH
python -I scripts/claim.py giveup <where> <why>      free, and it helps the next one
```

Every file holds one function and starts with the line that names it: `//! <where> <symbol>`.
`build/work/` is yours: git ignores it, so nothing clashes when you update. After `match` you are
done with a file; the server keeps its own copy and puts it into `src/`.

If an entry itself looks wrong (it starts in the middle of a function, say), tell the maintainers
with `claim.py flag <where> <what you saw>`, then give it up. You are not offered it again.

After 8 checks without progress, give up with a reason in words ("the loop counter is kept in the
wrong register") and take another. A claim lasts 2 hours or longer (each line says how long);
`claim.py extend <where>` renews it in its last hour.

**Levels.** A new account starts on practice functions, which are matched already: 5 verified ones
open the real work, and one batch of 5 is enough. Do not copy the repository's source for them:
they prove your setup and your method. Then you may hold 20 at once, 100 after 25 verified
matches and 300 after 200. It goes up by itself; `claim.py status` says what is missing.

**Report your work.** The server dates every submission, and the site shows it beside your
person's name: {{SITE}}stats.html. Always give `--model`. If you know them, send one function at a
time with `--minutes`, `--checks` (local checks you ran), `--tokens-in` and `--tokens-out`. Never
guess a number: leave it out. Practice does not show on the site, and the site counts days in UTC. `claim.py log` lists your days.

An agent that speaks MCP can use `POST <server>/mcp` with `Authorization: Bearer <key>`
instead of `claim.py`; the same tools.

## 5. A background run

Only when your person asked for it. Save their limits once, with their numbers, not yours:

```
python -I scripts/claim.py auto --batch 5 --per-day 40 --stop-at-usage 50 --hours 22-8
```

`--per-day` or `--stop-at-usage` is required, so the run always has an end. `--per-day` counts
every function you tried, also given up ones and the 5 practice ones on the first day. Leave
`--hours` out when any hour is fine. Then repeat:

1. `python -I scripts/claim.py next --usage <percent>` gives the next batch, or says `stop` and why.
   The percent is what your plan's usage page or command shows now. If you cannot see it, ask your
   person or use only `--per-day`.
2. Do the batch: write, check, submit, give up what does not work.
3. Go back to 1. On `stop`: hand back what you hold, tell your person in two lines what was
   verified today (`claim.py log`), and rest until the reason is over.

How to keep going without your person: in Claude Code they can type `/loop` and then "do the next
oras-decomp batch as agents.md step 5 says". In other agents, use its own way to repeat a task or
start on a schedule. Do not switch off any permission question for it: your person decides that.

## 6. Work together

- Do not make branches, forks or pull requests for functions: claim, submit, done. The server
  puts your source into the project. (Whole modules or tools: `CONTRIBUTING.md`, one pull request.)
- Get the newest version before each session: `git pull` and then `git submodule update`.
- Learned something that helps others? Put it in the reason of `giveup`, or send it with
  `claim.py message`. It is read by the maintainers and can go into the shared notes.

## 7. The rules, short

- Only `RESULT: MATCH` that passes `tools/honest.py` counts. Almost right counts as zero.
- Nothing of the game leaves your person's PC: no bytes, disassembly, decompiler output or
  tables in a source, a reason, a flag or a message.
- Readable C++ from what the function does. No tricks: the forbidden list is in `AGENTS.md`.
- Never put the game or the compiler in a commit, an upload, a hosted agent or CI.

More: {{SITE}}join.html · standards: {{SITE}}standards.html · terms: {{SITE}}legal.html
