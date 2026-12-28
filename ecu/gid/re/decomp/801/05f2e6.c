// FUN_ram_0005f2e6 @ ram:0005f2e6  (52 bytes)

undefined * FUN_ram_0005f2e6(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 0x19)) {
    puVar2 = PTR_DAT_ram_000f9878_ram_000f706c + (uint)(ushort)psVar1[1] * 0xc;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f2e6  ld.hu 0x8[r7],r17
ram:0005f2ea  zxb r8
ram:0005f2ec  cmp r8,r17
ram:0005f2ee  bnh 0x0005f316
ram:0005f2f0  ld.w 0x4[r7],r13
ram:0005f2f4  shl 0x2,r8
ram:0005f2f6  add r13,r8
ram:0005f2f8  ld.hu 0x0[r8],r12
ram:0005f2fc  addi -0x19,r12,r0
ram:0005f300  bne 0x0005f316
ram:0005f302  ld.hu 0x2[r8],r10
ram:0005f306  movhi 0xf,r0,r16
ram:0005f30a  ld.w 0x706c[r16],r16
ram:0005f30e  mul 0xc,r10,r0
ram:0005f312  add r16,r10
ram:0005f314  br 0x0005f318
ram:0005f316  LAB_ram_0005f316: mov 0x0,r10
ram:0005f318  LAB_ram_0005f318: jmp [lp]
*/
