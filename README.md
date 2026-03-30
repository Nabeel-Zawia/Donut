# This Exists Somehow

- this project renders a spinning donut in your terminal
- it uses math instead of graphics like a completely normal person

---

# The Torus

- a torus is just a circle that went around another circle and never came back
- we use two angles:
- i → around the tube
- j → around the donut
- R = big radius
- r = small radius

---

# Equations

1.
```
x = (R + r cos(i)) cos(j)
```
2.
```
y = (R + r cos(i)) sin(j)
```
3.
```
z = r sin(i)
```

---

# Rotation

1.we rotate using two angles:
- A → x-axis
- B → z-axis

```
sin(A), cos(A), sin(B), cos(B)
```

---

# Projection

- basically it is just faking 3D on a 2D screen

```
D = 1 / (z + K)
```
- K stops the universe from dividing by zero

```
screen_x = center_x + scale * D * x screen_y = center_y + scale * D * y
```

---

# Z-Buffer

- pixels fight for the same spot

```
if (D > zbuffer[x, y]) { draw point }
```

- only the closest one survives

---

# Lighting

- we fake lighting using math

```
L = dot(normal, light)
```

- then convert brightness into this:

```
".,-~:;=!*#$@"
```


---

# Animation

```
A = A + ΔA
B = B + ΔB
```
- repeat forever

