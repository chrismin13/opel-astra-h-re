// Tpl_VerticalScale @ ram:0005d8c6  (50 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_VerticalScale(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 9)) {
    puVar2 = PTR_PTR_ram_0011c7ac + (uint)(ushort)psVar1[1] * 0x2e;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005d8c6  ld.hu 0x8[r7],r17
ram:0005d8ca  zxb r8
ram:0005d8cc  cmp r8,r17
ram:0005d8ce  bnh 0x0005d8f4
ram:0005d8d0  ld.w 0x4[r7],r13
ram:0005d8d4  shl 0x2,r8
ram:0005d8d6  add r13,r8
ram:0005d8d8  ld.hu 0x0[r8],r12
ram:0005d8dc  cmp 0x9,r12
ram:0005d8de  bne 0x0005d8f4
ram:0005d8e0  ld.hu 0x2[r8],r10
ram:0005d8e4  movhi 0x12,r0,r16
ram:0005d8e8  ld.w -0x3854[r16],r16
ram:0005d8ec  mul 0x2e,r10,r0
ram:0005d8f0  add r16,r10
ram:0005d8f2  br 0x0005d8f6
ram:0005d8f4  LAB_ram_0005d8f4: mov 0x0,r10
ram:0005d8f6  LAB_ram_0005d8f6: jmp [lp]
*/
