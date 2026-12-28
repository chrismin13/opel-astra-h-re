// Tpl_ColorB @ ram:0005d5ce  (54 bytes)

/* copy of Tpl_ColorA (5ed8c), same code */

undefined4 Tpl_ColorB(char *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == '\0') {
    uVar1 = *(undefined4 *)(PTR_DAT_ram_001223c8_ram_0011c804 + (param_2 & 0xff) * 4 + -4);
  }
  else {
    uVar1 = *(undefined4 *)(PTR_PTR_ram_0011c800 + (param_2 & 0xff) * 4 + -4);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005d5ce  ld.bu 0x0[r6],r17
ram:0005d5d2  zxb r7
ram:0005d5d4  cmp r0,r17
ram:0005d5d6  be 0x0005d5ee
ram:0005d5d8  movhi 0x12,r0,r11
ram:0005d5dc  ld.w -0x3800[r11],r11
ram:0005d5e0  shl 0x2,r7
ram:0005d5e2  addi -0x4,r7,r15
ram:0005d5e6  add r11,r15
ram:0005d5e8  ld.w 0x0[r15],r10
ram:0005d5ec  br 0x0005d602
ram:0005d5ee  LAB_ram_0005d5ee: movhi 0x12,r0,r13
ram:0005d5f2  ld.w -0x37fc[r13],r13
ram:0005d5f6  shl 0x2,r7
ram:0005d5f8  addi -0x4,r7,r17
ram:0005d5fc  add r13,r17
ram:0005d5fe  ld.w 0x0[r17],r10
ram:0005d602  LAB_ram_0005d602: jmp [lp]
*/
