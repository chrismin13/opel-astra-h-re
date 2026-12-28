// Tpl_MenuItemPicture @ ram:0005d962  (50 bytes)

/* Template of control type 0D */

undefined * Tpl_MenuItemPicture(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 0xd)) {
    puVar2 = PTR_PTR_ram_00125e74 + (uint)(ushort)psVar1[1] * 0x16;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005d962  ld.hu 0x8[r7],r17
ram:0005d966  zxb r8
ram:0005d968  cmp r8,r17
ram:0005d96a  bnh 0x0005d990
ram:0005d96c  ld.w 0x4[r7],r13
ram:0005d970  shl 0x2,r8
ram:0005d972  add r13,r8
ram:0005d974  ld.hu 0x0[r8],r12
ram:0005d978  cmp 0xd,r12
ram:0005d97a  bne 0x0005d990
ram:0005d97c  ld.hu 0x2[r8],r10
ram:0005d980  movhi 0x12,r0,r16
ram:0005d984  ld.w 0x5e74[r16],r16
ram:0005d988  mul 0x16,r10,r0
ram:0005d98c  add r16,r10
ram:0005d98e  br 0x0005d992
ram:0005d990  LAB_ram_0005d990: mov 0x0,r10
ram:0005d992  LAB_ram_0005d992: jmp [lp]
*/
