// Tpl_VerticalScale @ ram:0005d7a4  (50 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_VerticalScale(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 9)) {
    puVar2 = PTR_PTR_ram_00125da4 + (uint)(ushort)psVar1[1] * 0x2e;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005d7a4  ld.hu 0x8[r7],r17
ram:0005d7a8  zxb r8
ram:0005d7aa  cmp r8,r17
ram:0005d7ac  bnh 0x0005d7d2
ram:0005d7ae  ld.w 0x4[r7],r13
ram:0005d7b2  shl 0x2,r8
ram:0005d7b4  add r13,r8
ram:0005d7b6  ld.hu 0x0[r8],r12
ram:0005d7ba  cmp 0x9,r12
ram:0005d7bc  bne 0x0005d7d2
ram:0005d7be  ld.hu 0x2[r8],r10
ram:0005d7c2  movhi 0x12,r0,r16
ram:0005d7c6  ld.w 0x5da4[r16],r16
ram:0005d7ca  mul 0x2e,r10,r0
ram:0005d7ce  add r16,r10
ram:0005d7d0  br 0x0005d7d4
ram:0005d7d2  LAB_ram_0005d7d2: mov 0x0,r10
ram:0005d7d4  LAB_ram_0005d7d4: jmp [lp]
*/
