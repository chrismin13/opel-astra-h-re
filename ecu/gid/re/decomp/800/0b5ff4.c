// FUN_ram_000b5ff4 @ ram:000b5ff4  (128 bytes)

void FUN_ram_000b5ff4(short *param_1,int param_2,int param_3)

{
  int iVar1;
  short local_18;
  short sStack_16;
  short sStack_14;
  short sStack_12;
  
  param_2 = DAT_ram_010454e0 + param_2;
  local_18 = (short)param_2;
  sStack_14 = *param_1 + local_18 + -1;
  param_3 = DAT_ram_010454e4 + param_3;
  sStack_16 = (short)param_3;
  sStack_12 = param_1[1] + sStack_16 + -1;
  iVar1 = FUN_ram_000b960a(&local_18);
  while (iVar1 != 0) {
    FUN_ram_000b5ed2(param_1,param_2,param_3);
    iVar1 = FUN_ram_000b95b0();
  }
  return;
}


/* ---- disassembly ----
ram:000b5ff4  addi -0x18,sp,sp
ram:000b5ff8  st.w lp,0x14[sp]
ram:000b5ffc  st.w r29,0x8[sp]
ram:000b6000  movhi 0x104,r0,r29
ram:000b6004  st.w r27,0x10[sp]
ram:000b6008  st.w r28,0xc[sp]
ram:000b600c  ld.w 0x54e0[r29],r29
ram:000b6010  mov r6,r27
ram:000b6012  ld.h 0x0[r27],r14
ram:000b6016  movhi 0x104,r0,r28
ram:000b601a  add r7,r29
ram:000b601c  ld.w 0x54e4[r28],r28
ram:000b6020  st.h r29,0x0[sp]
ram:000b6024  add r29,r14
ram:000b6026  addi -0x1,r14,r12
ram:000b602a  ld.h 0x2[r27],r10
ram:000b602e  st.h r12,0x4[sp]
ram:000b6032  add r8,r28
ram:000b6034  st.h r28,0x2[sp]
ram:000b6038  add r28,r10
ram:000b603a  addi -0x1,r10,r16
ram:000b603e  st.h r16,0x6[sp]
ram:000b6042  mov sp,r6
ram:000b6044  jarl 0x000b960a,lp
ram:000b6048  cmp r0,r10
ram:000b604a  be 0x000b605e
ram:000b604c  LAB_ram_000b604c: mov r27,r6
ram:000b604e  mov r29,r7
ram:000b6050  mov r28,r8
ram:000b6052  jarl 0x000b5ed2,lp
ram:000b6056  jarl 0x000b95b0,lp
ram:000b605a  cmp r0,r10
ram:000b605c  bne 0x000b604c
ram:000b605e  LAB_ram_000b605e: ld.w 0x10[sp],r27
ram:000b6062  ld.w 0xc[sp],r28
ram:000b6066  ld.w 0x8[sp],r29
ram:000b606a  ld.w 0x14[sp],lp
ram:000b606e  addi 0x18,sp,sp
ram:000b6072  jmp [lp]
*/
