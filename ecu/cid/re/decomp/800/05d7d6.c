// Tpl_ScaleItem @ ram:0005d7d6  (50 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_ScaleItem(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 0xb)) {
    puVar2 = PTR_DAT_ram_001285cc_ram_00125da8 + (uint)(ushort)psVar1[1] * 0x16;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005d7d6  ld.hu 0x8[r7],r17
ram:0005d7da  zxb r8
ram:0005d7dc  cmp r8,r17
ram:0005d7de  bnh 0x0005d804
ram:0005d7e0  ld.w 0x4[r7],r13
ram:0005d7e4  shl 0x2,r8
ram:0005d7e6  add r13,r8
ram:0005d7e8  ld.hu 0x0[r8],r12
ram:0005d7ec  cmp 0xb,r12
ram:0005d7ee  bne 0x0005d804
ram:0005d7f0  ld.hu 0x2[r8],r10
ram:0005d7f4  movhi 0x12,r0,r16
ram:0005d7f8  ld.w 0x5da8[r16],r16
ram:0005d7fc  mul 0x16,r10,r0
ram:0005d800  add r16,r10
ram:0005d802  br 0x0005d806
ram:0005d804  LAB_ram_0005d804: mov 0x0,r10
ram:0005d806  LAB_ram_0005d806: jmp [lp]
*/
