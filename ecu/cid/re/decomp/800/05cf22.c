// Tpl_DynamicBarBitmap @ ram:0005cf22  (72 bytes)

/* Side picture number 92 in the present set */

undefined4 Tpl_DynamicBarBitmap(char *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((PTR_DAT_ram_0012c5d8_ram_00125e84 == (undefined *)0x0) ||
     (uVar2 = (uint)*(ushort *)PTR_DAT_ram_0012c5d8_ram_00125e84,
     (byte)*PTR_DAT_ram_0012a316_ram_00125e50 < uVar2)) {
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
ram:0005cf22  movhi 0x12,r0,r10
ram:0005cf26  ld.w 0x5e84[r10],r10
ram:0005cf2a  cmp r0,r10
ram:0005cf2c  be 0x0005cf42
ram:0005cf2e  movhi 0x12,r0,r15
ram:0005cf32  ld.w 0x5e50[r15],r15
ram:0005cf36  ld.hu 0x0[r10],r13
ram:0005cf3a  ld.bu 0x0[r15],r15
ram:0005cf3e  cmp r15,r13
ram:0005cf40  bnh 0x0005cf46
ram:0005cf42  LAB_ram_0005cf42: mov 0x0,r10
ram:0005cf44  br 0x0005cf68
ram:0005cf46  LAB_ram_0005cf46: ld.bu 0x0[r6],r14
ram:0005cf4a  cmp r0,r14
ram:0005cf4c  be 0x0005cf5c
ram:0005cf4e  ld.w 0x24[r6],r10
ram:0005cf52  shl 0x2,r13
ram:0005cf54  add r10,r13
ram:0005cf56  ld.w 0x0[r13],r10
ram:0005cf5a  br 0x0005cf68
ram:0005cf5c  LAB_ram_0005cf5c: ld.w 0x40[r6],r14
ram:0005cf60  shl 0x2,r13
ram:0005cf62  add r14,r13
ram:0005cf64  ld.w 0x0[r13],r10
ram:0005cf68  LAB_ram_0005cf68: jmp [lp]
*/
