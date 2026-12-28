// FUN_ram_0005f3e6 @ ram:0005f3e6  (50 bytes)

undefined * FUN_ram_0005f3e6(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 2)) {
    puVar2 = PTR_DAT_ram_000f7118_ram_000f7010 + (uint)(ushort)psVar1[1] * 0xc;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f3e6  ld.hu 0x8[r7],r17
ram:0005f3ea  zxb r8
ram:0005f3ec  cmp r8,r17
ram:0005f3ee  bnh 0x0005f414
ram:0005f3f0  ld.w 0x4[r7],r13
ram:0005f3f4  shl 0x2,r8
ram:0005f3f6  add r13,r8
ram:0005f3f8  ld.hu 0x0[r8],r12
ram:0005f3fc  cmp 0x2,r12
ram:0005f3fe  bne 0x0005f414
ram:0005f400  ld.hu 0x2[r8],r10
ram:0005f404  movhi 0xf,r0,r16
ram:0005f408  ld.w 0x7010[r16],r16
ram:0005f40c  mul 0xc,r10,r0
ram:0005f410  add r16,r10
ram:0005f412  br 0x0005f416
ram:0005f414  LAB_ram_0005f414: mov 0x0,r10
ram:0005f416  LAB_ram_0005f416: jmp [lp]
*/
