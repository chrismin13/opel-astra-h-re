// CRange_GetName @ ram:0007f1f4  (62 bytes)

/* Word "Range", empty when disabled */

undefined * CRange_GetName(int param_1)

{
  undefined *puVar1;
  
  if (((*(char *)(param_1 + 0x555) == '\0') && (*(int *)(param_1 + 0x30) != 8)) &&
     (*(int *)(param_1 + 0x30) != 7)) {
    puVar1 = &DAT_ram_000d28e8;
  }
  else {
    puVar1 = (undefined *)get_string(&language_now,0xf);
  }
  return puVar1;
}


/* ---- disassembly ----
ram:0007f1f4  add -0x4,sp
ram:0007f1f6  st.w lp,0x0[sp]
ram:0007f1fa  ld.bu 0x555[r6],r17
ram:0007f1fe  cmp r0,r17
ram:0007f200  bne 0x0007f212
ram:0007f202  ld.w 0x30[r6],r16
ram:0007f206  cmp 0x8,r16
ram:0007f208  be 0x0007f212
ram:0007f20a  ld.w 0x30[r6],r15
ram:0007f20e  cmp 0x7,r15
ram:0007f210  bne 0x0007f222
ram:0007f212  LAB_ram_0007f212: mov 0x10c27c8,r6
ram:0007f218  mov 0xf,r7
ram:0007f21a  jarl 0x000a39ac,lp
ram:0007f21e  mov r10,r11
ram:0007f220  br 0x0007f228
ram:0007f222  LAB_ram_0007f222: mov 0xd28e8,r11
ram:0007f228  LAB_ram_0007f228: mov r11,r10
ram:0007f22a  ld.w 0x0[sp],lp
ram:0007f22e  add 0x4,sp
ram:0007f230  jmp [lp]
*/
