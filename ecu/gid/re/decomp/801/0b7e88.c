// FUN_ram_000b7e88 @ ram:000b7e88  (90 bytes)

void FUN_ram_000b7e88(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  param_2 = DAT_ram_01045e10 + param_2;
  param_1 = DAT_ram_01045e0c + param_1;
  iVar1 = FUN_ram_000ba4ca(0);
  while (iVar1 != 0) {
    FUN_ram_000b7d42(param_1,param_2,param_3);
    iVar1 = FUN_ram_000ba470();
  }
  return;
}


/* ---- disassembly ----
ram:000b7e88  add -0x10,sp
ram:000b7e8a  st.w lp,0xc[sp]
ram:000b7e8e  st.w r28,0x4[sp]
ram:000b7e92  movhi 0x104,r0,r28
ram:000b7e96  st.w r27,0x8[sp]
ram:000b7e9a  st.w r29,0x0[sp]
ram:000b7e9e  ld.w 0x5e10[r28],r28
ram:000b7ea2  movhi 0x104,r0,r29
ram:000b7ea6  ld.w 0x5e0c[r29],r29
ram:000b7eaa  add r7,r28
ram:000b7eac  mov r8,r27
ram:000b7eae  add r6,r29
ram:000b7eb0  mov 0x0,r6
ram:000b7eb2  jarl 0x000ba4ca,lp
ram:000b7eb6  cmp r0,r10
ram:000b7eb8  be 0x000b7ecc
ram:000b7eba  LAB_ram_000b7eba: mov r29,r6
ram:000b7ebc  mov r28,r7
ram:000b7ebe  mov r27,r8
ram:000b7ec0  jarl 0x000b7d42,lp
ram:000b7ec4  jarl 0x000ba470,lp
ram:000b7ec8  cmp r0,r10
ram:000b7eca  bne 0x000b7eba
ram:000b7ecc  LAB_ram_000b7ecc: ld.w 0x8[sp],r27
ram:000b7ed0  ld.w 0x4[sp],r28
ram:000b7ed4  ld.w 0x0[sp],r29
ram:000b7ed8  ld.w 0xc[sp],lp
ram:000b7edc  addi 0x10,sp,sp
ram:000b7ee0  jmp [lp]
*/
