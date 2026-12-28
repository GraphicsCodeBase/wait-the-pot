# Dinner Date - Plan

A funny, warm first-person cooking game. The protagonist boasted that he can cook, and now
has a date coming over. He has ADHD and wants it to be perfect. Each task is easy alone; the
challenge is holding them all in your head.

**Twist:** the pressure is his imagination. When she arrives, the timer vanishes and she's
just happy to be there.

**Goal:** a polished 3-5 minute portfolio piece in 8 weeks (28 Dec 2026 - 21 Feb 2027),
assuming 20-25 focused hours a week.

## The prototype question

Does the player get absorbed in one task and suddenly think "wait, the pot!"?

**Pass:** 3 of 5 new players have that moment without being prompted.
**If it fails:** change the mechanic once and retest. If it fails again, stop.

## The evening

Shop -> carry it home -> cook -> set the table -> the date arrives. One clock runs throughout.

It is built kitchen first, because that is the riskiest part.

## Mechanics

| Mechanic | Used for |
|---|---|
| Find, carry and place | Groceries, scanning, utensils, plating, table, lights |
| Rhythm cutting | Onions, meat |
| Timed heat | Pasta, sauce |

### ADHD is in the core, not added at the end
- **Out of sight, out of mind:** a task's icon fades while you're away, but its timer keeps
  running. Returning restores the icon.
- **Layout matters:** the stove is behind the cutting board, and the dining table has no view
  of the stove.
- **Where did I put that?** Dropped items stay where you left them.
- **Never only a penalty:** improvising and getting absorbed must also create wins.
- **Start calm.** The difficulty should come from holding things in your head, not chaos.
- **No alarms:** a flashing alert would remove the thing we're testing.

### First person and semi-real physics
- Walk, look, press E to interact. The view locks onto the board while chopping.
- Pick up and drop loose items. They have weight, collide, tumble and lag slightly in the hand.
- Carry one item at a time.
- Near a valid spot (burner, board, plate), a released item snaps into place.
- Items never break, and return to their start point if they leave the level.
- No liquid simulation, stacking puzzles, throwing, or visible hands.

## Class layout

| Class | Job | Owner |
|---|---|---|
| `UCookingTaskData` (Data Asset) | Timings and thresholds | Claude |
| `UCookingTaskComponent` | State machine and timer | **Me** |
| `UAttentionSubsystem` | Current focus and icon fading | **Me** |
| `ADinnerCharacter` | First-person movement and look | Claude |
| `UInteractionComponent` | Finds what you're looking at; pick up and drop (`UPhysicsHandleComponent`) | Claude |
| `AKitchenStation` | Stove, board: mesh, snap spot, owns a task | Claude |
| `APickupItem` | A loose item with physics | Claude |
| `ADinnerGameMode` | Round end, result, restart | Claude |
| `UTaskIconWidget` | Placeholder icons | Claude |

Task states: `Idle, Active, NeedsAttention, Done, Ruined`

### Rules for the base
- Dependencies go one way. A task never knows about the UI, player, camera or attention.
- Tasks announce changes through `OnStateChanged`; other systems react.
- Attention is separate from task state.
- All timings live in Data Assets.
- Build it for the pot first. Generalise only when a second task shows what is really shared.

## Milestones

1. **One pot:** walk around a grey-box kitchen, press E to boil, save or ruin it, see the
   result, restart.
2. **Pick up and drop:** carry the pot to the burner; it snaps on. Loose props have physics.
3. **Onions and attention:** rhythm chopping; icons fade while you're away.
4. **Sauce:** all three tasks overlap, starting calm.
5. **Tune and package:** adjust the Data Assets, make a standalone build.
6. **Playtest:** five new players, then continue, change or stop.

## Schedule

Dated tasks are in `ROADMAP.md`. Gate: 17 Jan. Feature lock: 7 Feb. Release: 21 Feb.

The end date is fixed. If a week slips, cut something, in this order:
1. The store becomes a quick "pack your bag" screen
2. Extra art
3. Audio variety
4. The date's visuals (a doorbell, a silhouette and text are enough)

Protect the playtests and week 8.

## Out of scope for the prototype (milestones 1-6)

Groceries, table setting, the date's arrival, clutter, hyperfocus, final art, audio, menus,
saving. The run to the store stays a short transition. New ideas go in `IDEAS.md`.
