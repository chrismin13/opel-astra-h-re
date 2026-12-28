// FUN_ram_000bc91e @ ram:000bc91e  (66 bytes)

void FUN_ram_000bc91e(undefined4 param_1,undefined4 param_2)

{
  int unaff_r29;
  undefined4 uStack00000000;
  int iStack0000000c;
  int iStack00000010;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  
  iStack0000000c = unaff_r29 + -0x7e;
  iStack00000010 = unaff_r29 + -0x4c;
  uStack00000000 = param_1;
  FUN_ram_000bc166(&stack0x00000004,param_2,in_stack_0000002c,in_stack_00000030);
  return;
}


/* ---- disassembly ----
ram:000bc91e  st.w sp,0x4[sp]
ram:000bc922  movhi 0x0,r29,r11
ram:000bc926  movea -0x7e,r11,r11
ram:000bc92a  st.w r11,0xc[sp]
ram:000bc92e  movhi 0x0,r29,r10
ram:000bc932  movea -0x4c,r10,r10
ram:000bc936  ld.w 0x2c[sp],r8
ram:000bc93a  ld.w 0x30[sp],r9
ram:000bc93e  st.w r10,0x10[sp]
ram:000bc942  st.w r6,0x0[sp]
ram:000bc946  movea 0x4,sp,r6
ram:000bc94a  jarl 0x000bc166,lp
ram:000bc94e  ld.w 0x18[sp],r29
ram:000bc952  ld.w 0x20[sp],lp
ram:000bc956  ld.w 0x1c[sp],r28
ram:000bc95a  addi 0x34,sp,sp
ram:000bc95e  jmp [lp]
*/
