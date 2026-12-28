// CBcScreen_Periodic @ ram:0007a0fc  (92 bytes)

/* Sends changed items every 500 ms while the screen is open */

void CBcScreen_Periodic(int *param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  if ((uint)param_1[0x9fa] <= DAT_ram_010d48d4) {
    uVar1 = FuBC_get();
    CFuBase_UpdateScreen(uVar1);
    param_1[0x9fa] = param_1[0x9fa] + 500;
  }
  return;
}


/* ---- disassembly ----
ram:0007a0fc  add -0x8,sp
ram:0007a0fe  st.w lp,0x4[sp]
ram:0007a102  st.w r29,0x0[sp]
ram:0007a106  mov r6,r29
ram:0007a108  ld.w 0x0[r29],r10
ram:0007a10c  addi 0x18,r10,r10
ram:0007a110  ld.h 0x0[r10],r16
ram:0007a114  mov r16,r17
ram:0007a116  add r29,r17
ram:0007a118  mov r17,r6
ram:0007a11a  ld.w 0x4[r10],r15
ram:0007a11e  mov 0x7a126,lp
ram:0007a124  jmp [r15]
ram:0007a126  movhi 0x10d,r0,r14
ram:0007a12a  ld.w 0x48d4[r14],r14
ram:0007a12e  ld.w 0x27e8[r29],r13
ram:0007a132  cmp r14,r13
ram:0007a134  bh 0x0007a14c
ram:0007a136  jarl 0x00071dc2,lp
ram:0007a13a  mov r10,r6
ram:0007a13c  jarl 0x0008f31e,lp
ram:0007a140  ld.w 0x27e8[r29],r12
ram:0007a144  addi 0x1f4,r12,r12
ram:0007a148  st.w r12,0x27e8[r29]
ram:0007a14c  LAB_ram_0007a14c: ld.w 0x4[sp],lp
ram:0007a150  ld.w 0x0[sp],r29
ram:0007a154  add 0x8,sp
ram:0007a156  jmp [lp]
*/
