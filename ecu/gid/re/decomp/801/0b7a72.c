// FUN_ram_000b7a72 @ ram:000b7a72  (136 bytes)

void FUN_ram_000b7a72(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  short local_1c;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  
  param_1 = DAT_ram_01045e0c + param_1;
  sStack_18 = (short)param_1;
  local_1c = sStack_18 - (short)param_3;
  sStack_18 = (short)param_3 + sStack_18;
  param_2 = DAT_ram_01045e10 + param_2;
  sStack_16 = (short)param_2;
  sStack_1a = sStack_16 - (short)param_4;
  sStack_16 = (short)param_4 + sStack_16;
  iVar1 = FUN_ram_000ba4ca(&local_1c);
  while (iVar1 != 0) {
    FUN_ram_000b785c(param_1,param_2,param_3,param_4);
    iVar1 = FUN_ram_000ba470();
  }
  return;
}


/* ---- disassembly ----
ram:000b7a72  addi -0x1c,sp,sp
ram:000b7a76  st.w lp,0x18[sp]
ram:000b7a7a  st.w r26,0x14[sp]
ram:000b7a7e  st.w r27,0x10[sp]
ram:000b7a82  st.w r28,0xc[sp]
ram:000b7a86  st.w r29,0x8[sp]
ram:000b7a8a  movhi 0x104,r0,r29
ram:000b7a8e  ld.w 0x5e0c[r29],r29
ram:000b7a92  mov r8,r27
ram:000b7a94  movhi 0x104,r0,r28
ram:000b7a98  ld.w 0x5e10[r28],r28
ram:000b7a9c  add r6,r29
ram:000b7a9e  mov r29,r15
ram:000b7aa0  sub r27,r15
ram:000b7aa2  st.h r15,0x0[sp]
ram:000b7aa6  mov r27,r14
ram:000b7aa8  add r29,r14
ram:000b7aaa  st.h r14,0x4[sp]
ram:000b7aae  add r7,r28
ram:000b7ab0  mov r28,r13
ram:000b7ab2  mov r9,r26
ram:000b7ab4  sub r26,r13
ram:000b7ab6  st.h r13,0x2[sp]
ram:000b7aba  mov r26,r12
ram:000b7abc  add r28,r12
ram:000b7abe  st.h r12,0x6[sp]
ram:000b7ac2  mov sp,r6
ram:000b7ac4  jarl 0x000ba4ca,lp
ram:000b7ac8  cmp r0,r10
ram:000b7aca  be 0x000b7ae0
ram:000b7acc  LAB_ram_000b7acc: mov r29,r6
ram:000b7ace  mov r28,r7
ram:000b7ad0  mov r27,r8
ram:000b7ad2  mov r26,r9
ram:000b7ad4  jarl 0x000b785c,lp
ram:000b7ad8  jarl 0x000ba470,lp
ram:000b7adc  cmp r0,r10
ram:000b7ade  bne 0x000b7acc
ram:000b7ae0  LAB_ram_000b7ae0: ld.w 0x14[sp],r26
ram:000b7ae4  ld.w 0x10[sp],r27
ram:000b7ae8  ld.w 0xc[sp],r28
ram:000b7aec  ld.w 0x8[sp],r29
ram:000b7af0  ld.w 0x18[sp],lp
ram:000b7af4  addi 0x1c,sp,sp
ram:000b7af8  jmp [lp]
*/
