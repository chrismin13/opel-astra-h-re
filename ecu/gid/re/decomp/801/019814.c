// FUN_ram_00019814 @ ram:00019814  (76 bytes)

undefined2 FUN_ram_00019814(void)

{
  undefined2 uVar1;
  
  FUN_ram_0000a558();
  uVar1 = CONCAT11(DAT_ram_0104586e,DAT_ram_0104586f);
  FUN_ram_0000a526();
  return uVar1;
}


/* ---- disassembly ----
ram:00019814  add -0x8,sp
ram:00019816  st.w lp,0x4[sp]
ram:0001981a  st.w r29,0x0[sp]
ram:0001981e  mov 0x0,r29
ram:00019820  jarl 0x0000a558,lp
ram:00019824  movhi 0x104,r0,r17
ram:00019828  ld.bu 0x586e[r17],r17
ram:0001982c  mov r17,r16
ram:0001982e  mov r16,r15
ram:00019830  shl 0x8,r15
ram:00019832  mov r15,r14
ram:00019834  zxh r14
ram:00019836  mov r14,r29
ram:00019838  movhi 0x104,r0,r13
ram:0001983c  ld.bu 0x586f[r13],r13
ram:00019840  mov r13,r12
ram:00019842  mov r12,r11
ram:00019844  or r11,r29
ram:00019846  zxh r29
ram:00019848  jarl 0x0000a526,lp
ram:0001984c  mov r29,r10
ram:0001984e  mov r10,r11
ram:00019850  zxh r11
ram:00019852  mov r11,r10
ram:00019854  ld.w 0x4[sp],lp
ram:00019858  ld.w 0x0[sp],r29
ram:0001985c  add 0x8,sp
ram:0001985e  jmp [lp]
*/
