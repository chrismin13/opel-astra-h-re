// FUN_ram_0001b570 @ ram:0001b570  (52 bytes)

void FUN_ram_0001b570(undefined1 *param_1,undefined4 param_2)

{
  *param_1 = DAT_ram_010031f4;
  FUN_ram_000abd0e(param_2,&DAT_ram_010031f5,DAT_ram_010031f4);
  return;
}


/* ---- disassembly ----
ram:0001b570  add -0x4,sp
ram:0001b572  st.w lp,0x0[sp]
ram:0001b576  mov r6,r10
ram:0001b578  mov r7,r11
ram:0001b57a  movhi 0x100,r0,r17
ram:0001b57e  ld.bu 0x31f4[r17],r17
ram:0001b582  st.b r17,0x0[r10]
ram:0001b586  mov r11,r6
ram:0001b588  mov 0x10031f5,r7
ram:0001b58e  movhi 0x100,r0,r16
ram:0001b592  ld.bu 0x31f4[r16],r16
ram:0001b596  mov r16,r8
ram:0001b598  jarl 0x000abd0e,lp
ram:0001b59c  ld.w 0x0[sp],lp
ram:0001b5a0  add 0x4,sp
ram:0001b5a2  jmp [lp]
*/
