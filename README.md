# ReActRogueLike [![wakatime](https://wakatime.com/badge/user/6d0513f2-87dd-4bd3-a76c-f2022355582a/project/f589b5d6-88d8-4d5e-ae25-f0f449c89c6b.svg)](https://wakatime.com/badge/user/6d0513f2-87dd-4bd3-a76c-f2022355582a/project/f589b5d6-88d8-4d5e-ae25-f0f449c89c6b)

A personal UE5 C++ learning project based on Tom Looman's ActionRoguelike sample.

## Overview

This is my **personal implementation** of a Co-op Action Roguelike game built with Unreal Engine 5.7 and C++.

I am following Tom Looman's *Professional Game Development in C++ and Unreal Engine* course while making numerous **personal modifications, experiments, and extensions** to deepen my understanding.

**Purpose**: Showcase my Unreal Engine 5 C++ development skills, system architecture understanding, and ability to implement and extend complex gameplay systems.

Not sure if I will build my own game based on these contents in the future

## Credits & Attribution

- Original Sample Project: [ActionRoguelike](https://github.com/tomlooman/ActionRoguelike/) by **Tom Looman**
- Mainly followed branch [tomlooman/ActionRoguelike/UE5.6-CourseProject](https://github.com/tomlooman/ActionRoguelike/tree/UE5.6-CourseProject).
- May introduce content of other branches under [tomlooman/ActionRoguelike] in the future. Could be experimental.
- I have implemented **most systems by hand** (typing the code myself) while studying the original architecture.
- Some original comments are retained for learning purposes.
- All game assets (meshes, materials, etc.) belong to their respective owners, primarily using Epic Paragon assets licensed for Unreal Engine.

**Note**: This repository is **not a direct fork**. It contains primarily my own C++ implementation, project configuration, and personal modifications/experiments.

## Reference Study Time (WakaTime)

This badge tracks my local time spent reading, debugging, and studying the
upstream [ActionRoguelike](https://github.com/tomlooman/ActionRoguelike/)
project. It does not represent contributions to the upstream repository.

[![wakatime](https://wakatime.com/badge/user/6d0513f2-87dd-4bd3-a76c-f2022355582a/project/972c2e58-c78d-4523-a278-14c93cfd22df.svg)](https://wakatime.com/badge/user/6d0513f2-87dd-4bd3-a76c-f2022355582a/project/972c2e58-c78d-4523-a278-14c93cfd22df)

## Changing Plan

Since August 2026 beginning, I have started to study and learn about the Lyra Sample project. I have created a new private project locally to gradually disassemble and replicate Lyra. The project is called Retrofit and it may serve as my first personal demo development. So for Re_ActRogueLike, I might not have much progress for the time being.

## Key Features Implemented / Modified

- Custom Action System (similar to simplified Gameplay Ability System)
- Attribute & Health System with proper damage flow
- Credit System(UE4 Legacy), PickupSubsystem
- AI Behavior Trees + EQS
- Projectile System
- ... (more personal experiments & improvements)

## Tech Stack

- Unreal Engine 5.7
- C++ (Primary)
- Blueprints (Minimal, for UI/Assets)
- Enhanced Input, Gameplay Tags, Data Assets, etc.

## License Scope

The **MIT License** in this repository applies **only to the original
source code written by me (ScMason90)**.

It does **not** cover:

- The original ActionRoguelike sample project by Tom Looman, which is
  subject to its own license terms.
- Any game assets (meshes, materials, textures, sounds, etc.), which
  belong to their respective owners and are primarily licensed under
  the Unreal Engine EULA (e.g., Epic Paragon assets).

Please refer to the `LICENSE` file for the full notice.

## Additional Attribution Notice

Portions of the code structure and retained comments are derived from or
follow [tomlooman/ActionRoguelike](https://github.com/tomlooman/ActionRoguelike).
Please refer to the upstream repository and its relevant branches for their
applicable license terms.
