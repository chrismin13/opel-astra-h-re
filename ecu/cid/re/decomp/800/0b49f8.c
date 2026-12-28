// wm_pid_target @ ram:000b49f8  (48 bytes)

/* Window under the pointer or the capture window */

int wm_pid_target(undefined4 *param_1)

{
  short sVar1;
  
  sVar1 = DAT_ram_010d4b48;
  if (DAT_ram_010d4b48 == 0) {
    sVar1 = WM_Screen2hWin(*param_1,param_1[1]);
  }
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b49f8  add -0x4,sp
ram:000b49fa  st.w lp,0x0[sp]
ram:000b49fe  movhi 0x10d,r0,r16
ram:000b4a02  ld.h 0x4b48[r16],r16
ram:000b4a06  mov r6,r10
ram:000b4a08  cmp r0,r16
ram:000b4a0a  bne 0x000b4a1a
ram:000b4a0c  ld.w 0x4[r10],r7
ram:000b4a10  ld.w 0x0[r10],r6
ram:000b4a14  jarl 0x000b68ec,lp
ram:000b4a18  br 0x000b4a1c
ram:000b4a1a  LAB_ram_000b4a1a: mov r16,r10
ram:000b4a1c  LAB_ram_000b4a1c: ld.w 0x0[sp],lp
ram:000b4a20  shl 0x10,r10
ram:000b4a22  sar 0x10,r10
ram:000b4a24  add 0x4,sp
ram:000b4a26  jmp [lp]
*/
