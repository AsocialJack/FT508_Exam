# FT508 Digital Electronics : Exam project
My digital electronics team project for the exam.

All should be laid out neatly with header-files and pinouts.

Put this in a folder underneath the ATMEGA32A folder, and when you run the main code use 
```bash
make SRC=<foldername>/main.cpp
```

If you clone it from GITHUB, the folder will automatically be added, and the folder name becomes `FT508_Exam`. Updates will keep coming, as the project isn't over, and the exam isn't done.

## DHT11 pinout
![DHT11_Pinout](DHT11_Pinout.png)


## LM35 pinout
![LM35-pinout](LM35-pinout.png)

## P2 diagram - external additions
![P2_Diagram](P2_Diagram.png)

## Sensors
![940211973_1532891185430142_8857714201730157819_n](FT508_Digital%20elektronik/ATMEGA32A/FT508_Exam/940211973_1532891185430142_8857714201730157819_n.jpg)
![941999878_3217595665104142_2688650965934390706_n](FT508_Digital%20elektronik/ATMEGA32A/FT508_Exam/941999878_3217595665104142_2688650965934390706_n.jpg)
![935515620_1656111556251467_6630779640553832096_n](FT508_Digital%20elektronik/ATMEGA32A/FT508_Exam/935515620_1656111556251467_6630779640553832096_n.jpg)
# Warnings
If you try to pull this repo while already in a folder containing a `.git` folder, meaning a folder that is already a repo, you will run into some difficulties.

So since we should be done with getting new files from our professors feel free to delete the hidden `.git` folder from the cloned `ATMEGA32A` folder, which where cloned from a already existing repo created by our professor.

## Cloning the repo
- Open a terminal/gitbash in the ATMEGA32A folder.
  - Make sure that the ATMEGA32A folder, doesn't have a `.git` folder.
- Run `git clone <linkforrepo>` 
