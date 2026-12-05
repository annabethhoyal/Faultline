Milestone status: 
- We completed an interactive Pure Data instrument with a spring-block exciter driving brittle and ductile modal resonators, plus a depth control that blends between them. Beyond the original plan, we added geophone field recordings, drawable amplitude envelopes, additional ductile triggers, a sensor, depth display, and a master delay.  

Surprises and challenges: What challenges and surprises did you encounter that affected your ability to progress according to plan?
- Designing resonators from written descriptions of geological sound made it hard to judge whether the models sounded convincing without real reference data. Learning Pure Data's signal and control flow, such as real-time parameter updates and subpatch organization, also took more time than expected. The implementation of samples, while simple in practice, required treatment, arrangement, and processing of each sample individually.

Design and concept changes: Has your work thus far caused you to reassess any of your original concept, goals, deliverables, etc.? If so, explain what has changed and why.
- We moved from faithfully recreating fault sounds to sounds inspired by geological processes and judged on aesthetic qualities, because our early models lacked grounding in field data. We reframed the project around making the brittle-to-ductile transition audible and playable, with a focus on artistic expression and exploration.

Technical changes: Has your work thus far caused you to reassess any elements of your technical toolset? If so, explain what has changed and why.
- We decided not to connect Pure Data to Faust, since it would have required learning additional tooling without meaningfully changing the final product. The full instrument is built in Pure Data, and we additionally mixed geophone recordings into the sound. The sensor control was an additional task on top of the original goal. Having physical controls lends the project towards educational, approachable performances, perhaps fit for a museum as a way of sonically distinguishing the layers.

Collaboration: Have you encountered any challenges in working effectively as a group? Has everyone in the group made equal contributions? Explain any challenges, as well as any discrepancies in level of contribution from group members.
- Contributions were balanced, with Cora taking the lead on the spring-block exciter, brittle resonator, and samples, Gabriel handling the ductile resonator, the physical interactions, and the PlatformIO code, and Annabeth implementing envelopes, mixing, and delay. 

