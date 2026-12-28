// FUN_ram_0004bcd0 @ ram:0004bcd0  (36 bytes)

undefined4 FUN_ram_0004bcd0(short param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_ram_0100035a)[uVar1 * 4] == param_1) {
      return 1;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 5);
  return 0;
}


/* ---- disassembly ----
ram:0004bcd0  zxh r6
ram:0004bcd2  mov 0x0,r10
ram:0004bcd4  LAB_ram_0004bcd4: mov r10,r17
ram:0004bcd6  shl 0x3,r17
ram:0004bcd8  movhi 0x100,r17,r17
ram:0004bcdc  ld.hu 0x35a[r17],r13
ram:0004bce0  cmp r6,r13
ram:0004bce2  bne 0x0004bce8
ram:0004bce4  mov 0x1,r10
ram:0004bce6  br 0x0004bcf2
ram:0004bce8  LAB_ram_0004bce8: add 0x1,r10
ram:0004bcea  zxh r10
ram:0004bcec  cmp 0x5,r10
ram:0004bcee  bc 0x0004bcd4
ram:0004bcf0  mov 0x0,r10
ram:0004bcf2  LAB_ram_0004bcf2: jmp [lp]
*/
