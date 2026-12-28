// Txt_IsSizeLetter @ ram:0004975c  (36 bytes)

undefined4 Txt_IsSizeLetter(short param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_ram_0108033a)[uVar1 * 4] == param_1) {
      return 1;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 5);
  return 0;
}


/* ---- disassembly ----
ram:0004975c  zxh r6
ram:0004975e  mov 0x0,r10
ram:00049760  LAB_ram_00049760: mov r10,r17
ram:00049762  shl 0x3,r17
ram:00049764  movhi 0x108,r17,r17
ram:00049768  ld.hu 0x33a[r17],r13
ram:0004976c  cmp r6,r13
ram:0004976e  bne 0x00049774
ram:00049770  mov 0x1,r10
ram:00049772  br 0x0004977e
ram:00049774  LAB_ram_00049774: add 0x1,r10
ram:00049776  zxh r10
ram:00049778  cmp 0x5,r10
ram:0004977a  bc 0x00049760
ram:0004977c  mov 0x0,r10
ram:0004977e  LAB_ram_0004977e: jmp [lp]
*/
