// FUN_ram_0005f224 @ ram:0005f224  (50 bytes)

undefined * FUN_ram_0005f224(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 6)) {
    puVar2 = PTR_DAT_ram_000f78b4_ram_000f700c + (uint)(ushort)psVar1[1] * 0x16;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f224  ld.hu 0x8[r7],r17
ram:0005f228  zxb r8
ram:0005f22a  cmp r8,r17
ram:0005f22c  bnh 0x0005f252
ram:0005f22e  ld.w 0x4[r7],r13
ram:0005f232  shl 0x2,r8
ram:0005f234  add r13,r8
ram:0005f236  ld.hu 0x0[r8],r12
ram:0005f23a  cmp 0x6,r12
ram:0005f23c  bne 0x0005f252
ram:0005f23e  ld.hu 0x2[r8],r10
ram:0005f242  movhi 0xf,r0,r16
ram:0005f246  ld.w 0x700c[r16],r16
ram:0005f24a  mul 0x16,r10,r0
ram:0005f24e  add r16,r10
ram:0005f250  br 0x0005f254
ram:0005f252  LAB_ram_0005f252: mov 0x0,r10
ram:0005f254  LAB_ram_0005f254: jmp [lp]
*/
