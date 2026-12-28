// snprintf_putc @ ram:000b8428  (58 bytes)

/* With length limit */

int snprintf_putc(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  
  if (0 < (int)param_2[1]) {
    pcVar1 = (char *)*param_2;
    param_2[1] = param_2[1] + -1;
    *param_2 = pcVar1 + 1;
    *pcVar1 = (char)param_1;
    param_1 = (int)(char)param_1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000b8428  add -0x8,sp
ram:000b842a  st.w lp,0x4[sp]
ram:000b842e  st.w r28,0x0[sp]
ram:000b8432  ld.w 0x4[r7],r12
ram:000b8436  mov r6,r10
ram:000b8438  mov sp,r28
ram:000b843a  cmp r0,r12
ram:000b843c  ble 0x000b8456
ram:000b843e  ld.w 0x0[r7],r6
ram:000b8442  add -0x1,r12
ram:000b8444  st.w r12,0x4[r7]
ram:000b8448  addi 0x1,r6,r8
ram:000b844c  st.w r8,0x0[r7]
ram:000b8450  st.b r10,0x0[r6]
ram:000b8454  sxb r10
ram:000b8456  LAB_ram_000b8456: ld.w 0x4[sp],lp
ram:000b845a  ld.w 0x0[sp],r28
ram:000b845e  add 0x8,sp
ram:000b8460  jmp [lp]
*/
