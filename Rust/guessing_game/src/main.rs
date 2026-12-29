use std::io;
use std::cmp::Ordering;
use rand::prelude::*;

fn main() {
	let number: u8 = rand::rng().random_range(0..=10);

    print!("This is a number guessing game\nGuess a number between 0 and 10.\n\n");

	loop {
		print!("Enter your input: ");

	    let mut guess = String::new();

	    io::stdin()
	    	.read_line(&mut guess)
	    	.expect("Error: Failed to read line.\n\n");

	    let guess: u8 = match guess.trim().parse() {
	    	Ok(num) => num,
	    	Err(_) => {
	    		println!("Error: Not a Number!");
	    		continue;
	    	}
	    };

	    print!("\nYour guess was {}.", guess);
		
		match guess.cmp(&number) {
			Ordering::Less => println!("Too small!"),
			Ordering::Greater => println!("Too large!"),
			Ordering::Equal => {
				println!("You Win!!");
				break;
			}
		}
	}    
}
