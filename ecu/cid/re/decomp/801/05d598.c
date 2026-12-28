// Tpl_ColorA @ ram:0005d598  (54 bytes)

/* one of two colour sets (normal/inverse) */

undefined4 Tpl_ColorA(char *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == '\0') {
    uVar1 = *(undefined4 *)(PTR_PTR_ram_0011c80c + (param_2 & 0xff) * 4 + -4);
  }
  else {
    uVar1 = *(undefined4 *)(PTR_PTR_ram_0011c808 + (param_2 & 0xff) * 4 + -4);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005d598  ld.bu 0x0[r6],r17
ram:0005d59c  zxb r7
ram:0005d59e  cmp r0,r17
ram:0005d5a0  be 0x0005d5b8
ram:0005d5a2  movhi 0x12,r0,r11
ram:0005d5a6  ld.w -0x37f8[r11],r11
ram:0005d5aa  shl 0x2,r7
ram:0005d5ac  addi -0x4,r7,r15
ram:0005d5b0  add r11,r15
ram:0005d5b2  ld.w 0x0[r15],r10
ram:0005d5b6  br 0x0005d5cc
ram:0005d5b8  LAB_ram_0005d5b8: movhi 0x12,r0,r13
ram:0005d5bc  ld.w -0x37f4[r13],r13
ram:0005d5c0  shl 0x2,r7
ram:0005d5c2  addi -0x4,r7,r17
ram:0005d5c6  add r13,r17
ram:0005d5c8  ld.w 0x0[r17],r10
ram:0005d5cc  LAB_ram_0005d5cc: jmp [lp]
*/
