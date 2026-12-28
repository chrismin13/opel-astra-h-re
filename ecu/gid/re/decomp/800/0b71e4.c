// FUN_ram_000b71e4 @ ram:000b71e4  (124 bytes)

void FUN_ram_000b71e4(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  short local_18;
  short sStack_16;
  short sStack_14;
  short sStack_12;
  
  param_1 = DAT_ram_010454e0 + param_1;
  sStack_12 = (short)param_3;
  sStack_14 = (short)param_1;
  local_18 = sStack_14 - sStack_12;
  sStack_14 = sStack_12 + sStack_14;
  param_2 = DAT_ram_010454e4 + param_2;
  sVar1 = (short)param_2;
  sStack_16 = sVar1 - sStack_12;
  sStack_12 = sStack_12 + sVar1;
  iVar2 = FUN_ram_000b960a(&local_18);
  while (iVar2 != 0) {
    FUN_ram_000b70e4(param_1,param_2,param_3);
    iVar2 = FUN_ram_000b95b0();
  }
  return;
}


/* ---- disassembly ----
ram:000b71e4  addi -0x18,sp,sp
ram:000b71e8  st.w lp,0x14[sp]
ram:000b71ec  st.w r27,0x10[sp]
ram:000b71f0  st.w r28,0xc[sp]
ram:000b71f4  st.w r29,0x8[sp]
ram:000b71f8  movhi 0x104,r0,r29
ram:000b71fc  ld.w 0x54e0[r29],r29
ram:000b7200  mov r8,r27
ram:000b7202  movhi 0x104,r0,r28
ram:000b7206  ld.w 0x54e4[r28],r28
ram:000b720a  add r6,r29
ram:000b720c  mov r29,r15
ram:000b720e  sub r27,r15
ram:000b7210  st.h r15,0x0[sp]
ram:000b7214  mov r27,r14
ram:000b7216  add r29,r14
ram:000b7218  st.h r14,0x4[sp]
ram:000b721c  add r7,r28
ram:000b721e  mov r28,r13
ram:000b7220  sub r27,r13
ram:000b7222  st.h r13,0x2[sp]
ram:000b7226  mov r27,r12
ram:000b7228  add r28,r12
ram:000b722a  st.h r12,0x6[sp]
ram:000b722e  mov sp,r6
ram:000b7230  jarl 0x000b960a,lp
ram:000b7234  cmp r0,r10
ram:000b7236  be 0x000b724a
ram:000b7238  LAB_ram_000b7238: mov r29,r6
ram:000b723a  mov r28,r7
ram:000b723c  mov r27,r8
ram:000b723e  jarl 0x000b70e4,lp
ram:000b7242  jarl 0x000b95b0,lp
ram:000b7246  cmp r0,r10
ram:000b7248  bne 0x000b7238
ram:000b724a  LAB_ram_000b724a: ld.w 0x10[sp],r27
ram:000b724e  ld.w 0xc[sp],r28
ram:000b7252  ld.w 0x8[sp],r29
ram:000b7256  ld.w 0x14[sp],lp
ram:000b725a  addi 0x18,sp,sp
ram:000b725e  jmp [lp]
*/
