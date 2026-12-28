# Dinner Date - Roadmap

28 Dec 2026 - 21 Feb 2027. Eight weeks at 20-25 hours a week.
**[Me]** = I write it. **[Claude]** = Claude builds it. **[Both]** = together.

| Phase | Dates | Ends with |
|---|---|---|
| 0. Setup | Before 28 Dec | Unreal opens, state table drawn |
| 1. Prototype | 28 Dec - 17 Jan | **Gate:** is the idea fun? |
| 2. Full evening | 18 Jan - 7 Feb | Shop to date, playable start to finish |
| 3. Finish | 8 - 21 Feb | Released on itch.io |

---

## Phase 0: Setup (before 28 Dec)
- [ ] [Me] Install Unreal 5.8
- [ ] [Me] Add "Game development with C++" in Visual Studio Installer
- [ ] [Me] Fill in the pot's state table

## Phase 1: Prototype

### Week 1: 28 Dec - 3 Jan - One pot, then physics
**Mon-Wed: milestone 1**
- [ ] [Claude] C++ project, git with LFS, grey-box kitchen
- [ ] [Claude] First-person character, look-at and press E
- [ ] [Me] `UCookingTaskComponent`: states and timer
- [ ] [Both] Review it, connect it to the pot, add result and restart

**Thu-Sun: milestone 2**
- [ ] [Claude] Pick up, drop, and snap into place
- [ ] [Me] Tune weight and hand lag until it feels good

**Done when:** I can carry the pot to the stove, boil it, save or ruin it, and restart.

### Week 2: 4 - 10 Jan - The distraction
**Mon-Thu: milestone 3**
- [ ] [Claude] Cutting board, view lock, chopping input, placeholder icons
- [ ] [Me] Rhythm chopping rules: what makes a streak?
- [ ] [Me] `UAttentionSubsystem`: focus and icon fading

**Fri-Sun: milestone 4**
- [ ] [Me] Sauce rules, reusing what the pot and onions really share
- [ ] [Claude] Sauce station, round end across all three tasks
- [ ] [Me] Ask five people to playtest on 16-17 Jan

**Done when:** all three tasks overlap and I have lost track of the pot at least once.

### Week 3: 11 - 17 Jan - Find out if it works
**Mon-Fri: milestone 5**
- [ ] [Me] Tune timings in the Data Assets: calm start, generous save window
- [ ] [Claude] First standalone build
- [ ] [Both] Fix only what would spoil a playtest

**Sat-Sun: milestone 6**
- [ ] [Me] Watch five new players. Don't help or explain
- [ ] [Me] Note when they remember the pot, and what reminded them

### GATE: 17 January
- **3 of 5 had the "wait, the pot!" moment:** continue to phase 2
- **Fewer:** change the mechanic once and retest in week 4, then simplify the art
- **Fails twice:** stop, and write up what I learned

## Phase 2: The full evening

### Week 4: 18 - 24 Jan - Fixes and the table
- [ ] [Both] Fix the top three playtest problems
- [ ] [Me] Table and lights, overlapping with the sauce
- [ ] [Me] Choose one asset pack and one art style

**Done when:** setting the table can make me forget the stove.

### Week 5: 25 - 31 Jan - The store
- [ ] [Claude] One small aisle and a checkout, in grey-box
- [ ] [Me] Shopping list, scanning, and what happens if I forget something
- [ ] [Both] Transition from store to kitchen

**Done when:** what I buy changes what I can cook.

### Week 6: 1 - 7 Feb - The date arrives
- [ ] [Me] The arrival: the timer vanishes and the pressure was imaginary
- [ ] [Both] Link everything from start to finish
- [ ] [Both] Replace the grey-box with art; add key sounds

**Done when:** the whole evening is playable. **FEATURE LOCK: 7 February.**

## Phase 3: Finish

### Week 7: 8 - 14 Feb - Polish
- [ ] [Me] Tunnel-vision effect (graphics portfolio piece)
- [ ] [Me] Profile with Unreal Insights, fix the worst cost, save before and after
- [ ] [Me] Second playtest with new players
- [ ] [Both] Fix bugs

**Done when:** strangers finish it without help.

### Week 8: 15 - 21 Feb - Release
- [ ] [Both] Final build, tested on another PC
- [ ] [Me] 60-second trailer
- [ ] [Me] Write-up: the problem, my design, playtest changes, performance results
- [ ] [Me] Release on itch.io and add it to my portfolio

**RELEASE: 21 February**

---

## Every week
- **Monday:** pick the week's tasks, no more
- **Friday:** play the build from start to finish
- **Sunday:** tick things off. If something slipped, cut from the list in `PLAN.md`; don't
  move the end date
