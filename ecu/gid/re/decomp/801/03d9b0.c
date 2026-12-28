// FUN_ram_0003d9b0 @ ram:0003d9b0  (28 bytes)

void FUN_ram_0003d9b0(int param_1,undefined4 param_2)

{
  FUN_ram_0003ddb2(param_1 + 0x360,param_2);
  return;
}


/* ---- disassembly ----
ram:0003d9b0  add -0x4,sp
ram:0003d9b2  st.w lp,0x0[sp]
ram:0003d9b6  mov r6,r10
ram:0003d9b8  mov r7,r11
ram:0003d9ba  movea 0x360,r10,r6
ram:0003d9be  mov r11,r7
ram:0003d9c0  jarl 0x0003ddb2,lp
ram:0003d9c4  ld.w 0x0[sp],lp
ram:0003d9c8  add 0x4,sp
ram:0003d9ca  jmp [lp]
*/
