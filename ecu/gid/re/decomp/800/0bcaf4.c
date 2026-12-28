// FUN_ram_000bcaf4 @ ram:000bcaf4  (58 bytes)

int FUN_ram_000bcaf4(int param_1,undefined4 *param_2)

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
ram:000bcaf4  add -0x8,sp
ram:000bcaf6  st.w lp,0x4[sp]
ram:000bcafa  st.w r28,0x0[sp]
ram:000bcafe  ld.w 0x4[r7],r12
ram:000bcb02  mov r6,r10
ram:000bcb04  mov sp,r28
ram:000bcb06  cmp r0,r12
ram:000bcb08  ble 0x000bcb22
ram:000bcb0a  ld.w 0x0[r7],r6
ram:000bcb0e  add -0x1,r12
ram:000bcb10  st.w r12,0x4[r7]
ram:000bcb14  addi 0x1,r6,r8
ram:000bcb18  st.w r8,0x0[r7]
ram:000bcb1c  st.b r10,0x0[r6]
ram:000bcb20  sxb r10
ram:000bcb22  LAB_ram_000bcb22: ld.w 0x4[sp],lp
ram:000bcb26  ld.w 0x0[sp],r28
ram:000bcb2a  add 0x8,sp
ram:000bcb2c  jmp [lp]
*/
