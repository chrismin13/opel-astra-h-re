// Tpl_DynamicBarBitmap @ ram:0005d044  (72 bytes)

/* Side picture number 92 in the present set */

undefined4 Tpl_DynamicBarBitmap(char *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((PTR_DAT_ram_00122fe0_ram_0011c88c == (undefined *)0x0) ||
     (uVar2 = (uint)*(ushort *)PTR_DAT_ram_00122fe0_ram_0011c88c,
     (byte)*PTR_DAT_ram_00120d1e_ram_0011c858 < uVar2)) {
    uVar1 = 0;
  }
  else if (*param_1 == '\0') {
    uVar1 = *(undefined4 *)(uVar2 * 4 + *(int *)(param_1 + 0x40));
  }
  else {
    uVar1 = *(undefined4 *)(uVar2 * 4 + *(int *)(param_1 + 0x24));
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005d044  movhi 0x12,r0,r10
ram:0005d048  ld.w -0x3774[r10],r10
ram:0005d04c  cmp r0,r10
ram:0005d04e  be 0x0005d064
ram:0005d050  movhi 0x12,r0,r15
ram:0005d054  ld.w -0x37a8[r15],r15
ram:0005d058  ld.hu 0x0[r10],r13
ram:0005d05c  ld.bu 0x0[r15],r15
ram:0005d060  cmp r15,r13
ram:0005d062  bnh 0x0005d068
ram:0005d064  LAB_ram_0005d064: mov 0x0,r10
ram:0005d066  br 0x0005d08a
ram:0005d068  LAB_ram_0005d068: ld.bu 0x0[r6],r14
ram:0005d06c  cmp r0,r14
ram:0005d06e  be 0x0005d07e
ram:0005d070  ld.w 0x24[r6],r10
ram:0005d074  shl 0x2,r13
ram:0005d076  add r10,r13
ram:0005d078  ld.w 0x0[r13],r10
ram:0005d07c  br 0x0005d08a
ram:0005d07e  LAB_ram_0005d07e: ld.w 0x40[r6],r14
ram:0005d082  shl 0x2,r13
ram:0005d084  add r14,r13
ram:0005d086  ld.w 0x0[r13],r10
ram:0005d08a  LAB_ram_0005d08a: jmp [lp]
*/
