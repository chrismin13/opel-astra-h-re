// FUN_ram_00043706 @ ram:00043706  (110 bytes)

int FUN_ram_00043706(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x238), param_1 != 0)) {
    FUN_ram_0004a1b6(param_1);
    FUN_ram_00046926(param_1 + 10);
    FUN_ram_00048300(param_1 + 0x90);
    *(undefined **)(param_1 + 0x94) = &DAT_ram_000cd8b0;
    FUN_ram_00045b00(param_1 + 0x140);
    FUN_ram_0004525c(param_1 + 0x1dc);
    *(undefined1 *)(param_1 + 0xb8) = 0;
    *(undefined1 *)(param_1 + 0xb9) = 1;
    *(undefined1 *)(param_1 + 0x120) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00043706  add -0x8,sp
ram:00043708  st.w lp,0x4[sp]
ram:0004370c  st.w r29,0x0[sp]
ram:00043710  mov r6,r29
ram:00043712  cmp r0,r29
ram:00043714  bne 0x00043726
ram:00043716  movea 0x238,r0,r6
ram:0004371a  jarl 0x000b6166,lp
ram:0004371e  mov r10,r11
ram:00043720  mov r11,r29
ram:00043722  cmp r0,r29
ram:00043724  be 0x00043764
ram:00043726  LAB_ram_00043726: mov r29,r6
ram:00043728  jarl 0x0004a1b6,lp
ram:0004372c  movea 0xa,r29,r6
ram:00043730  jarl 0x00046926,lp
ram:00043734  movea 0x90,r29,r6
ram:00043738  jarl 0x00048300,lp
ram:0004373c  mov 0xcd8b0,r17
ram:00043742  st.w r17,0x94[r29]
ram:00043746  movea 0x140,r29,r6
ram:0004374a  jarl 0x00045b00,lp
ram:0004374e  movea 0x1dc,r29,r6
ram:00043752  jarl 0x0004525c,lp
ram:00043756  st.b r0,0xb8[r29]
ram:0004375a  mov 0x1,r16
ram:0004375c  st.b r16,0xb9[r29]
ram:00043760  st.b r0,0x120[r29]
ram:00043764  LAB_ram_00043764: mov r29,r11
ram:00043766  mov r11,r10
ram:00043768  ld.w 0x4[sp],lp
ram:0004376c  ld.w 0x0[sp],r29
ram:00043770  add 0x8,sp
ram:00043772  jmp [lp]
*/
