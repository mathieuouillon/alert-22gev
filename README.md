# ALERT at 22 GeV

Projections for tagged deeply virtual Compton scattering (DVCS) on ⁴He with the
CLAS12 ALERT detector after the CEBAF upgrade to 22 GeV. The study focuses on the
beam spin asymmetry (BSA) of coherent DVCS, e + ⁴He → e' + γ + ⁴He', with the
recoiling ⁴He tagged in ALERT and the Forward Tagger added for low-angle photons.

Chain: TOPEG/NOPEG event generator → LUND → GEMC (CLAS12 + ALERT geometry) →
COATJAVA reconstruction → HIPO analysis → plots.

## Layout

| Folder | What it holds |
| --- | --- |
| `generator/` | Event generation with TOPEG (NOPEG repository). `nopeg-local-changes.patch` holds the local changes to the generator, `configs/` the configurations used (Model 161, Model 361 at 22 GeV), `output/` and `grids/` generated samples. |
| `simulation/` | `alert_clas12.gcard`: GEMC card with the ALERT target, AHDC, ATOF, shell and He bag. It points at JLab farm paths. |
| `analysis/` | C++20 meson project: `src/ploting.cpp` writes LUND files and histograms from the generator and reconstructed output. `hipo4/` is a vendored copy of the CLAS12 HIPO library. `data/` holds the generated and simulated ROOT files. |
| `plotting/` | `paper_plots.ipynb` (uproot + mplhep) makes `alert22GeV_t_vs_xB.pdf` and `alert22GeV_asymmetry_at_90_vs_t.pdf` from `alert22GeV/newDVCS_plots/`. That folder holds every histogram as ROOT, PDF, TeX and C (electron, photon, ⁴He, event-level kinematics and BSA in t–x_B bins). |
| `notes/` | Working notes: generator settings, the luminosity and event-count estimate, cuts, and abstract drafts. |
| `writeups/wg5-summary-spring25/` | LaTeX contribution to the Nuclear Medium WG5 summary document (spring 2025). |
| `slides/` | Talk at *Science at the Luminosity Frontier: Jefferson Lab at 22 GeV* (12 Dec 2024), with its PDF versions, the analysis group meetings of 5 and 19 Nov 2024, and an AI/ALERT 22 GeV deck. |

## Generator

TOPEG lives at <https://gitlab.in2p3.fr/dupre/nopeg>. To rebuild the generator used here:

```bash
git clone --recursive https://gitlab.in2p3.fr/dupre/nopeg.git
cd nopeg
git checkout afb469b643524448f7b59ae1ad2f87aecd67e6f1
git apply ../generator/nopeg-local-changes.patch
```

Model 361 at 22 GeV (coherent DVCS on ⁴He): 2 < Q² < 12 GeV², W² > 16 GeV²,
0.15 < y < 0.85, 0.01 < −t < 1 GeV², θ_e < 0.785 rad. The generator gives
σ ≈ 424 nb. At 2·10³⁵ cm⁻²s⁻¹ for 55 PAC days (4.7·10⁸ nb⁻¹), that is about
2·10¹¹ events (see `notes/simulation-notes.md`).

## Analysis build

```bash
cd analysis
meson setup build && meson compile -C build
```

It needs ROOT (found through `root-config`). meson fetches lz4 through `subprojects/lz4.wrap`.

## Large files

ROOT and HepMC files are stored with Git LFS. Run `git lfs install` before cloning to get them.

## Related

- Physics case: *Strong Interaction Physics at the Luminosity Frontier with 22 GeV Electrons at Jefferson Lab*, [arXiv:2306.09360](https://arxiv.org/abs/2306.09360), Eur. Phys. J. A (2024).
- *Frascati 22 GeV Workshop Summary*, [arXiv:2601.05773](https://arxiv.org/abs/2601.05773).
- Workshop: <https://agenda.infn.it/event/39742/overview>
