// FUN_ram_0000c534 @ ram:0000c534  (94 bytes)

undefined4 FUN_ram_0000c534(int param_1)

{
  uint uVar1;
  
  FUN_ram_0000a812(param_1,(&DAT_ram_01003064)[param_1]);
  uVar1 = FUN_ram_0000a264();
  __disable_irq();
  (&DAT_ram_01044e14)[param_1 * 4] = (&DAT_ram_01044e14)[param_1 * 4] & 0xfe;
  if ((uVar1 & 0x20) == 0) {
    __enable_irq();
  }
  return 1;
}


/* ---- disassembly ----
ram:0000c534  add -0x8,sp
ram:0000c536  st.w lp,0x4[sp]
ram:0000c53a  st.w r29,0x0[sp]
ram:0000c53e  mov r6,r29
ram:0000c540  mov r29,r6
ram:0000c542  mov 0x1003064,r16
ram:0000c548  mov r29,r17
ram:0000c54a  add r16,r17
ram:0000c54c  ld.bu 0x0[r17],r15
ram:0000c550  mov r15,r7
ram:0000c552  jarl 0x0000a812,lp
ram:0000c556  jarl 0x0000a264,lp
ram:0000c55a  mov r10,r11
ram:0000c55c  mov r11,r15
ram:0000c55e  di
ram:0000c562  mov r29,r13
ram:0000c564  shl 0x2,r13
ram:0000c566  mov r13,r14
ram:0000c568  mov 0x1044e14,r11
ram:0000c56e  mov r14,r12
ram:0000c570  add r11,r12
ram:0000c572  clr1 0x0,0x0[r12]
ram:0000c576  andi 0x20,r15,r10
ram:0000c57a  cmp r0,r10
ram:0000c57c  bne 0x0000c582
ram:0000c57e  ei
ram:0000c582  LAB_ram_0000c582: mov 0x1,r11
ram:0000c584  mov r11,r10
ram:0000c586  ld.w 0x4[sp],lp
ram:0000c58a  ld.w 0x0[sp],r29
ram:0000c58e  add 0x8,sp
ram:0000c590  jmp [lp]
*/
