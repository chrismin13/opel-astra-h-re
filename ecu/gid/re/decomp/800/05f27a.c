// FUN_ram_0005f27a @ ram:0005f27a  (50 bytes)

undefined * FUN_ram_0005f27a(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 4)) {
    puVar2 = PTR_DAT_ram_000f64f8_ram_000f5c80 + (uint)(ushort)psVar1[1] * 10;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f27a  ld.hu 0x8[r7],r17
ram:0005f27e  zxb r8
ram:0005f280  cmp r8,r17
ram:0005f282  bnh 0x0005f2a8
ram:0005f284  ld.w 0x4[r7],r13
ram:0005f288  shl 0x2,r8
ram:0005f28a  add r13,r8
ram:0005f28c  ld.hu 0x0[r8],r12
ram:0005f290  cmp 0x4,r12
ram:0005f292  bne 0x0005f2a8
ram:0005f294  ld.hu 0x2[r8],r10
ram:0005f298  movhi 0xf,r0,r16
ram:0005f29c  ld.w 0x5c80[r16],r16
ram:0005f2a0  mul 0xa,r10,r0
ram:0005f2a4  add r16,r10
ram:0005f2a6  br 0x0005f2aa
ram:0005f2a8  LAB_ram_0005f2a8: mov 0x0,r10
ram:0005f2aa  LAB_ram_0005f2aa: jmp [lp]
*/
