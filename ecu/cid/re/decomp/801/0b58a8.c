// wm_pid_target @ ram:000b58a8  (48 bytes)

/* Window under the pointer or the capture window */

int wm_pid_target(undefined4 *param_1)

{
  short sVar1;
  
  sVar1 = DAT_ram_010d5470;
  if (DAT_ram_010d5470 == 0) {
    sVar1 = WM_Screen2hWin(*param_1,param_1[1]);
  }
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b58a8  add -0x4,sp
ram:000b58aa  st.w lp,0x0[sp]
ram:000b58ae  movhi 0x10d,r0,r16
ram:000b58b2  ld.h 0x5470[r16],r16
ram:000b58b6  mov r6,r10
ram:000b58b8  cmp r0,r16
ram:000b58ba  bne 0x000b58ca
ram:000b58bc  ld.w 0x4[r10],r7
ram:000b58c0  ld.w 0x0[r10],r6
ram:000b58c4  jarl 0x000b779c,lp
ram:000b58c8  br 0x000b58cc
ram:000b58ca  LAB_ram_000b58ca: mov r16,r10
ram:000b58cc  LAB_ram_000b58cc: ld.w 0x0[sp],lp
ram:000b58d0  shl 0x10,r10
ram:000b58d2  sar 0x10,r10
ram:000b58d4  add 0x4,sp
ram:000b58d6  jmp [lp]
*/
