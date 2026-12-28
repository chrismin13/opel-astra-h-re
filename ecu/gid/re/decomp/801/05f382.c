// FUN_ram_0005f382 @ ram:0005f382  (50 bytes)

undefined * FUN_ram_0005f382(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 7)) {
    puVar2 = PTR_DAT_ram_000f8b8c_ram_000f7040 + (uint)(ushort)psVar1[1] * 0x14;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f382  ld.hu 0x8[r7],r17
ram:0005f386  zxb r8
ram:0005f388  cmp r8,r17
ram:0005f38a  bnh 0x0005f3b0
ram:0005f38c  ld.w 0x4[r7],r13
ram:0005f390  shl 0x2,r8
ram:0005f392  add r13,r8
ram:0005f394  ld.hu 0x0[r8],r12
ram:0005f398  cmp 0x7,r12
ram:0005f39a  bne 0x0005f3b0
ram:0005f39c  ld.hu 0x2[r8],r10
ram:0005f3a0  movhi 0xf,r0,r16
ram:0005f3a4  ld.w 0x7040[r16],r16
ram:0005f3a8  mul 0x14,r10,r0
ram:0005f3ac  add r16,r10
ram:0005f3ae  br 0x0005f3b2
ram:0005f3b0  LAB_ram_0005f3b0: mov 0x0,r10
ram:0005f3b2  LAB_ram_0005f3b2: jmp [lp]
*/
