
$1<Q^2< 30$
$x_B<1$
$0.01<-t<1$
$W^2>3$

100 K 

- Have to generate two files one for + and one for - helicity, need to change that in the root2lund program.

config file from myurov: `/work/clas12/myurov/temp/jlab22_code/lund/root_config.txt`


Luminosity: $2 \cdot 10^{35}$cm$^{-2}$s$^{-1}$, for 55 PAC days 
That give a integrated luminosity of $4.7\cdot 10^{41}$cm$^{-2}$.
TOPEG given the cross section in nb$^{-1}$: 1nb$^{-1} \rightarrow 1\cdot 10^{33}$cm$^{-2}$ 
So the integrated luminosity is $4.7\cdot10^{8}$ nb$^{-1}$

v

| TOPEG Configuration Model 361 |                             |
| ----------------------------- | --------------------------- |
| 10000                         | Nb of TFoam cells           |
| 5000                          | Nb of samples per cell      |
| 22.0                          | Electron beam energy (GeV)  |
| 0.0                           | Nuclear beam momentum (GeV) |
| 0.15                          | y min                       |
| 0.85                          | y max                       |
| 2.0                           | Q2 min (GeV^2)              |
| 12.0                          | Q2 Max (GeV^2)              |
| 16.0                          | W2 min (GeV^2)              |
| 0.7854                        | theta Max electron (rad)    |
| 0.01                          | t min (GeV^2)               |
| 1                             | t Range (GeV^2)             |
| 1.5                           | xBj max                     |
| -1                            | Electron beam helicity      |


Cross section given by the event generator: $424.38971 \pm 20.071927$ nb  
$$
N_{event} = L_{int} \cdot \sigma = 4.7\cdot 10^{8} \cdot 424.38971 = 1.9946\cdot10^{11}
$$








#### DVCS on proton
./dvcsgen --trig 10000 --x 0.15 1.5 --q2 2 10 --y 0.05 0.9 --w 12 --t 0.01 1 --th 0.01 0.745 --beam 11.0  => x-sec(pb) = 50.789727252315458

With TOPEG: 
Cross section : 9766.331 nb  

Model 411
11.0                        % Electron beam energy (GeV)  
0.0                         % Nuclear beam momentum (GeV)  
1234                        % Seed  
0.57                       % y min  
0.9                         % y Max  
2.0                         % Q2 min (GeV^2)  
10.0                        % Q2 Max (GeV^2)  
12.0                        % W2 min (GeV^2)  
0.745                       % theta Max electron (rad)  
0.01                        % t min (GeV^2)  
1                           % t Range (GeV^2)  
-1.0                        % Electron beam helicity  
1.5                         % xBj max
 
10000                       % Nb of events to generate  
10000                       % Nb of TFoam cells  
  300                         % Nb of samples per cell  
4                           % Number of threads  








TOPEG: 191 nb 


./dvcsgen --trig 10000 --x 0.2 0.27 --q2 2.5 3.2 --y 0.05 0.9 --w 10 --t 0.25 0.4 --th 0.01 0.745 --beam 11.0 --docker --gpd 101








Cross section : 9.1413992 nb more realistic












### DVCS variables
- $q_{1} = (k_{1} - k_{2})$
- $Q^2 = -q_{1}^2 = 4E_{k_{1}}E_{k_{2}}\sin^2\left( \frac{\theta_{k_{2}}}{2} \right)$
- $\nu = E_{k_{1}}-E_{k_{2}}$
- $x_{B} = \frac{Q^2}{2M_{p}\nu}$
- $t_{\gamma*\gamma} = (q_{1} - q_{2})^2 = -Q_{2}-2E_{q_{2}}(E_{q_{1}}-p_{q_{1}}\cos(\theta_{q_{1}q_{2}}))$
- $t_{^4He}=(p_{1}-p_{2})^2=2M^2-2(E_{p_{1}}E_{p_{2}}-p_{1}\cdot p_{2})$



### Cuts
- $Q^2 > 2.4$ GeV$^2$
- $E_{\gamma} > 2$ GeV
- $|MM^2_{e\gamma ^4He}|< 0.2$ GeV$^2$/c$^4$
- $^4He$ any tracks (number of hits in AHDC > 0)
- $\theta_{k_{2}}>5.5$°, $\theta_{q_{2}}>4.8$°, $\theta_{^4He}>20$°
- 





./dvcsgen --trig 10000 --x 0 1.5 --q2 2 10 --y 0.645559 0.9 --w 12 --t 0.1 1 --th 0.0 0.745 --beam 11.0     -> 60.653478985545412  

TOPEG IntMC: 0.65264693
Cross section : 3188.713 nb
Single thread : 3773.1191 nb (smaller nb of cell)





./dvcsgen --trig 10000 --x 0 1.5 --q2 2 10 --y 0.6 0.9 --w 4 --t 0.1 1 --th 0.0 0.745 --beam 11.0
x-sec(pb) =    82.457806723033684      


TOPEG IntMC: 0.24969347
Cross section : 1219.9564 nb


0.24969347 * range_phi * range_t * range_y * range_Q2