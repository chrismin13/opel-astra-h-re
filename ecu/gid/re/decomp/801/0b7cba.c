// FUN_ram_000b7cba @ ram:000b7cba  (136 bytes)

void FUN_ram_000b7cba(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
    FUN_ram_000b7afa(param_1,param_2,param_3,param_4);
    iVar1 = FUN_ram_000ba470();
  }
  return;
}


/* ---- disassembly ----
ram:000b7cba  addi -0x1c,sp,sp
ram:000b7cbe  st.w lp,0x18[sp]
ram:000b7cc2  st.w r26,0x14[sp]
ram:000b7cc6  st.w r27,0x10[sp]
ram:000b7cca  st.w r28,0xc[sp]
ram:000b7cce  st.w r29,0x8[sp]
ram:000b7cd2  movhi 0x104,r0,r29
ram:000b7cd6  ld.w 0x5e0c[r29],r29
ram:000b7cda  mov r8,r27
ram:000b7cdc  movhi 0x104,r0,r28
ram:000b7ce0  ld.w 0x5e10[r28],r28
ram:000b7ce4  add r6,r29
ram:000b7ce6  mov r29,r15
ram:000b7ce8  sub r27,r15
ram:000b7cea  st.h r15,0x0[sp]
ram:000b7cee  mov r27,r14
ram:000b7cf0  add r29,r14
ram:000b7cf2  st.h r14,0x4[sp]
ram:000b7cf6  add r7,r28
ram:000b7cf8  mov r28,r13
ram:000b7cfa  mov r9,r26
ram:000b7cfc  sub r26,r13
ram:000b7cfe  st.h r13,0x2[sp]
ram:000b7d02  mov r26,r12
ram:000b7d04  add r28,r12
ram:000b7d06  st.h r12,0x6[sp]
ram:000b7d0a  mov sp,r6
ram:000b7d0c  jarl 0x000ba4ca,lp
ram:000b7d10  cmp r0,r10
ram:000b7d12  be 0x000b7d28
ram:000b7d14  LAB_ram_000b7d14: mov r29,r6
ram:000b7d16  mov r28,r7
ram:000b7d18  mov r27,r8
ram:000b7d1a  mov r26,r9
ram:000b7d1c  jarl 0x000b7afa,lp
ram:000b7d20  jarl 0x000ba470,lp
ram:000b7d24  cmp r0,r10
ram:000b7d26  bne 0x000b7d14
ram:000b7d28  LAB_ram_000b7d28: ld.w 0x14[sp],r26
ram:000b7d2c  ld.w 0x10[sp],r27
ram:000b7d30  ld.w 0xc[sp],r28
ram:000b7d34  ld.w 0x8[sp],r29
ram:000b7d38  ld.w 0x18[sp],lp
ram:000b7d3c  addi 0x1c,sp,sp
ram:000b7d40  jmp [lp]
*/
