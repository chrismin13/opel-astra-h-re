// FUN_ram_000b6dfa @ ram:000b6dfa  (136 bytes)

void FUN_ram_000b6dfa(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  short local_1c;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  
  param_1 = DAT_ram_010454e0 + param_1;
  sStack_18 = (short)param_1;
  local_1c = sStack_18 - (short)param_3;
  sStack_18 = (short)param_3 + sStack_18;
  param_2 = DAT_ram_010454e4 + param_2;
  sStack_16 = (short)param_2;
  sStack_1a = sStack_16 - (short)param_4;
  sStack_16 = (short)param_4 + sStack_16;
  iVar1 = FUN_ram_000b960a(&local_1c);
  while (iVar1 != 0) {
    FUN_ram_000b6c3a(param_1,param_2,param_3,param_4);
    iVar1 = FUN_ram_000b95b0();
  }
  return;
}


/* ---- disassembly ----
ram:000b6dfa  addi -0x1c,sp,sp
ram:000b6dfe  st.w lp,0x18[sp]
ram:000b6e02  st.w r26,0x14[sp]
ram:000b6e06  st.w r27,0x10[sp]
ram:000b6e0a  st.w r28,0xc[sp]
ram:000b6e0e  st.w r29,0x8[sp]
ram:000b6e12  movhi 0x104,r0,r29
ram:000b6e16  ld.w 0x54e0[r29],r29
ram:000b6e1a  mov r8,r27
ram:000b6e1c  movhi 0x104,r0,r28
ram:000b6e20  ld.w 0x54e4[r28],r28
ram:000b6e24  add r6,r29
ram:000b6e26  mov r29,r15
ram:000b6e28  sub r27,r15
ram:000b6e2a  st.h r15,0x0[sp]
ram:000b6e2e  mov r27,r14
ram:000b6e30  add r29,r14
ram:000b6e32  st.h r14,0x4[sp]
ram:000b6e36  add r7,r28
ram:000b6e38  mov r28,r13
ram:000b6e3a  mov r9,r26
ram:000b6e3c  sub r26,r13
ram:000b6e3e  st.h r13,0x2[sp]
ram:000b6e42  mov r26,r12
ram:000b6e44  add r28,r12
ram:000b6e46  st.h r12,0x6[sp]
ram:000b6e4a  mov sp,r6
ram:000b6e4c  jarl 0x000b960a,lp
ram:000b6e50  cmp r0,r10
ram:000b6e52  be 0x000b6e68
ram:000b6e54  LAB_ram_000b6e54: mov r29,r6
ram:000b6e56  mov r28,r7
ram:000b6e58  mov r27,r8
ram:000b6e5a  mov r26,r9
ram:000b6e5c  jarl 0x000b6c3a,lp
ram:000b6e60  jarl 0x000b95b0,lp
ram:000b6e64  cmp r0,r10
ram:000b6e66  bne 0x000b6e54
ram:000b6e68  LAB_ram_000b6e68: ld.w 0x14[sp],r26
ram:000b6e6c  ld.w 0x10[sp],r27
ram:000b6e70  ld.w 0xc[sp],r28
ram:000b6e74  ld.w 0x8[sp],r29
ram:000b6e78  ld.w 0x18[sp],lp
ram:000b6e7c  addi 0x1c,sp,sp
ram:000b6e80  jmp [lp]
*/
