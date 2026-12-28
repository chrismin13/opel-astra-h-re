// FUN_ram_000b5e62 @ ram:000b5e62  (112 bytes)

void FUN_ram_000b5e62(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  param_1 = param_1 + DAT_ram_010454e0;
  param_2 = param_2 + DAT_ram_010454e4;
  param_3 = param_3 + DAT_ram_010454e0;
  param_4 = param_4 + DAT_ram_010454e4;
  iVar1 = FUN_ram_000b960a(0);
  while (iVar1 != 0) {
    FUN_ram_000b5b2c(param_1,param_2,param_3,param_4);
    iVar1 = FUN_ram_000b95b0();
  }
  return;
}


/* ---- disassembly ----
ram:000b5e62  addi -0x14,sp,sp
ram:000b5e66  st.w lp,0x10[sp]
ram:000b5e6a  movhi 0x104,r0,r10
ram:000b5e6e  st.w r26,0xc[sp]
ram:000b5e72  st.w r27,0x8[sp]
ram:000b5e76  st.w r28,0x4[sp]
ram:000b5e7a  st.w r29,0x0[sp]
ram:000b5e7e  ld.w 0x54e0[r10],r10
ram:000b5e82  mov r6,r29
ram:000b5e84  movhi 0x104,r0,r11
ram:000b5e88  ld.w 0x54e4[r11],r11
ram:000b5e8c  add r10,r29
ram:000b5e8e  mov r7,r28
ram:000b5e90  mov r8,r27
ram:000b5e92  add r11,r28
ram:000b5e94  add r10,r27
ram:000b5e96  mov r9,r26
ram:000b5e98  add r11,r26
ram:000b5e9a  mov 0x0,r6
ram:000b5e9c  jarl 0x000b960a,lp
ram:000b5ea0  cmp r0,r10
ram:000b5ea2  be 0x000b5eb8
ram:000b5ea4  LAB_ram_000b5ea4: mov r29,r6
ram:000b5ea6  mov r28,r7
ram:000b5ea8  mov r27,r8
ram:000b5eaa  mov r26,r9
ram:000b5eac  jarl 0x000b5b2c,lp
ram:000b5eb0  jarl 0x000b95b0,lp
ram:000b5eb4  cmp r0,r10
ram:000b5eb6  bne 0x000b5ea4
ram:000b5eb8  LAB_ram_000b5eb8: ld.w 0xc[sp],r26
ram:000b5ebc  ld.w 0x8[sp],r27
ram:000b5ec0  ld.w 0x4[sp],r28
ram:000b5ec4  ld.w 0x0[sp],r29
ram:000b5ec8  ld.w 0x10[sp],lp
ram:000b5ecc  addi 0x14,sp,sp
ram:000b5ed0  jmp [lp]
*/
