// FUN_ram_0007f0aa @ ram:0007f0aa  (26 bytes)

void FUN_ram_0007f0aa(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0008bf60(param_2,0,0);
  return;
}


/* ---- disassembly ----
ram:0007f0aa  add -0x4,sp
ram:0007f0ac  st.w lp,0x0[sp]
ram:0007f0b0  mov r7,r10
ram:0007f0b2  mov r10,r6
ram:0007f0b4  mov 0x0,r7
ram:0007f0b6  mov 0x0,r8
ram:0007f0b8  jarl 0x0008bf60,lp
ram:0007f0bc  ld.w 0x0[sp],lp
ram:0007f0c0  add 0x4,sp
ram:0007f0c2  jmp [lp]
*/
