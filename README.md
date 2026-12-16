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


### Lilac Chaser

A ring of colored lights where one light turns off at a time. Stare at the center and the cones in your eyes get tired, so the empty gap glows with the opposite color.

<img width="1206" height="1335" alt="lilac_chaser_lit" src="https://github.com/user-attachments/assets/b9527c8a-3093-426a-aade-b36f76c272f0" />

I filmed the ring in three colors and asked CLIP and SigLIP what was in the dark spot. Then I ran the same video through a simple simulation of eye fatigue and asked again. Once that step was added, the models named the opposite color with scores of 0.80 to 1.0. They could recognize the color. They just had no eyes to get tired.


### Multi-View Illusions

Single images that become something else when you transform them. Rearrange the squares of this kitten and you get a train. Can you see it?

| A kitten jumping | A train |
|:---:|:---:|
| <img width="400" height="400" alt="multiview_cat" src="https://github.com/user-attachments/assets/c81ae550-8e38-4ea6-adf5-d7f3e10dcc4d" />| <img width="400" height="400" alt="multiview_train" src="https://github.com/user-attachments/assets/c2fe6b54-ea9a-44d5-af1f-13a4c98cba9f" /> |

I generated these with diffusion models, then gave CLIP and SigLIP each view along with the real prompts and two decoys.

## What's in this repo?

| File | What it does |
|---|---|
| [`ames_room_depth_test.ipynb`](ames_room_depth_test.ipynb) | Estimates the depth of each cat and of the back wall |
| [`lilac_chaser_test.ipynb`](lilac_chaser_test.ipynb) | Tracks the lights, simulates eye fatigue, and tests CLIP and SigLIP |
| [`clip_illusion_test.ipynb`](clip_illusion_test.ipynb) | Tests CLIP and SigLIP on the multi-view illusions |
| [`lilac_chaser_code/`](lilac_chaser_code) | Arduino code for the physical Lilac Chaser |
| [`McCarthy_Report_ Comp_Illusions.pdf`](McCarthy_Report_%20Comp_Illusions.pdf) | Full report with background, methods, analysis, and references |

## How to try it yourself

**Notebooks.** My results are saved in each notebook, so you can read them without running anything. To test your own illusion:

1. Open a notebook on GitHub and click its **Open in Colab** badge.
2. Choose **Runtime → Change runtime type → T4 GPU**.
3. Run the cells in order and upload your own photo, video, or images when asked.

My original photos and videos aren't included as separate files. In the Ames Room notebook, update `MANUAL_BOXES` so the boxes surround the figures in your photo.

Also, **Lilac Chaser hardware.** Install the Adafruit NeoPixel library, then upload `lilac_chaser_code.ino`.

| Part | Connection |
|---|---|
| 12 NeoPixel jewels (84 LEDs), chained | Data on pin 3, external 5V power |
| Speed knob (potentiometer) | A0 |
| Hue knob (potentiometer) | A2 |
| Brightness knob (potentiometer) | A4 |



