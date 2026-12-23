# Astroneer ModdingKit

This is an SDK for modding Astroneer. It is designed for use with the Deep Rock Galactic custom engine for loading cooked assets. It is up-to-date as of Astroneer version 1.47.12.0.

## Usage Guide
Pre-requisites:
* Visual Studio 2019 or higher with "Desktop & Mobile > Desktop development with C++” and “Gaming > Game development with C++" options enabled
* Git (https://git-scm.com/install/windows)
* Access to Unreal Engine source code (follow the steps under "Instructions for Unreal Engine 5.8 and older releases" on this webpage: https://www.unrealengine.com/ue-on-github)

1. Install the "Deep Rock Galactic Custom Engine V1" from GitHub at https://github.com/Buckminsterfullerene02/UnrealEngine/releases#release-drg-s7, and unzip to a directory of your choice.
2. Open a terminal window and change directories to wherever you would like to place the cooked editor ModdingKit. Clone the "cooked-editor" branch of the ModdingKit  as follows: `git clone --recurse-submodules -b cooked-editor https://github.com/AstroTechies/ModdingKit.git`
3. In your new ModdingKit directory, open the `GameInstallDirectory.txt` file and change its contents to the path of your game installation directory (where "Astro.exe" is located).
4. Open the custom engine by navigating to the `Engine\Binaries\Win64\UE4Editor.exe` file within the unzipped custom engine directory. You may wish to make a shortcut to this file.
5. Under "Recent Projects", click "More" then "Browse," and navigate to the new ModdingKit's Astro.uproject. If prompted to build modules, press "Yes".

To update, open a terminal window, execute `git pull --recurse-submodules` within the directory, execute "ForceRebuild.bat", and re-open the project. Assets can be converted to uncooked by right-clicking on the asset in-editor and selecting "Make Uncooked Blueprint Copy". Your uncooked mods can be copied between kits by copy-and-pasting the uncooked .uasset files between the Content directories.

## Contributions
Please feel free to submit issues or pull requests to this project. It is requested that you modify the LICENSE.md file as part of your pull request to provide a license agreement for any files or directories that you contribute to the project.

