// FUN_ram_0005efea @ ram:0005efea  (52 bytes)

undefined * FUN_ram_0005efea(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 0x10)) {
    puVar2 = PTR_DAT_ram_000f84b8_ram_000f5cc0 + (uint)(ushort)psVar1[1] * 0xc;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005efea  ld.hu 0x8[r7],r17
ram:0005efee  zxb r8
ram:0005eff0  cmp r8,r17
ram:0005eff2  bnh 0x0005f01a
ram:0005eff4  ld.w 0x4[r7],r13
ram:0005eff8  shl 0x2,r8
ram:0005effa  add r13,r8
ram:0005effc  ld.hu 0x0[r8],r12
ram:0005f000  addi -0x10,r12,r0
ram:0005f004  bne 0x0005f01a
ram:0005f006  ld.hu 0x2[r8],r10
ram:0005f00a  movhi 0xf,r0,r16
ram:0005f00e  ld.w 0x5cc0[r16],r16
ram:0005f012  mul 0xc,r10,r0
ram:0005f016  add r16,r10
ram:0005f018  br 0x0005f01c
ram:0005f01a  LAB_ram_0005f01a: mov 0x0,r10
ram:0005f01c  LAB_ram_0005f01c: jmp [lp]
*/
