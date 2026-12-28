// Txt_IsSizeLetter @ ram:00049866  (36 bytes)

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
ram:00049866  zxh r6
ram:00049868  mov 0x0,r10
ram:0004986a  LAB_ram_0004986a: mov r10,r17
ram:0004986c  shl 0x3,r17
ram:0004986e  movhi 0x108,r17,r17
ram:00049872  ld.hu 0x33a[r17],r13
ram:00049876  cmp r6,r13
ram:00049878  bne 0x0004987e
ram:0004987a  mov 0x1,r10
ram:0004987c  br 0x00049888
ram:0004987e  LAB_ram_0004987e: add 0x1,r10
ram:00049880  zxh r10
ram:00049882  cmp 0x5,r10
ram:00049884  bc 0x0004986a
ram:00049886  mov 0x0,r10
ram:00049888  LAB_ram_00049888: jmp [lp]
*/
