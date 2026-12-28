// FUN_ram_0005f3ac @ ram:0005f3ac  (50 bytes)

undefined * FUN_ram_0005f3ac(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 2)) {
    puVar2 = PTR_DAT_ram_000f5d7c_ram_000f5c74 + (uint)(ushort)psVar1[1] * 0xc;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005f3ac  ld.hu 0x8[r7],r17
ram:0005f3b0  zxb r8
ram:0005f3b2  cmp r8,r17
ram:0005f3b4  bnh 0x0005f3da
ram:0005f3b6  ld.w 0x4[r7],r13
ram:0005f3ba  shl 0x2,r8
ram:0005f3bc  add r13,r8
ram:0005f3be  ld.hu 0x0[r8],r12
ram:0005f3c2  cmp 0x2,r12
ram:0005f3c4  bne 0x0005f3da
ram:0005f3c6  ld.hu 0x2[r8],r10
ram:0005f3ca  movhi 0xf,r0,r16
ram:0005f3ce  ld.w 0x5c74[r16],r16
ram:0005f3d2  mul 0xc,r10,r0
ram:0005f3d6  add r16,r10
ram:0005f3d8  br 0x0005f3dc
ram:0005f3da  LAB_ram_0005f3da: mov 0x0,r10
ram:0005f3dc  LAB_ram_0005f3dc: jmp [lp]
*/
