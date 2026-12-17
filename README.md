*This project has been created as part of the 42 curriculum by bkaras-g.*

# pipex

## Description

`pipex` reproduces the pipes of a Unix shell. This command:

```bash
./pipex infile "grep hello" "wc -l" outfile
```

does the same as this one in a shell:

```bash
< infile grep hello | wc -l > outfile
```

The goal is to learn how processes start, communicate and end. The bonus version accepts any number of commands.

**How it works:** the program creates one child process per command. Pipes connect the output of each command to the input of the next one. Each child finds its program through `PATH`, then runs it with `execve`. The parent waits for all of them.

## Instructions

You need Linux, a C compiler and `make`.

```bash
git clone https://github.com/Komorebi-32/pipex.git
cd pipex
make          # exactly two commands
make bonus    # two commands or more
```

```console
$ printf 'hello world\nfoo\nhello 42\n' > infile
$ ./pipex infile "grep hello" "wc -l" outfile
$ cat outfile
2
```

With the bonus version:

```bash
./pipex infile cat sort uniq "wc -l" outfile
```

The bonus does not include here-documents (`<<`).

## Resources

- Michael Kerrisk, [*The Linux Programming Interface*](https://man7.org/tlpi/)
- Manual pages: [`pipe`](https://man7.org/linux/man-pages/man2/pipe.2.html), [`fork`](https://man7.org/linux/man-pages/man2/fork.2.html), [`dup2`](https://man7.org/linux/man-pages/man2/dup.2.html), [`execve`](https://man7.org/linux/man-pages/man2/execve.2.html), [`waitpid`](https://man7.org/linux/man-pages/man2/wait.2.html)
- [Subject](fr.subject.pipex.pdf) (PDF, in French)

### How AI was used

- AI was used as a teaching assistant. Apart from some rare boilerplate, the code was not generated with AI.
- Claude (Anthropic) fixed the permissions of the output file in the bonus version.
- This README was drafted with Claude (Anthropic) from the source code and the subject.

## License

My code is under the [GPL-3.0](LICENSE) license. The tester in `pipex_tester` was written by another student.
