// Tpl_PictureControl @ ram:0005da2c  (48 bytes)

/* Template of control type 1 */

undefined * Tpl_PictureControl(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 1)) {
    puVar2 = PTR_DAT_ram_00125ec0_ram_00125e78 + (uint)(ushort)psVar1[1] * 8;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005da2c  ld.hu 0x8[r7],r17
ram:0005da30  zxb r8
ram:0005da32  cmp r8,r17
ram:0005da34  bnh 0x0005da58
ram:0005da36  ld.w 0x4[r7],r13
ram:0005da3a  shl 0x2,r8
ram:0005da3c  add r13,r8
ram:0005da3e  ld.hu 0x0[r8],r12
ram:0005da42  cmp 0x1,r12
ram:0005da44  bne 0x0005da58
ram:0005da46  ld.hu 0x2[r8],r10
ram:0005da4a  movhi 0x12,r0,r16
ram:0005da4e  ld.w 0x5e78[r16],r16
ram:0005da52  shl 0x3,r10
ram:0005da54  add r16,r10
ram:0005da56  br 0x0005da5a
ram:0005da58  LAB_ram_0005da58: mov 0x0,r10
ram:0005da5a  LAB_ram_0005da5a: jmp [lp]
*/
