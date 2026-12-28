// Tpl_GraphicScale @ ram:0005d772  (50 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_GraphicScale(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 8)) {
    puVar2 = PTR_PTR_ram_00125da0 + (uint)(ushort)psVar1[1] * 0x44;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005d772  ld.hu 0x8[r7],r17
ram:0005d776  zxb r8
ram:0005d778  cmp r8,r17
ram:0005d77a  bnh 0x0005d7a0
ram:0005d77c  ld.w 0x4[r7],r13
ram:0005d780  shl 0x2,r8
ram:0005d782  add r13,r8
ram:0005d784  ld.hu 0x0[r8],r12
ram:0005d788  cmp 0x8,r12
ram:0005d78a  bne 0x0005d7a0
ram:0005d78c  ld.hu 0x2[r8],r10
ram:0005d790  movhi 0x12,r0,r16
ram:0005d794  ld.w 0x5da0[r16],r16
ram:0005d798  mul 0x44,r10,r0
ram:0005d79c  add r16,r10
ram:0005d79e  br 0x0005d7a2
ram:0005d7a0  LAB_ram_0005d7a0: mov 0x0,r10
ram:0005d7a2  LAB_ram_0005d7a2: jmp [lp]
*/
