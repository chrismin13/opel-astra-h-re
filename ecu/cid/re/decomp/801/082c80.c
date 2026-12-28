// CTimerOptScreen_Execute @ ram:00082c80  (92 bytes)

/* Redraw every 500 ms while open */

void CTimerOptScreen_Execute(int *param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  if ((uint)param_1[0x152] <= DAT_ram_010d48d4) {
    uVar1 = FuBC_get();
    CFuBase_UpdateScreen(uVar1);
    param_1[0x152] = param_1[0x152] + 500;
  }
  return;
}


/* ---- disassembly ----
ram:00082c80  add -0x8,sp
ram:00082c82  st.w lp,0x4[sp]
ram:00082c86  st.w r29,0x0[sp]
ram:00082c8a  mov r6,r29
ram:00082c8c  ld.w 0x0[r29],r10
ram:00082c90  addi 0x18,r10,r10
ram:00082c94  ld.h 0x0[r10],r16
ram:00082c98  mov r16,r17
ram:00082c9a  add r29,r17
ram:00082c9c  mov r17,r6
ram:00082c9e  ld.w 0x4[r10],r15
ram:00082ca2  mov 0x82caa,lp
ram:00082ca8  jmp [r15]
ram:00082caa  movhi 0x10d,r0,r14
ram:00082cae  ld.w 0x48d4[r14],r14
ram:00082cb2  ld.w 0x548[r29],r13
ram:00082cb6  cmp r14,r13
ram:00082cb8  bh 0x00082cd0
ram:00082cba  jarl 0x00071dc2,lp
ram:00082cbe  mov r10,r6
ram:00082cc0  jarl 0x0008f31e,lp
ram:00082cc4  ld.w 0x548[r29],r12
ram:00082cc8  addi 0x1f4,r12,r12
ram:00082ccc  st.w r12,0x548[r29]
ram:00082cd0  LAB_ram_00082cd0: ld.w 0x4[sp],lp
ram:00082cd4  ld.w 0x0[sp],r29
ram:00082cd8  add 0x8,sp
ram:00082cda  jmp [lp]
*/
