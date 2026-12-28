// CCtrl_OnShow @ ram:0004a77e  (64 bytes)

undefined4 CCtrl_OnShow(int param_1)

{
  if (*(char *)(param_1 + 0xc) == '\0') {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  }
  CWnd_Invalidate(param_1);
  return 1;
}


/* ---- disassembly ----
ram:0004a77e  add -0x8,sp
ram:0004a780  st.w lp,0x4[sp]
ram:0004a784  st.w r29,0x0[sp]
ram:0004a788  mov r6,r29
ram:0004a78a  ld.bu 0xc[r29],r17
ram:0004a78e  cmp r0,r17
ram:0004a790  bne 0x0004a7aa
ram:0004a792  ld.w 0x2c[r29],r10
ram:0004a796  ld.h 0x10[r10],r15
ram:0004a79a  ld.w 0x14[r10],r14
ram:0004a79e  mov 0x4a7aa,lp
ram:0004a7a4  mov r15,r6
ram:0004a7a6  add r29,r6
ram:0004a7a8  jmp [r14]
ram:0004a7aa  LAB_ram_0004a7aa: mov r29,r6
ram:0004a7ac  jarl 0x00066e68,lp
ram:0004a7b0  ld.w 0x4[sp],lp
ram:0004a7b4  ld.w 0x0[sp],r29
ram:0004a7b8  mov 0x1,r10
ram:0004a7ba  add 0x8,sp
ram:0004a7bc  jmp [lp]
*/
