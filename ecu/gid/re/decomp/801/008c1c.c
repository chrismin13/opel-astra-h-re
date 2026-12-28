// FUN_ram_00008c1c @ ram:00008c1c  (118 bytes)

undefined4 FUN_ram_00008c1c(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x14) {
    if ((&DAT_ram_010455ce)[param_1 * 0x10] == '\0') {
      FUN_ram_00008eb4(param_1);
      FUN_ram_000ad176(&UNK_ram_000c162c + param_1 * 0x10,&DAT_ram_010455c0 + param_1 * 4);
    }
    FUN_ram_00008980(param_1);
    FUN_ram_00008a18();
    uVar1 = 0;
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00008c1c  add -0x8,sp
ram:00008c1e  st.w lp,0x4[sp]
ram:00008c22  st.w r29,0x0[sp]
ram:00008c26  mov r6,r29
ram:00008c28  addi -0x14,r29,r0
ram:00008c2c  bge 0x00008c82
ram:00008c2e  mov r29,r16
ram:00008c30  shl 0x4,r16
ram:00008c32  mov r16,r17
ram:00008c34  mov 0x10455c0,r14
ram:00008c3a  mov r17,r15
ram:00008c3c  add r14,r15
ram:00008c3e  ld.b 0xe[r15],r13
ram:00008c42  cmp r0,r13
ram:00008c44  bne 0x00008c74
ram:00008c46  mov r29,r6
ram:00008c48  jarl 0x00008eb4,lp
ram:00008c4c  mov r29,r11
ram:00008c4e  shl 0x4,r11
ram:00008c50  mov r11,r12
ram:00008c52  mov 0xc162c,r17
ram:00008c58  mov r12,r10
ram:00008c5a  add r17,r10
ram:00008c5c  mov r10,r6
ram:00008c5e  mov r29,r15
ram:00008c60  shl 0x4,r15
ram:00008c62  mov r15,r16
ram:00008c64  mov 0x10455c0,r13
ram:00008c6a  mov r16,r14
ram:00008c6c  add r13,r14
ram:00008c6e  mov r14,r7
ram:00008c70  jarl 0x000ad176,lp
ram:00008c74  LAB_ram_00008c74: mov r29,r6
ram:00008c76  jarl 0x00008980,lp
ram:00008c7a  jarl 0x00008a18,lp
ram:00008c7e  mov 0x0,r11
ram:00008c80  br 0x00008c84
ram:00008c82  LAB_ram_00008c82: mov 0x4,r11
ram:00008c84  LAB_ram_00008c84: mov r11,r10
ram:00008c86  ld.w 0x4[sp],lp
ram:00008c8a  ld.w 0x0[sp],r29
ram:00008c8e  add 0x8,sp
ram:00008c90  jmp [lp]
*/
