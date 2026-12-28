// FUN_ram_0005f024 @ ram:0005f024  (52 bytes)

undefined * FUN_ram_0005f024(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 0x10)) {
    puVar2 = PTR_DAT_ram_000f9854_ram_000f705c + (uint)(ushort)psVar1[1] * 0xc;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f024  ld.hu 0x8[r7],r17
ram:0005f028  zxb r8
ram:0005f02a  cmp r8,r17
ram:0005f02c  bnh 0x0005f054
ram:0005f02e  ld.w 0x4[r7],r13
ram:0005f032  shl 0x2,r8
ram:0005f034  add r13,r8
ram:0005f036  ld.hu 0x0[r8],r12
ram:0005f03a  addi -0x10,r12,r0
ram:0005f03e  bne 0x0005f054
ram:0005f040  ld.hu 0x2[r8],r10
ram:0005f044  movhi 0xf,r0,r16
ram:0005f048  ld.w 0x705c[r16],r16
ram:0005f04c  mul 0xc,r10,r0
ram:0005f050  add r16,r10
ram:0005f052  br 0x0005f056
ram:0005f054  LAB_ram_0005f054: mov 0x0,r10
ram:0005f056  LAB_ram_0005f056: jmp [lp]
*/
