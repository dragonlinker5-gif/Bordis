# Bordis

<img width="1920" height="1080" alt="image (1)" src="https://github.com/user-attachments/assets/58e5bde2-5bea-493b-a24f-b6bb794edb16" />

This project will be a dual personality robot combining the personality of Bender Bending from Futurama and Ordis from the game called Warframe. It will be two wheeled for natural movement and can do tricks for people while blurting out different sides of its clashing personality. It will be a robot that can chill on your desk and floor while being controlled remotely.

## Inspiration

I built Bordis because combining Bender and Ordis into one isn't just about their aesthetics, it is about how WELL their personalities actually clash with one another! Bender on one hand is a greedy, selfish creature that only expresses genuine care for those he initially considers useful to him or convenient. Ordis on the other hand, is a tragic warrior trapped in the polite body of an AI meant to imprison his rebellious genius. Ordis is the most loyal companion you can attain in the galaxy, while Bender is the least loyal companion you can attain! I wanted to see exactly how those two mash up together, hence the creation of Bordis.

## Key Features

- **Dual Awesome Personalities**: He switches between Bender and Ordis modes (or runs a demo loop).
- **5.5" Green OLED Face**: This thing renders the 256x64 pixel face expressions that Bordis has (U8g2lib).
- **4-DOF Articulation**: Independent left arm, right arm, head, and neck movements ( MG90s servos).
- **Tracked Drivetrain**: Drive forward/turns using dual 6V N20 motors and a DRV8833 driver.
- **Voice Playback**: Plays MP3 clips from a microSD card via the DFPlayer Mini and 3W speaker.

## Hardware & Design Choices

Look at all of the parts list and pricing in [`bom.csv`](./bom.csv).
I used the ESP32 DevKit V1, 7.4V 2S LiPo battery and an LM2596 buck converter because ESP32 sounds catchy, and they all allow for me to have actual power for the motors, be able to move Bordis wirelessly (which would be annoying and get in the way), and be able to manage all of the voltage on a budget (since I didn't want to make it too expensive o-o). 
OH RIGHT! I also made sure to include magnetic wrists on Bordis because it simply looks incredible to be able to have snappable hands in and out! It is also meant to represent the factors that go into his personality in and out (Bender one second, Ordis the other). For the magnetic wrists I noticed that they could easily just slide off, so I decided to incorporate compartments that are screwed together in order to hold the hand and the arm that will be spinning together so that it doesn't fly off into someone's mouth or face. ALSO: The wrists are modular and anyone can remix their own attachments using the wrist [`Hand Handles and Base.step`](./Hand%20Handles%20and%20Base.step) file!

## Wiring & Pinout

<img width="1080" height="483" alt="image" src="https://github.com/user-attachments/assets/0e13f859-2f08-4a10-8b86-30a042d3dca0" /> 

**As for this one, this is a photo showing how the ESP32, DRV8833, DFPlayer Mini, OLED, and 5V buck converter connect.**

Time to look at this fancy table I made with the power of markdowns:

| Subsystem | Component / Function | ESP32 GPIO Pin |
| :--- | :--- | :--- |
| **Display (SPI)** | OLED `CS` / `DC` / `RES` | `GPIO 5` / `GPIO 2` / `GPIO 4` |
| **Servos** | Left Arm / Right Arm | `GPIO 13` / `GPIO 12` |
| **Servos** | Head / Neck | `GPIO 14` / `GPIO 27` |
| **Drivetrain** | DRV8833 Motor A (`AIN1` / `AIN2`) | `GPIO 26` / `GPIO 25` |
| **Drivetrain** | DRV8833 Motor B (`BIN1` / `BIN2`) | `GPIO 33` / `GPIO 32` |
| **Audio (UART2)** | DFPlayer Mini (`RX` / `TX`) | `GPIO 16` / `GPIO 17` |

**In short, these are just simple references mapping how I wired + coded the ESP32 GPIOs pins.**

## Mechanical Design & Assembly

I also would be personally curious about the assembly at this point, so allow me to demonstrate the process. Ok, check out the [CAD & STL Files](./All%20Parts%20Assembly.step) (printed in PLA at 0.2mm layer height, 20% infill. We can't have our motors spinning for both torsos, So I decided to add a bunch of security blankets (3D printed filling) right in the thick of the motors so they have something to latch onto and not just be floating around unanchored to reality! The N35 neodymium magnets are actually connected right to the long arm Bordis has and the two hands that he comes with.

## Software & Setup Guide

**INSTALL ARDUINO LIBRARIES:** For the software side of things you need very specific Arduino libraries or else everything goes haywire: U8g2lib, ESP32Servo, and DFRobotDFPlayerMini. **PREPARE THE microSD CARD:** You can format the microSD card to FAT32, create a folder named `mp3` (or put ur files in the root directory), and name the Bender and Ordis audio clips `0001.mp3`, `0002.mp3`, etc., so the DFPlayer Mini reads them in order. **FLASH THE CODE:** You can open the .ino sketch by simply downloading Arduino IDE into your device, downloading Bordis.ino, and you will be ready to go for witnessing how the sketch looks like! For uploading the ESP32 Dev Module, you will need to actually connect it to your computer through a **micro-USB cable that is data-capable**, selecting **ESP32 Dev Module** (and the frickin right COM port), and clicking **UPLOAD** to flash the firmware onto the ESP32. This allows everything to be used by Bordis and the motors + OLED's!

## Challenges, What I learned, and Future Plans

Throughout this project, I learned how to create threads in onshape,  tried out WOkwi at first for the wiring and then realized it didn't have the motor drivers or DC motors I needed so i hopped over to Cirkit Designer instead, and learned that too many motors on top = bad, put a lot on bottom so Bordis don't go like "omg, yo stop, head too big..." Additionally, Instead of two beams keeping Bordis' torsos connected, I decided to make one single big spine that spins around for Bordis to have easier articulation for the torsos. When I was sketching out Bordis, Instead of complex hands or grippers I sketched out what Bordis' hands are actually going to look like, (magnetic, linking one to the other!) Did I mention I also watched a youtube video on how to make snap fits? Bc I sure did! When I was looking at the two halves of the torsos I was like "uhhh wait, dude how do I even put these two together in a way that allows me to snap the two halves on and off to check on the internal wiring and motors that Bordis has???" I searched on youtube for 3D CAD tutorials and found the legendary video that taught me a skill that I will likely be using and spamming a lot throughout my journey of 3D designing hehehe. Maybe as I physically build Bordis I should incorporate a light switch for turning him on and off instead of having the remote controller do it for me. For a more direct approach to messing with him. I should also try and go beyond keeping Bordis as a rigid form, and have him act as a sort of transformer, able to alternate modes for different tasks!
