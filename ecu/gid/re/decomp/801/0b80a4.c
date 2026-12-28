// FUN_ram_000b80a4 @ ram:000b80a4  (124 bytes)

void FUN_ram_000b80a4(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  short local_18;
  short sStack_16;
  short sStack_14;
  short sStack_12;
  
  param_1 = DAT_ram_01045e0c + param_1;
  sStack_12 = (short)param_3;
  sStack_14 = (short)param_1;
  local_18 = sStack_14 - sStack_12;
  sStack_14 = sStack_12 + sStack_14;
  param_2 = DAT_ram_01045e10 + param_2;
  sVar1 = (short)param_2;
  sStack_16 = sVar1 - sStack_12;
  sStack_12 = sStack_12 + sVar1;
  iVar2 = FUN_ram_000ba4ca(&local_18);
  while (iVar2 != 0) {
    FUN_ram_000b7fa4(param_1,param_2,param_3);
    iVar2 = FUN_ram_000ba470();
  }
  return;
}


/* ---- disassembly ----
ram:000b80a4  addi -0x18,sp,sp
ram:000b80a8  st.w lp,0x14[sp]
ram:000b80ac  st.w r27,0x10[sp]
ram:000b80b0  st.w r28,0xc[sp]
ram:000b80b4  st.w r29,0x8[sp]
ram:000b80b8  movhi 0x104,r0,r29
ram:000b80bc  ld.w 0x5e0c[r29],r29
ram:000b80c0  mov r8,r27
ram:000b80c2  movhi 0x104,r0,r28
ram:000b80c6  ld.w 0x5e10[r28],r28
ram:000b80ca  add r6,r29
ram:000b80cc  mov r29,r15
ram:000b80ce  sub r27,r15
ram:000b80d0  st.h r15,0x0[sp]
ram:000b80d4  mov r27,r14
ram:000b80d6  add r29,r14
ram:000b80d8  st.h r14,0x4[sp]
ram:000b80dc  add r7,r28
ram:000b80de  mov r28,r13
ram:000b80e0  sub r27,r13
ram:000b80e2  st.h r13,0x2[sp]
ram:000b80e6  mov r27,r12
ram:000b80e8  add r28,r12
ram:000b80ea  st.h r12,0x6[sp]
ram:000b80ee  mov sp,r6
ram:000b80f0  jarl 0x000ba4ca,lp
ram:000b80f4  cmp r0,r10
ram:000b80f6  be 0x000b810a
ram:000b80f8  LAB_ram_000b80f8: mov r29,r6
ram:000b80fa  mov r28,r7
ram:000b80fc  mov r27,r8
ram:000b80fe  jarl 0x000b7fa4,lp
ram:000b8102  jarl 0x000ba470,lp
ram:000b8106  cmp r0,r10
ram:000b8108  bne 0x000b80f8
ram:000b810a  LAB_ram_000b810a: ld.w 0x10[sp],r27
ram:000b810e  ld.w 0xc[sp],r28
ram:000b8112  ld.w 0x8[sp],r29
ram:000b8116  ld.w 0x14[sp],lp
ram:000b811a  addi 0x18,sp,sp
ram:000b811e  jmp [lp]
*/
