// Tpl_GraphicScale @ ram:0005d894  (50 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_GraphicScale(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 8)) {
    puVar2 = PTR_PTR_ram_0011c7a8 + (uint)(ushort)psVar1[1] * 0x44;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005d894  ld.hu 0x8[r7],r17
ram:0005d898  zxb r8
ram:0005d89a  cmp r8,r17
ram:0005d89c  bnh 0x0005d8c2
ram:0005d89e  ld.w 0x4[r7],r13
ram:0005d8a2  shl 0x2,r8
ram:0005d8a4  add r13,r8
ram:0005d8a6  ld.hu 0x0[r8],r12
ram:0005d8aa  cmp 0x8,r12
ram:0005d8ac  bne 0x0005d8c2
ram:0005d8ae  ld.hu 0x2[r8],r10
ram:0005d8b2  movhi 0x12,r0,r16
ram:0005d8b6  ld.w -0x3858[r16],r16
ram:0005d8ba  mul 0x44,r10,r0
ram:0005d8be  add r16,r10
ram:0005d8c0  br 0x0005d8c4
ram:0005d8c2  LAB_ram_0005d8c2: mov 0x0,r10
ram:0005d8c4  LAB_ram_0005d8c4: jmp [lp]
*/
