// Tpl_ScaleItem @ ram:0005d8f8  (50 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_ScaleItem(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 0xb)) {
    puVar2 = PTR_DAT_ram_0011efd4_ram_0011c7b0 + (uint)(ushort)psVar1[1] * 0x16;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005d8f8  ld.hu 0x8[r7],r17
ram:0005d8fc  zxb r8
ram:0005d8fe  cmp r8,r17
ram:0005d900  bnh 0x0005d926
ram:0005d902  ld.w 0x4[r7],r13
ram:0005d906  shl 0x2,r8
ram:0005d908  add r13,r8
ram:0005d90a  ld.hu 0x0[r8],r12
ram:0005d90e  cmp 0xb,r12
ram:0005d910  bne 0x0005d926
ram:0005d912  ld.hu 0x2[r8],r10
ram:0005d916  movhi 0x12,r0,r16
ram:0005d91a  ld.w -0x3850[r16],r16
ram:0005d91e  mul 0x16,r10,r0
ram:0005d922  add r16,r10
ram:0005d924  br 0x0005d928
ram:0005d926  LAB_ram_0005d926: mov 0x0,r10
ram:0005d928  LAB_ram_0005d928: jmp [lp]
*/
