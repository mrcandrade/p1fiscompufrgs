import numpy as np
import matplotlib.pyplot as plt

dados = np.loadtxt("termos_ln.dat")
n = dados[:,0]
t = dados[:,1]

plt.plot(n, t)
plt.title("termos unicos com x=0.9")
plt.xlabel("n")
plt.ylabel("tn")
plt.show()
