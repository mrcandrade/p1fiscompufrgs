import numpy as np
import matplotlib.pyplot as matplot


quad = np.loadtxt("rede_quadrada.dat")
tri  = np.loadtxt("rede_triangular.dat")


x_q, y_q = quad[:, 0], quad[:, 1]
x_t, y_t = tri[:, 0],  tri[:, 1]


matplot.figure()
matplot.scatter(x_q, y_q)
matplot.title("Rede Q 10v10")
matplot.xlabel("x")
matplot.ylabel("y")
matplot.axis("equal")
matplot.grid(True)
matplot.show()


matplot.figure()
matplot.scatter(x_t, y_t)
matplot.title("Rede T 10v10")
matplot.xlabel("x")
matplot.ylabel("y")
matplot.axis("equal")
matplot.grid(True)
matplot.show()