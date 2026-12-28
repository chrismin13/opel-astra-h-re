// Tpl_ColorB @ ram:0005d4ac  (54 bytes)

/* copy of Tpl_ColorA (5ed8c), same code */

undefined4 Tpl_ColorB(char *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == '\0') {
    uVar1 = *(undefined4 *)(PTR_DAT_ram_0012b9c0_ram_00125dfc + (param_2 & 0xff) * 4 + -4);
  }
  else {
    uVar1 = *(undefined4 *)(PTR_PTR_ram_00125df8 + (param_2 & 0xff) * 4 + -4);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005d4ac  ld.bu 0x0[r6],r17
ram:0005d4b0  zxb r7
ram:0005d4b2  cmp r0,r17
ram:0005d4b4  be 0x0005d4cc
ram:0005d4b6  movhi 0x12,r0,r11
ram:0005d4ba  ld.w 0x5df8[r11],r11
ram:0005d4be  shl 0x2,r7
ram:0005d4c0  addi -0x4,r7,r15
ram:0005d4c4  add r11,r15
ram:0005d4c6  ld.w 0x0[r15],r10
ram:0005d4ca  br 0x0005d4e0
ram:0005d4cc  LAB_ram_0005d4cc: movhi 0x12,r0,r13
ram:0005d4d0  ld.w 0x5dfc[r13],r13
ram:0005d4d4  shl 0x2,r7
ram:0005d4d6  addi -0x4,r7,r17
ram:0005d4da  add r13,r17
ram:0005d4dc  ld.w 0x0[r17],r10
ram:0005d4e0  LAB_ram_0005d4e0: jmp [lp]
*/
