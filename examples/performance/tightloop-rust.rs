//-
// Author: Brian Tiffin
// Dedicated to the public domain
//
// Date started: April 2017
// Modified: 2017-04-27/07:58-0400 btiffin
// 
// Tectonics: rustc tightloop-rust.rs
//+
// sum of values from 0 to 16777216
fn main() {
    let mut total: u64 = 0;
    for i in 0..1<<24 {
        total += i;
    }
    println!("{}", total);
}
