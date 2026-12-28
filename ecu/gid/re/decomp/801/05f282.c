// FUN_ram_0005f282 @ ram:0005f282  (50 bytes)

undefined * FUN_ram_0005f282(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 5)) {
    puVar2 = PTR_DAT_ram_000f8a3c_ram_000f703c + (uint)(ushort)psVar1[1] * 0x30;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f282  ld.hu 0x8[r7],r17
ram:0005f286  zxb r8
ram:0005f288  cmp r8,r17
ram:0005f28a  bnh 0x0005f2b0
ram:0005f28c  ld.w 0x4[r7],r13
ram:0005f290  shl 0x2,r8
ram:0005f292  add r13,r8
ram:0005f294  ld.hu 0x0[r8],r12
ram:0005f298  cmp 0x5,r12
ram:0005f29a  bne 0x0005f2b0
ram:0005f29c  ld.hu 0x2[r8],r10
ram:0005f2a0  movhi 0xf,r0,r16
ram:0005f2a4  ld.w 0x703c[r16],r16
ram:0005f2a8  mul 0x30,r10,r0
ram:0005f2ac  add r16,r10
ram:0005f2ae  br 0x0005f2b2
ram:0005f2b0  LAB_ram_0005f2b0: mov 0x0,r10
ram:0005f2b2  LAB_ram_0005f2b2: jmp [lp]
*/
