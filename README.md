Game Concept
My program is a simple 3-round scoring game inspired by a Balatro-like run.
In each round, the system generates an input, calculates score, converts score into reward, updates money, shows a shop phase, and advances to the next round.

Core Loop
The fixed run loop in my program is:
1. Generate input
2. Compute base score
3. Compute reward
4. Update money
5. Shop phase
6. Advance round
This loop always runs for exactly 3 rounds.

Invariant Structure
The invariant structure in my program is the fixed order of phases inside the run loop.
The order must not change because reward depends on score, and money must only be updated after reward is calculated.
The RunSession class is responsible only for controlling this sequence.

Mutable Elements
The mutable parts in my program are the behaviors inside the phases.
The input generation logic can change by replacing the input generator implementation.
The reward logic can also change by replacing the reward rule.
These changes affect game behavior, but they do not change the main loop structure.

Explanation of Architectural Discipline
RunSession controls phase order only.
Input generation is delegated to IInputGenerator.
Score calculation is delegated to IScoringRule.
Reward calculation is delegated to IRewardRule.
Shop behavior is handled by ShopSystem.
Because of this separation, changes in scoring or reward behavior do not require changes to the main loop.
The invariant loop remains stable.

Reflection
The invariant in my program is the 3-round run structure:
Generate input, compute base score, compute reward, update money, shop phase, and advance round.

The mutable parts are the input generation behavior and the reward calculation behavior.
For example, I can replace the generator implementation or change the reward formula without modifying RunSession.

When I replaced the InputGenerator, RunSession did not change because RunSession depends on the IInputGenerator abstraction, not on a specific implementation.
This makes the design flexible and supports polymorphism.

If scoring logic was placed directly inside RunSession, then every scoring change would force modifications to the main loop controller.
That would make the design tightly coupled, harder to maintain, and would weaken the invariant structure.