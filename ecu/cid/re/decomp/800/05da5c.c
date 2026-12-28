// Tpl_IconPlace @ ram:0005da5c  (48 bytes)

/* Template of control type 0C */

undefined * Tpl_IconPlace(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 0xc)) {
    puVar2 = PTR_PTR_ram_00125e80 + (uint)(ushort)psVar1[1] * 8;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005da5c  ld.hu 0x8[r7],r17
ram:0005da60  zxb r8
ram:0005da62  cmp r8,r17
ram:0005da64  bnh 0x0005da88
ram:0005da66  ld.w 0x4[r7],r13
ram:0005da6a  shl 0x2,r8
ram:0005da6c  add r13,r8
ram:0005da6e  ld.hu 0x0[r8],r12
ram:0005da72  cmp 0xc,r12
ram:0005da74  bne 0x0005da88
ram:0005da76  ld.hu 0x2[r8],r10
ram:0005da7a  movhi 0x12,r0,r16
ram:0005da7e  ld.w 0x5e80[r16],r16
ram:0005da82  shl 0x3,r10
ram:0005da84  add r16,r10
ram:0005da86  br 0x0005da8a
ram:0005da88  LAB_ram_0005da88: mov 0x0,r10
ram:0005da8a  LAB_ram_0005da8a: jmp [lp]
*/
