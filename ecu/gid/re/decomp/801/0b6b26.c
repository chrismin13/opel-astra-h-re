// FUN_ram_000b6b26 @ ram:000b6b26  (84 bytes)

void FUN_ram_000b6b26(int param_1,int param_2)

{
  int iVar1;
  
  param_2 = DAT_ram_01045e10 + param_2;
  param_1 = DAT_ram_01045e0c + param_1;
  iVar1 = FUN_ram_000ba4ca(0);
  while (iVar1 != 0) {
    FUN_ram_000b6b0e(param_1,param_2);
    iVar1 = FUN_ram_000ba470();
  }
  FUN_ram_000b6758(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000b6b26  add -0xc,sp
ram:000b6b28  st.w lp,0x8[sp]
ram:000b6b2c  st.w r28,0x4[sp]
ram:000b6b30  movhi 0x104,r0,r28
ram:000b6b34  st.w r29,0x0[sp]
ram:000b6b38  ld.w 0x5e10[r28],r28
ram:000b6b3c  movhi 0x104,r0,r29
ram:000b6b40  ld.w 0x5e0c[r29],r29
ram:000b6b44  add r7,r28
ram:000b6b46  add r6,r29
ram:000b6b48  mov 0x0,r6
ram:000b6b4a  jarl 0x000ba4ca,lp
ram:000b6b4e  cmp r0,r10
ram:000b6b50  be 0x000b6b62
ram:000b6b52  LAB_ram_000b6b52: mov r29,r6
ram:000b6b54  mov r28,r7
ram:000b6b56  jarl 0x000b6b0e,lp
ram:000b6b5a  jarl 0x000ba470,lp
ram:000b6b5e  cmp r0,r10
ram:000b6b60  bne 0x000b6b52
ram:000b6b62  LAB_ram_000b6b62: mov r29,r6
ram:000b6b64  mov r28,r7
ram:000b6b66  jarl 0x000b6758,lp
ram:000b6b6a  ld.w 0x4[sp],r28
ram:000b6b6e  ld.w 0x0[sp],r29
ram:000b6b72  ld.w 0x8[sp],lp
ram:000b6b76  add 0xc,sp
ram:000b6b78  jmp [lp]
*/
