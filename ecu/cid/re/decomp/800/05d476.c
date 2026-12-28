// Tpl_ColorA @ ram:0005d476  (54 bytes)

/* one of two colour sets (normal/inverse) */

undefined4 Tpl_ColorA(char *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == '\0') {
    uVar1 = *(undefined4 *)(PTR_PTR_ram_00125e04 + (param_2 & 0xff) * 4 + -4);
  }
  else {
    uVar1 = *(undefined4 *)(PTR_PTR_ram_00125e00 + (param_2 & 0xff) * 4 + -4);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005d476  ld.bu 0x0[r6],r17
ram:0005d47a  zxb r7
ram:0005d47c  cmp r0,r17
ram:0005d47e  be 0x0005d496
ram:0005d480  movhi 0x12,r0,r11
ram:0005d484  ld.w 0x5e00[r11],r11
ram:0005d488  shl 0x2,r7
ram:0005d48a  addi -0x4,r7,r15
ram:0005d48e  add r11,r15
ram:0005d490  ld.w 0x0[r15],r10
ram:0005d494  br 0x0005d4aa
ram:0005d496  LAB_ram_0005d496: movhi 0x12,r0,r13
ram:0005d49a  ld.w 0x5e04[r13],r13
ram:0005d49e  shl 0x2,r7
ram:0005d4a0  addi -0x4,r7,r17
ram:0005d4a4  add r13,r17
ram:0005d4a6  ld.w 0x0[r17],r10
ram:0005d4aa  LAB_ram_0005d4aa: jmp [lp]
*/
