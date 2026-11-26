# Digital Free Press — published source listings (1992)

This repository collects every program listing, script, and hex block
printed in *Digital Free Press* (DFP), Volume 1, Issues 1.0 through 5.0,
an electronic magazine published in 1992 by the Underground Computing
Foundation (UCF).

Chris Nystrom edited the magazine under the name **Max Cray**.

Most of the code in Digital Free Press was written by James (J.R.) McConnell, Chris Nystrom’s co-author on [Executor](https://github.com/cnystrom/executor), under the pen names **GodNet Raider**, **The BBC** and **The Joker**. The table credits each listing to the byline exactly as it appears in the issue.

The five issues are public in the textfiles archive. This repo holds
only the extracted listings, not copies of the issues themselves:

- [Issue 1.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-1.txt) (January 1992)
- [Issue 2.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-2.txt)
- [Issue 3.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-3.txt)
- [Issue 4.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-4.txt)
- [Issue 5.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-5.txt)

Index: <https://textfiles.nightmare.org/magazines/DFP/>

This repo does not modernize or “fix” the code. Each extracted file is
the published lines only, with surrounding article prose removed and
the lines themselves left unchanged.

## What DFP was

From the Statement of Purpose printed in the issues (wording varies
slightly by issue):

> The Digital Free Press is an uncensored forum to document current
> activities in and of the world of modern technology. It is published
> under the premise that it is better to know, rather than not know, so
> no attempt is made to hide any information no matter how dangerous it
> may be.

Issue 1.0 is dated January 1992 on the masthead. Later issues in this
volume are numbered 2.0 through 5.0 and are not dated on the masthead;
internal letters place issue 3 around April 1992 and issue 4 around
May 1992. Issue 5 is later in 1992.

## Layout

- `issue1/` … `issue5/` — extracted listings, one file per block.
- `NOTICE` and `LICENSE` — copyright notice only; no license is
  invented or granted. See those files.

## Line endings and exactness

The archive copies of the issues use **CRLF** line endings and end
with a single **NUL** (`0x00`) byte. `file(1)` may therefore call
issue 2 “data.”

- Extracted listings use CRLF, matching the issues. They do not
  include the trailing NUL. A final CRLF is kept after the last
  extracted line.
- Leading spaces and tabs are kept as printed. Some boxed listings
  (especially The BBC’s batch and assembly fragments) are indented
  because that is how they appeared in the magazine. The “Cut Here”
  C and ASM programs already started at column 0 and are left that way.
- Published typographical artifacts are kept. Examples: a string
  literal in `issue1/scanner.c` is split across two lines mid-quote;
  several footprint lines in `issue3/scan37v64-footprints.txt` print
  `0@x` instead of `0x`.

Line numbers in the table below are 1-based line numbers in the
corresponding issue file at the links above (counting CRLF-terminated
lines, ignoring the final NUL).

## Extracted listings

| File | Issue | Article (as published / TOC) | Author (as published) | Language | Description | Line range |
|---|---|---|---|---|---|---|
| `issue1/scanner.c` | [1.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-1.txt) (Jan 1992) | Phone Number Scanning | GodNet Raider | C (ANSI-ish, K&R definitions) | `scanner.c`: modem scanner for IBM PC/clones, COM1/COM2. | 183–363 |
| `issue1/inject.bat` | [1.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-1.txt) | Homegrown Trojan | The BBC | MS-DOS batch | `INJECT.BAT`: builds a DEBUG script and patches a `.COM` file. | 543–549 |
| `issue1/inject-disasm.asm` | [1.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-1.txt) | Homegrown Trojan (editor’s note) | Max Cray (editor’s note); the bytes are The BBC’s | 8086 disassembly | Editor’s disassembly of the patch `INJECT.BAT` writes. | 588–592 |
| `issue2/outclock.asm` | [2.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-2.txt) | Protection of DOS Devices | GodNet Raider | MASM-style 8086 assembly | Source for `outclock.sys`, a `CLOCK$` driver that behaves like NUL. | 427–513 |
| `issue2/addon.bat` | [2.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-2.txt) | Overwriting Trojan | The BBC | MS-DOS batch | `ADDON.BAT`: concatenates a trojan `.COM` onto a host `.COM`. | 558–562 |
| `issue2/trojan.asm` | [2.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-2.txt) | Overwriting Trojan | The BBC | MASM-style 8086 assembly | `TROJAN.ASM`: payload that retargets the timer interrupt. | 571–604 |
| `issue2/logtrap.c` | [2.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-2.txt) | Breaches of Security | The Joker | C (K&R definitions) | `LogTrap.c`: fake login that records input, then execs `LOGIN`. | 680–765 |
| `issue2/uunet-900-L.sys` | [2.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-2.txt) | Getting on Usenet | Max Cray (sample) | UUCP `L.sys` / `Systems` config | Sample UUCP configuration lines for reaching UUNET. | 1111–1116 |
| `issue3/fp2txt.c` | [3.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-3.txt) | Viral Footprints / The ‘McAfee scan’ viral footprint codes | GodNet Raider | C (K&R definitions) | `fp2txt.c`: converts a binary footprint image to hex text. | 463–517 |
| `issue3/scan37v64-footprints.txt` | [3.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-3.txt) | Viral Footprints / The ‘McAfee scan’ viral footprint codes | GodNet Raider | Hex signature list (printed program output) | Footprint strings reported from McAfee SCAN 3.7v64. | 526–910 |
| `issue3/nnsc-info-request.txt` | [3.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-3.txt) | The NNSC Info Server | Max Cray | Mail-server request body | Two-line body to request the NNSC help document. | 1102–1103 |
| `issue4/msglock.c` | [4.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-4.txt) | Privacy and Electronic Mail | GodNet Raider (based on a program by The Mentor) | C (ANSI-compatible, K&R definitions) | `MsgLock.c`: stdin/stdout text encoder/decoder. | 266–432 |
| `issue4/disk-heads.asm` | [4.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-4.txt) | Hardware Destructive Code | The BBC | 8086 assembly snippet | Short `INT 13h` fragment in the article. | 483–486 |
| `issue4/armageddon.asm` | [4.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-4.txt) | Hardware Destructive Code | The BBC | 8086 assembly snippet | Fragment the article nicknames “armageddon” (port I/O loop). | 498–506 |
| `issue5/mail-guide-request.txt` | [5.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-5.txt) | SNARFING FILES BY MAIL (TOC: How to get software via Mail) | Ram Raider | Mail-server request body | One-line body to request the Inter-Network Mail Guide. | 680 |
| `issue5/ftpmail-ls.txt` | [5.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-5.txt) | SNARFING FILES BY MAIL | Ram Raider | ftpmail script | Example: connect and `ls` the local ftpmail root. | 947–949 |
| `issue5/ftpmail-readme.txt` | [5.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-5.txt) | SNARFING FILES BY MAIL | Ram Raider | ftpmail script | Example: get `README.ftp`. | 953–955 |
| `issue5/ftpmail-emacs.txt` | [5.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-5.txt) | SNARFING FILES BY MAIL | Ram Raider | ftpmail script | Example: binary/uuencode get of `emacs-18.58.tar.Z`. | 958–963 |
| `issue5/ftpmail-uunet-dir.txt` | [5.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-5.txt) | SNARFING FILES BY MAIL | Ram Raider | ftpmail script | Example: connect to UUNET and list the root directory. | 969–971 |
| `issue5/ftpmail-internet-mail-dialouts.txt` | [5.0](https://textfiles.nightmare.org/magazines/DFP/dfp-1-5.txt) | SNARFING FILES BY MAIL | Ram Raider | ftpmail script | Example job (the article later says the surrounding transcript is faked). | 982–986 |

There was no uuencoded binary block in any of the five issues. The
ftpmail examples *request* uuencode; they are not uuencoded payloads.
Those request scripts are stored as published text and were not decoded
into binaries.

Some listings from 1992 describe destructive or deceptive programs
(trojan patchers, a fake login, low-level disk and port I/O). They are
here only as they were printed, for the historical record.

## Not extracted (ambiguous or not a listing)

These appeared in the issues but were not cut out as separate files,
because they are prose, a single command in a sentence, or quoted
fragments rather than a program listing:

- **Issue 1, “Fun with the CLOCK$ device driver” by The Riddler.**
  Step-by-step BBS/device techniques; no source listing.
- **Issue 2, “The BBC’s Crash House (Fun with ANSI.SYS)” by The BBC.**
  ANSI escape sequences quoted in the article (`ESC[0;8m`, and so on);
  no cut-out program.
- **Issue 2, “Getting on Usenet” by Max Cray.** Other short command
  examples (anonymous UUCP notes, `uucp` push/pull lines, a Phrack
  subscription mail template) stay in the issue text. Only the sample
  `L.sys` / `Systems` block was extracted.
- **Issue 3, “Phun With Character Codes” by The BBC.** Discussion of
  `^G`, `^S`, and NUL; no program listing.
- **Issue 3, “WAY TO READ OTHER PEOPLE’S MAIL ON TELEGARD BBS!” by
  Hard Rock.** A login-alias description; no source code. The article
  is signed “(c)1992 Hard Rock”.
- **Issue 4, “Compiling C programs on a VMS system” by Max Cray.**
  A single DCL command (`DEFINE LNK$LIBRARY SYS$LIBRARY:VAXCRTL`),
  not a program.
- **Issue 4, “Hacking Remote Access” by PeeWee.** A keystroke tip
  (`alt-200`), not a listing.
- **Issue 5, ftpmail and “MailDungeon” transcripts.** Session
  transcripts and a made-up play-by-mail example. The article says
  the sample transcript was “totally faked.” The command scripts
  from the Examples section *were* extracted, above.
- **Issue 5, other short mail-server one-liners** (none beyond
  Ram Raider’s and the issue 3 NNSC request already listed).

## Source issue checksums

Downloaded 26 November 2026 from the archive linked above.
Sizes match the archive index (220,692 bytes together).

| Issue | Bytes | SHA-256 |
|---|---:|---|
| [dfp-1-1.txt](https://textfiles.nightmare.org/magazines/DFP/dfp-1-1.txt) | 23,519 | `2282d3fed7c691b13aeed6dfd8478f4bf71077ae6e7f1d39b461815010484cbb` |
| [dfp-1-2.txt](https://textfiles.nightmare.org/magazines/DFP/dfp-1-2.txt) | 53,192 | `d5b1001caf551cee6edf17ad22a9f007b09c7d5a4252e14868b531c21ffb18f8` |
| [dfp-1-3.txt](https://textfiles.nightmare.org/magazines/DFP/dfp-1-3.txt) | 51,471 | `6a3ebedaa3338d9eee87c202867ce0b16a6c1946b55be305b0f8a760c69d91a7` |
| [dfp-1-4.txt](https://textfiles.nightmare.org/magazines/DFP/dfp-1-4.txt) | 47,233 | `6cdc199bcf7201f0ae7cd507d76b2efa51103d078e291d5c32761ca13f67a53c` |
| [dfp-1-5.txt](https://textfiles.nightmare.org/magazines/DFP/dfp-1-5.txt) | 45,277 | `ab72bb5cb78c6e0e71550fca85981397f2eba62f1d2524493436158e2860bbed` |

## Copyright

See `NOTICE`. Code is reproduced as published in 1992. Copyright remains
with each author. Chris Nystrom’s own pieces remain with him. This
repository does not invent a license.
