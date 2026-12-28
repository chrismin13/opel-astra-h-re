// FUN_ram_0005f2ac @ ram:0005f2ac  (52 bytes)

undefined * FUN_ram_0005f2ac(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 0x19)) {
    puVar2 = PTR_DAT_ram_000f84dc_ram_000f5cd0 + (uint)(ushort)psVar1[1] * 0xc;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f2ac  ld.hu 0x8[r7],r17
ram:0005f2b0  zxb r8
ram:0005f2b2  cmp r8,r17
ram:0005f2b4  bnh 0x0005f2dc
ram:0005f2b6  ld.w 0x4[r7],r13
ram:0005f2ba  shl 0x2,r8
ram:0005f2bc  add r13,r8
ram:0005f2be  ld.hu 0x0[r8],r12
ram:0005f2c2  addi -0x19,r12,r0
ram:0005f2c6  bne 0x0005f2dc
ram:0005f2c8  ld.hu 0x2[r8],r10
ram:0005f2cc  movhi 0xf,r0,r16
ram:0005f2d0  ld.w 0x5cd0[r16],r16
ram:0005f2d4  mul 0xc,r10,r0
ram:0005f2d8  add r16,r10
ram:0005f2da  br 0x0005f2de
ram:0005f2dc  LAB_ram_0005f2dc: mov 0x0,r10
ram:0005f2de  LAB_ram_0005f2de: jmp [lp]
*/
