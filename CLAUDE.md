# Dinner Date - Working rules

Read `PLAN.md` for the design, class layout and milestones.

Unreal Engine 5.8 C++ project on Windows (Visual Studio 2022). Stay on 5.8 for the whole project.

## Who does what
- The user is a CS student who knows C++ and Unreal, and wants to learn by building.
- **Claude does:** project setup, `.gitignore`, grey-box, input, first-person character,
  interaction and physics pickup, placeholder UI.
- **The user writes:** the task state machine (`UCookingTaskComponent`) and the attention
  system (`UAttentionSubsystem`). Give headers, TODOs and hints. Don't give the full solution
  unless asked.
- Review the user's code honestly, including design problems.
- Nothing stays in the project unless the user can explain it.

## How we work
- Work in small steps. After each one: compile if possible, explain how to test it in the
  editor, then stop and wait.
- Give exact steps for editor work.
- Never claim something works if it hasn't been tested.
- Put new ideas in `IDEAS.md` instead of building them.
- Timings and tuning values go in Data Assets, not code.
- Follow the "Rules for the base" in `PLAN.md`.
