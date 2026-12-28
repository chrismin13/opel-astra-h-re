// FUN_ram_000b6eb4 @ ram:000b6eb4  (128 bytes)

void FUN_ram_000b6eb4(short *param_1,int param_2,int param_3)

{
  int iVar1;
  short local_18;
  short sStack_16;
  short sStack_14;
  short sStack_12;
  
  param_2 = DAT_ram_01045e0c + param_2;
  local_18 = (short)param_2;
  sStack_14 = *param_1 + local_18 + -1;
  param_3 = DAT_ram_01045e10 + param_3;
  sStack_16 = (short)param_3;
  sStack_12 = param_1[1] + sStack_16 + -1;
  iVar1 = FUN_ram_000ba4ca(&local_18);
  while (iVar1 != 0) {
    FUN_ram_000b6d92(param_1,param_2,param_3);
    iVar1 = FUN_ram_000ba470();
  }
  return;
}


/* ---- disassembly ----
ram:000b6eb4  addi -0x18,sp,sp
ram:000b6eb8  st.w lp,0x14[sp]
ram:000b6ebc  st.w r29,0x8[sp]
ram:000b6ec0  movhi 0x104,r0,r29
ram:000b6ec4  st.w r27,0x10[sp]
ram:000b6ec8  st.w r28,0xc[sp]
ram:000b6ecc  ld.w 0x5e0c[r29],r29
ram:000b6ed0  mov r6,r27
ram:000b6ed2  ld.h 0x0[r27],r14
ram:000b6ed6  movhi 0x104,r0,r28
ram:000b6eda  add r7,r29
ram:000b6edc  ld.w 0x5e10[r28],r28
ram:000b6ee0  st.h r29,0x0[sp]
ram:000b6ee4  add r29,r14
ram:000b6ee6  addi -0x1,r14,r12
ram:000b6eea  ld.h 0x2[r27],r10
ram:000b6eee  st.h r12,0x4[sp]
ram:000b6ef2  add r8,r28
ram:000b6ef4  st.h r28,0x2[sp]
ram:000b6ef8  add r28,r10
ram:000b6efa  addi -0x1,r10,r16
ram:000b6efe  st.h r16,0x6[sp]
ram:000b6f02  mov sp,r6
ram:000b6f04  jarl 0x000ba4ca,lp
ram:000b6f08  cmp r0,r10
ram:000b6f0a  be 0x000b6f1e
ram:000b6f0c  LAB_ram_000b6f0c: mov r27,r6
ram:000b6f0e  mov r29,r7
ram:000b6f10  mov r28,r8
ram:000b6f12  jarl 0x000b6d92,lp
ram:000b6f16  jarl 0x000ba470,lp
ram:000b6f1a  cmp r0,r10
ram:000b6f1c  bne 0x000b6f0c
ram:000b6f1e  LAB_ram_000b6f1e: ld.w 0x10[sp],r27
ram:000b6f22  ld.w 0xc[sp],r28
ram:000b6f26  ld.w 0x8[sp],r29
ram:000b6f2a  ld.w 0x14[sp],lp
ram:000b6f2e  addi 0x18,sp,sp
ram:000b6f32  jmp [lp]
*/
