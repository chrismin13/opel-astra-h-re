// Tpl_MenuItemPicture @ ram:0005da84  (50 bytes)

/* Template of control type 0D */

undefined * Tpl_MenuItemPicture(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 0xd)) {
    puVar2 = PTR_PTR_ram_0011c87c + (uint)(ushort)psVar1[1] * 0x16;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005da84  ld.hu 0x8[r7],r17
ram:0005da88  zxb r8
ram:0005da8a  cmp r8,r17
ram:0005da8c  bnh 0x0005dab2
ram:0005da8e  ld.w 0x4[r7],r13
ram:0005da92  shl 0x2,r8
ram:0005da94  add r13,r8
ram:0005da96  ld.hu 0x0[r8],r12
ram:0005da9a  cmp 0xd,r12
ram:0005da9c  bne 0x0005dab2
ram:0005da9e  ld.hu 0x2[r8],r10
ram:0005daa2  movhi 0x12,r0,r16
ram:0005daa6  ld.w -0x3784[r16],r16
ram:0005daaa  mul 0x16,r10,r0
ram:0005daae  add r16,r10
ram:0005dab0  br 0x0005dab4
ram:0005dab2  LAB_ram_0005dab2: mov 0x0,r10
ram:0005dab4  LAB_ram_0005dab4: jmp [lp]
*/
