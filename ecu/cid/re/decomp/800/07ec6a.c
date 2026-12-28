// CRange_GetName @ ram:0007ec6a  (62 bytes)

/* Word "Range", empty when disabled */

undefined * CRange_GetName(int param_1)

{
  undefined *puVar1;
  
  if (((*(char *)(param_1 + 0x555) == '\0') && (*(int *)(param_1 + 0x30) != 8)) &&
     (*(int *)(param_1 + 0x30) != 7)) {
    puVar1 = &DAT_ram_000d1894;
  }
  else {
    puVar1 = (undefined *)get_string(&language_now,0xf);
  }
  return puVar1;
}


/* ---- disassembly ----
ram:0007ec6a  add -0x4,sp
ram:0007ec6c  st.w lp,0x0[sp]
ram:0007ec70  ld.bu 0x555[r6],r17
ram:0007ec74  cmp r0,r17
ram:0007ec76  bne 0x0007ec88
ram:0007ec78  ld.w 0x30[r6],r16
ram:0007ec7c  cmp 0x8,r16
ram:0007ec7e  be 0x0007ec88
ram:0007ec80  ld.w 0x30[r6],r15
ram:0007ec84  cmp 0x7,r15
ram:0007ec86  bne 0x0007ec98
ram:0007ec88  LAB_ram_0007ec88: mov 0x10c1ea0,r6
ram:0007ec8e  mov 0xf,r7
ram:0007ec90  jarl 0x000a2afa,lp
ram:0007ec94  mov r10,r11
ram:0007ec96  br 0x0007ec9e
ram:0007ec98  LAB_ram_0007ec98: mov 0xd1894,r11
ram:0007ec9e  LAB_ram_0007ec9e: mov r11,r10
ram:0007eca0  ld.w 0x0[sp],lp
ram:0007eca4  add 0x4,sp
ram:0007eca6  jmp [lp]
*/
