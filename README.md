# Computational-Illusions
Debugging human and machine perception using optical illusions; Computer Science Capstone project Fall 2026. 

The world you see isn't a recording. Your brain builds it from information about light, context of your surroundings, and assumptions it has learned over time. An optical illusion happens when your brain makes a guess at one of those three points. Well, now we've built machines that can "see" just like us. When they look at the world? are they guessing in the same way that we are?

To find out, I physically recreated two famous illusions and generated a set of AI illusions, then showed them to both people and computer vision models to compare vision and perception.

This repo includes my Depth Estimation tests for the Ames Room, and CLIP/SigLIP image-text models for Lilac Chaser and Multi-View Illusions. (Also my arduino code for the Lilac Chaser)

**[Read the full report (PDF)](McCarthy_Report_%20Comp_Illusions.pdf)**

## The illusions

### Ames Room

A trapezoidal room that looks perfectly normal from one peephole. Your brain insists that rooms are rectangular, so it decides the cats must be different sizes instead. I laser cut the room from cardboard, decorated it with construction paper, and 3D printed two identical cats.

<img width="1400" height="1050" alt="Cardboard Ames room" src="https://github.com/user-attachments/assets/fd2f9952-c39b-4d3b-aa3f-b70c593037a4" />


*A cardboard prototype, seen away from the peephole.*

I photographed the room through the peephole and gave the photo to three depth estimation models: Depth Anything V2 (metric), Depth Anything V2 (relative), and MiDaS DPT-Large.
<img width="1989" height="456" alt="Ames Room depth maps" src="https://github.com/user-attachments/assets/adcd0ae3-fddc-4ce5-99b5-60b6e6e8c30f" />

### Lilac Chaser

A ring of colored lights where one light turns off at a time. Stare at the center and the cones in your eyes get tired, so the empty gap glows with the opposite color.

<img src="images/lilac_chaser_wiring.jpg" width="300" alt="Open wooden frame showing 12 NeoPixel jewels wired to an Arduino">

I filmed the ring in three colors and asked CLIP and SigLIP what was in the dark spot. Then I ran the same video through a simple simulation of eye fatigue and asked again. Once that step was added, the models named the opposite color with scores of 0.80 to 1.0. They could recognize the color. They just had no eyes to get tired.

![Raw video frames beside the eye fatigue simulation for cyan, yellow-green, and purple lights](images/lilac_raw_vs_model.png)

