# Integer sequences with a bounded difference table

**Eric Andrei Pupaza Mateica** · [ORCID 0009-0002-7693-8196](https://orcid.org/0009-0002-7693-8196) · Escuela de Ingeniería y Arquitectura (EINA), Universidad de Zaragoza

Preprint: [doi:10.5281/zenodo.24733897](https://doi.org/10.5281/zenodo.24733897)

## Result

**Theorem.** An integer sequence (u_n)_{n≥0} has a bounded table of finite differences if and only if

u_n = λ[n = 0] + c + e_n,

where λ and c are integers and e satisfies e_{n+2} = e_{n+1} − e_n. So e has period 6 and has the form a, b, b−a, −a, −b, a−b, …

**Weaker hypothesis.** It is enough that u and its leading diagonal (Δ^k u_0)_{k≥0} are both bounded. Up to the sign (−1)^k, that diagonal is the binomial transform Σ_j (−1)^j C(k,j) u_j.

**Relation to earlier work.** Wójcik (J. Integer Seq. 18 (2015), Article 15.1.1) proved that a bounded Dold sequence with a bounded binomial transform is 6-periodic from n = 1 on. This result removes the Dold hypothesis.

**Method.** The Euler transform continues the generating function of the diagonal beyond its circle of convergence. It is combined with the Pólya–Carlson theorem and Kronecker's theorem.

**Corollary.** The integer sequences all of whose differences of positive order are bounded are exactly

x_n = A + Bn + λ[n ≥ 1] + E_n,

with E an Eisenstein sequence.

The growth version of this result is in [difference-table-growth-gap](https://github.com/0xeriic/difference-table-growth-gap).

## Repository contents

- `paper/`: the paper (`bounded_difference_table.pdf`) and its LaTeX source.
- `code/`
  - `bt.c`: enumerates the integer words of length N whose whole difference table lies in [−B, B]. Usage: `./bt B N` prints the counts; `./bt B N d` prints the words.
  - `chk.py`: checks that the long words found by `bt` have the form given by the theorem. It expects the compiled `./bt` in the current directory.

Build with `gcc -O3 -o bt code/bt.c`.

## Use of AI

This research was carried out with substantial assistance from AI systems (Anthropic's Claude). AI agents drafted proofs, wrote and ran the code, and checked the results. The author directed the work, reviewed it and takes full responsibility for its content.

## License

- Paper (`paper/`): [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/).
- Code: MIT (see `LICENSE`).

## Citation

> E. A. Pupaza Mateica, *Integer sequences with a bounded difference table*, Zenodo preprint, 2026, doi:10.5281/zenodo.24733897.
