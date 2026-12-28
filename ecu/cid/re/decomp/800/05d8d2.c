// Tpl_MenuItemN @ ram:0005d8d2  (50 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_MenuItemN(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 0x10)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 0xc)), *psVar1 == 6)) {
    puVar2 = PTR_DAT_ram_001268bc_ram_00125d68 + (uint)(ushort)psVar1[1] * 0x16;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005d8d2  ld.hu 0x10[r7],r17
ram:0005d8d6  zxb r8
ram:0005d8d8  cmp r8,r17
ram:0005d8da  bnh 0x0005d900
ram:0005d8dc  ld.w 0xc[r7],r13
ram:0005d8e0  shl 0x2,r8
ram:0005d8e2  add r13,r8
ram:0005d8e4  ld.hu 0x0[r8],r12
ram:0005d8e8  cmp 0x6,r12
ram:0005d8ea  bne 0x0005d900
ram:0005d8ec  ld.hu 0x2[r8],r10
ram:0005d8f0  movhi 0x12,r0,r16
ram:0005d8f4  ld.w 0x5d68[r16],r16
ram:0005d8f8  mul 0x16,r10,r0
ram:0005d8fc  add r16,r10
ram:0005d8fe  br 0x0005d902
ram:0005d900  LAB_ram_0005d900: mov 0x0,r10
ram:0005d902  LAB_ram_0005d902: jmp [lp]
*/
