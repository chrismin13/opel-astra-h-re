// FUN_ram_000b6bb2 @ ram:000b6bb2  (136 bytes)

void FUN_ram_000b6bb2(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
    FUN_ram_000b699c(param_1,param_2,param_3,param_4);
    iVar1 = FUN_ram_000b95b0();
  }
  return;
}


/* ---- disassembly ----
ram:000b6bb2  addi -0x1c,sp,sp
ram:000b6bb6  st.w lp,0x18[sp]
ram:000b6bba  st.w r26,0x14[sp]
ram:000b6bbe  st.w r27,0x10[sp]
ram:000b6bc2  st.w r28,0xc[sp]
ram:000b6bc6  st.w r29,0x8[sp]
ram:000b6bca  movhi 0x104,r0,r29
ram:000b6bce  ld.w 0x54e0[r29],r29
ram:000b6bd2  mov r8,r27
ram:000b6bd4  movhi 0x104,r0,r28
ram:000b6bd8  ld.w 0x54e4[r28],r28
ram:000b6bdc  add r6,r29
ram:000b6bde  mov r29,r15
ram:000b6be0  sub r27,r15
ram:000b6be2  st.h r15,0x0[sp]
ram:000b6be6  mov r27,r14
ram:000b6be8  add r29,r14
ram:000b6bea  st.h r14,0x4[sp]
ram:000b6bee  add r7,r28
ram:000b6bf0  mov r28,r13
ram:000b6bf2  mov r9,r26
ram:000b6bf4  sub r26,r13
ram:000b6bf6  st.h r13,0x2[sp]
ram:000b6bfa  mov r26,r12
ram:000b6bfc  add r28,r12
ram:000b6bfe  st.h r12,0x6[sp]
ram:000b6c02  mov sp,r6
ram:000b6c04  jarl 0x000b960a,lp
ram:000b6c08  cmp r0,r10
ram:000b6c0a  be 0x000b6c20
ram:000b6c0c  LAB_ram_000b6c0c: mov r29,r6
ram:000b6c0e  mov r28,r7
ram:000b6c10  mov r27,r8
ram:000b6c12  mov r26,r9
ram:000b6c14  jarl 0x000b699c,lp
ram:000b6c18  jarl 0x000b95b0,lp
ram:000b6c1c  cmp r0,r10
ram:000b6c1e  bne 0x000b6c0c
ram:000b6c20  LAB_ram_000b6c20: ld.w 0x14[sp],r26
ram:000b6c24  ld.w 0x10[sp],r27
ram:000b6c28  ld.w 0xc[sp],r28
ram:000b6c2c  ld.w 0x8[sp],r29
ram:000b6c30  ld.w 0x18[sp],lp
ram:000b6c34  addi 0x1c,sp,sp
ram:000b6c38  jmp [lp]
*/
