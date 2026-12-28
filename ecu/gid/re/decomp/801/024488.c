// FUN_ram_00024488 @ ram:00024488  (42 bytes)

undefined4 FUN_ram_00024488(undefined4 param_1)

{
  FUN_ram_0002ed66(DAT_ram_01045738,4,"ApplNwmSleepConfirmation. Channel %x",param_1);
  return 1;
}


/* ---- disassembly ----
ram:00024488  add -0x4,sp
ram:0002448a  st.w lp,0x0[sp]
ram:0002448e  mov r6,r10
ram:00024490  movhi 0x104,r0,r6
ram:00024494  ld.w 0x5738[r6],r6
ram:00024498  mov r10,r9
ram:0002449a  mov 0x4,r7
ram:0002449c  mov 0xc3244,r8
ram:000244a2  jarl 0x0002ed66,lp
ram:000244a6  mov 0x1,r11
ram:000244a8  mov r11,r10
ram:000244aa  ld.w 0x0[sp],lp
ram:000244ae  add 0x4,sp
ram:000244b0  jmp [lp]
*/
