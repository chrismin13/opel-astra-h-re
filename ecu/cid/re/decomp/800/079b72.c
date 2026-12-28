// CBcScreen_Periodic @ ram:00079b72  (92 bytes)

/* Sends changed items every 500 ms while the screen is open */

void CBcScreen_Periodic(int *param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  if ((uint)param_1[0x9fa] <= DAT_ram_010d3fac) {
    uVar1 = FuBC_get();
    CFuBase_UpdateScreen(uVar1);
    param_1[0x9fa] = param_1[0x9fa] + 500;
  }
  return;
}


/* ---- disassembly ----
ram:00079b72  add -0x8,sp
ram:00079b74  st.w lp,0x4[sp]
ram:00079b78  st.w r29,0x0[sp]
ram:00079b7c  mov r6,r29
ram:00079b7e  ld.w 0x0[r29],r10
ram:00079b82  addi 0x18,r10,r10
ram:00079b86  ld.h 0x0[r10],r16
ram:00079b8a  mov r16,r17
ram:00079b8c  add r29,r17
ram:00079b8e  mov r17,r6
ram:00079b90  ld.w 0x4[r10],r15
ram:00079b94  mov 0x79b9c,lp
ram:00079b9a  jmp [r15]
ram:00079b9c  movhi 0x10d,r0,r14
ram:00079ba0  ld.w 0x3fac[r14],r14
ram:00079ba4  ld.w 0x27e8[r29],r13
ram:00079ba8  cmp r14,r13
ram:00079baa  bh 0x00079bc2
ram:00079bac  jarl 0x00071a1c,lp
ram:00079bb0  mov r10,r6
ram:00079bb2  jarl 0x0008e870,lp
ram:00079bb6  ld.w 0x27e8[r29],r12
ram:00079bba  addi 0x1f4,r12,r12
ram:00079bbe  st.w r12,0x27e8[r29]
ram:00079bc2  LAB_ram_00079bc2: ld.w 0x4[sp],lp
ram:00079bc6  ld.w 0x0[sp],r29
ram:00079bca  add 0x8,sp
ram:00079bcc  jmp [lp]
*/
