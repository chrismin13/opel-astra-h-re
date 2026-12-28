// FUN_ram_0003d9cc @ ram:0003d9cc  (28 bytes)

void FUN_ram_0003d9cc(int param_1,undefined4 param_2)

{
  FUN_ram_0003deaa(param_1 + 0x360,param_2);
  return;
}


/* ---- disassembly ----
ram:0003d9cc  add -0x4,sp
ram:0003d9ce  st.w lp,0x0[sp]
ram:0003d9d2  mov r6,r10
ram:0003d9d4  mov r7,r11
ram:0003d9d6  movea 0x360,r10,r6
ram:0003d9da  mov r11,r7
ram:0003d9dc  jarl 0x0003deaa,lp
ram:0003d9e0  ld.w 0x0[sp],lp
ram:0003d9e4  add 0x4,sp
ram:0003d9e6  jmp [lp]
*/
