// FUN_ram_000b6d22 @ ram:000b6d22  (112 bytes)

void FUN_ram_000b6d22(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  param_1 = param_1 + DAT_ram_01045e0c;
  param_2 = param_2 + DAT_ram_01045e10;
  param_3 = param_3 + DAT_ram_01045e0c;
  param_4 = param_4 + DAT_ram_01045e10;
  iVar1 = FUN_ram_000ba4ca(0);
  while (iVar1 != 0) {
    FUN_ram_000b69ec(param_1,param_2,param_3,param_4);
    iVar1 = FUN_ram_000ba470();
  }
  return;
}


/* ---- disassembly ----
ram:000b6d22  addi -0x14,sp,sp
ram:000b6d26  st.w lp,0x10[sp]
ram:000b6d2a  movhi 0x104,r0,r10
ram:000b6d2e  st.w r26,0xc[sp]
ram:000b6d32  st.w r27,0x8[sp]
ram:000b6d36  st.w r28,0x4[sp]
ram:000b6d3a  st.w r29,0x0[sp]
ram:000b6d3e  ld.w 0x5e0c[r10],r10
ram:000b6d42  mov r6,r29
ram:000b6d44  movhi 0x104,r0,r11
ram:000b6d48  ld.w 0x5e10[r11],r11
ram:000b6d4c  add r10,r29
ram:000b6d4e  mov r7,r28
ram:000b6d50  mov r8,r27
ram:000b6d52  add r11,r28
ram:000b6d54  add r10,r27
ram:000b6d56  mov r9,r26
ram:000b6d58  add r11,r26
ram:000b6d5a  mov 0x0,r6
ram:000b6d5c  jarl 0x000ba4ca,lp
ram:000b6d60  cmp r0,r10
ram:000b6d62  be 0x000b6d78
ram:000b6d64  LAB_ram_000b6d64: mov r29,r6
ram:000b6d66  mov r28,r7
ram:000b6d68  mov r27,r8
ram:000b6d6a  mov r26,r9
ram:000b6d6c  jarl 0x000b69ec,lp
ram:000b6d70  jarl 0x000ba470,lp
ram:000b6d74  cmp r0,r10
ram:000b6d76  bne 0x000b6d64
ram:000b6d78  LAB_ram_000b6d78: ld.w 0xc[sp],r26
ram:000b6d7c  ld.w 0x8[sp],r27
ram:000b6d80  ld.w 0x4[sp],r28
ram:000b6d84  ld.w 0x0[sp],r29
ram:000b6d88  ld.w 0x10[sp],lp
ram:000b6d8c  addi 0x14,sp,sp
ram:000b6d90  jmp [lp]
*/
