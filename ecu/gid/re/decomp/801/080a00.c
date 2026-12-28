// FUN_ram_00080a00 @ ram:00080a00  (62 bytes)

undefined * FUN_ram_00080a00(int param_1)

{
  undefined *puVar1;
  
  if (((*(char *)(param_1 + 0x555) == '\0') && (*(int *)(param_1 + 0x30) != 8)) &&
     (*(int *)(param_1 + 0x30) != 7)) {
    puVar1 = &DAT_ram_000d703c;
  }
  else {
    puVar1 = (undefined *)get_string(&DAT_ram_010421d0,0xf);
  }
  return puVar1;
}


/* ---- disassembly ----
ram:00080a00  add -0x4,sp
ram:00080a02  st.w lp,0x0[sp]
ram:00080a06  ld.bu 0x555[r6],r17
ram:00080a0a  cmp r0,r17
ram:00080a0c  bne 0x00080a1e
ram:00080a0e  ld.w 0x30[r6],r16
ram:00080a12  cmp 0x8,r16
ram:00080a14  be 0x00080a1e
ram:00080a16  ld.w 0x30[r6],r15
ram:00080a1a  cmp 0x7,r15
ram:00080a1c  bne 0x00080a2e
ram:00080a1e  LAB_ram_00080a1e: mov 0x10421d0,r6
ram:00080a24  mov 0xf,r7
ram:00080a26  jarl 0x000a5688,lp
ram:00080a2a  mov r10,r11
ram:00080a2c  br 0x00080a34
ram:00080a2e  LAB_ram_00080a2e: mov 0xd703c,r11
ram:00080a34  LAB_ram_00080a34: mov r11,r10
ram:00080a36  ld.w 0x0[sp],lp
ram:00080a3a  add 0x4,sp
ram:00080a3c  jmp [lp]
*/
