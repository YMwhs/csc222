1. The product the company made was a large network management system in C. The
   required change to the product that led to the problem was switching from C
   to C++. What killed the company was that Sword couldn't parse the new C++
   code.
2. The Productivity Trap is the burnout that happens when a project is being
   made, as time goes on and more code gets added more mess grows and the harder
   it becokmes to add new features or change existing code. However managers
   make strict due dates and promises due to the productivity at the start, but
   as the productivity goes down, managers have to break promises and employees
   are working overtime for the same productivity results.
3. Brooks Law states that adding manpower to a late software project makes it
   later. It applies to the productivity trap because nobody is teaching the new
   people, the more they read the old code that was made prior to them, the more
   they realize how things are done, so they take in the behaviors of the old
   developers and the mess continues to grow. Also as new staff are hired the
   company just starts losing more money instead of increasing productivity.
4. The Big Redesign in the Sky happens because companies need a solution to the
   productivity and financial loss in projects as time goes on, so they look at the
   programmers for ideas. The Big Redesign failed because they're spending their
   time trying to figure out what the old systems do and repartition the code to
   make it cleaner and better. Also as the programmers picked to redesign got to
   where the old system was in redesiging, the programmers still coding have
   already moved on, so it was a long chase to redesign. In the end, the
   replacement programmers were horrified at the thought that they would deploy
   the new systems since they didn't have the same functionality as the old
   systems.
5. Code rot it the degrading of code as time moves on due to the code not being
   updated. This happens because of rigidity, fragility, inseparability, and
   opacity. Rigidity is the tendency of a system to resist change, the system is
   rigid when it requires many changes throughout the code in order to fix a bug
   or add something new. For example you could know exactly where a bug is, but
   if you change one module then you break another module, and this keeps
   happening in a loop as you go through every module to fix issue after issue.
   Fragility is when a system malfunctions in many unpredictble ways after a
   single simple change is made, a system is fragile when the repair of a bug or
   feature causes errors in many other parts in the system that have no
   connection with the part that was changed. For example, in a telephone line
   system a string can be changed at its initialization, and hundreds of
   customer systems broke. Inseparability is when a system that has parts that
   can be profitably used in another system cannot be separated from the
   original system, the parts of the original system cannot be independently
   resued in a different system. For example, using a colleagues module for
   doing something you need, can have an attached extra code that has to come
   with the parts you need in order to work, so it's better to just make your
   own module. Opacity is when a system is so structured that no matter what you
   do the codes original purpose cannot change, a system is opaque when reading
   the code tells little to nothing of what the code does. Opaque code is hard
   to read, hard to change, and hard to understand, so it's better to just not
   use that code for something else. In all, code rot happens because the
   programmers ruin it, they make the mess as code is rushed.
6. The irony that Uncle Bob is telling us about needing to "go fast" is that the
   only way to go fast is to keep the code clean, however if your keeping the
   code clean you would have to take more time to clean it. He says this because
   if you don't clean the code you will have much more problems and code rot
   with it later. This is hard for programmers to do because they feel very
   pressured to meet deadlines so skipping cleaning the code takes up less time
   so they can get their task done, even if it can cause problems later.
7. Bjarne Stroustrup says that clean code should be elegant and efficient, doing
   1 thing and taking very few CPU cycles. Grady Booch believes that clean code
   should be simple and direct, clean code should read like well writen pro's.
   Michael Feathers says that clean code should look like it has been written by
   someone who cares. Ward Cunningham believes that you know when your reading
   clean code when what you read is what you expected. Curly's Law relates to
   the previous question because Curly's Law refers to a principle that says a
   piece of code should focus on one thing, which relates to how code with a
   single purpose is easier to read and understand that becomes clean code.
8. The Boy Scott Rule is to leave your code cleaner and better than how you
   found it. I believe that Uncle Bob ends with this rule because it encourages
   the programmers to improve their code and clean it in order to prevent code
   rot that will hinder them in the future.
