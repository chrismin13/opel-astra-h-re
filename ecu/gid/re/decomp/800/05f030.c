// FUN_ram_0005f030 @ ram:0005f030  (50 bytes)

undefined * FUN_ram_0005f030(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 8)) {
    puVar2 = PTR_DAT_ram_000f7f48_ram_000f5ca8 + (uint)(ushort)psVar1[1] * 0x44;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f030  ld.hu 0x8[r7],r17
ram:0005f034  zxb r8
ram:0005f036  cmp r8,r17
ram:0005f038  bnh 0x0005f05e
ram:0005f03a  ld.w 0x4[r7],r13
ram:0005f03e  shl 0x2,r8
ram:0005f040  add r13,r8
ram:0005f042  ld.hu 0x0[r8],r12
ram:0005f046  cmp 0x8,r12
ram:0005f048  bne 0x0005f05e
ram:0005f04a  ld.hu 0x2[r8],r10
ram:0005f04e  movhi 0xf,r0,r16
ram:0005f052  ld.w 0x5ca8[r16],r16
ram:0005f056  mul 0x44,r10,r0
ram:0005f05a  add r16,r10
ram:0005f05c  br 0x0005f060
ram:0005f05e  LAB_ram_0005f05e: mov 0x0,r10
ram:0005f060  LAB_ram_0005f060: jmp [lp]
*/
