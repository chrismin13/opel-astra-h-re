// snprintf_putc @ ram:000b7578  (58 bytes)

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
ram:000b7578  add -0x8,sp
ram:000b757a  st.w lp,0x4[sp]
ram:000b757e  st.w r28,0x0[sp]
ram:000b7582  ld.w 0x4[r7],r12
ram:000b7586  mov r6,r10
ram:000b7588  mov sp,r28
ram:000b758a  cmp r0,r12
ram:000b758c  ble 0x000b75a6
ram:000b758e  ld.w 0x0[r7],r6
ram:000b7592  add -0x1,r12
ram:000b7594  st.w r12,0x4[r7]
ram:000b7598  addi 0x1,r6,r8
ram:000b759c  st.w r8,0x0[r7]
ram:000b75a0  st.b r10,0x0[r6]
ram:000b75a4  sxb r10
ram:000b75a6  LAB_ram_000b75a6: ld.w 0x4[sp],lp
ram:000b75aa  ld.w 0x0[sp],r28
ram:000b75ae  add 0x8,sp
ram:000b75b0  jmp [lp]
*/
