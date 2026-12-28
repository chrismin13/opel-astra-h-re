// FUN_ram_000b6cba @ ram:000b6cba  (104 bytes)

void FUN_ram_000b6cba(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  param_3 = DAT_ram_01045e0c + param_3;
  param_4 = DAT_ram_01045e10 + param_4;
  iVar1 = FUN_ram_000ba4ca(0);
  while (iVar1 != 0) {
    FUN_ram_000b6c26(param_1,param_2,param_3,param_4);
    iVar1 = FUN_ram_000ba470();
  }
  return;
}


/* ---- disassembly ----
ram:000b6cba  addi -0x14,sp,sp
ram:000b6cbe  st.w lp,0x10[sp]
ram:000b6cc2  st.w r29,0x0[sp]
ram:000b6cc6  movhi 0x104,r0,r29
ram:000b6cca  st.w r26,0xc[sp]
ram:000b6cce  st.w r27,0x8[sp]
ram:000b6cd2  st.w r28,0x4[sp]
ram:000b6cd6  ld.w 0x5e0c[r29],r29
ram:000b6cda  mov r7,r26
ram:000b6cdc  movhi 0x104,r0,r28
ram:000b6ce0  ld.w 0x5e10[r28],r28
ram:000b6ce4  add r8,r29
ram:000b6ce6  mov r6,r27
ram:000b6ce8  mov 0x0,r6
ram:000b6cea  add r9,r28
ram:000b6cec  jarl 0x000ba4ca,lp
ram:000b6cf0  cmp r0,r10
ram:000b6cf2  be 0x000b6d08
ram:000b6cf4  LAB_ram_000b6cf4: mov r27,r6
ram:000b6cf6  mov r26,r7
ram:000b6cf8  mov r29,r8
ram:000b6cfa  mov r28,r9
ram:000b6cfc  jarl 0x000b6c26,lp
ram:000b6d00  jarl 0x000ba470,lp
ram:000b6d04  cmp r0,r10
ram:000b6d06  bne 0x000b6cf4
ram:000b6d08  LAB_ram_000b6d08: ld.w 0xc[sp],r26
ram:000b6d0c  ld.w 0x8[sp],r27
ram:000b6d10  ld.w 0x4[sp],r28
ram:000b6d14  ld.w 0x0[sp],r29
ram:000b6d18  ld.w 0x10[sp],lp
ram:000b6d1c  addi 0x14,sp,sp
ram:000b6d20  jmp [lp]
*/
