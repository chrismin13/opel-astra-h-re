// FUN_ram_0005f1c2 @ ram:0005f1c2  (40 bytes)

undefined * FUN_ram_0005f1c2(undefined4 param_1,int param_2,uint param_3)

{
  undefined *puVar1;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (*(short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)) == 0x13)) {
    puVar1 = &DAT_ram_000f841c;
  }
  else {
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:0005f1c2  ld.hu 0x8[r7],r17
ram:0005f1c6  zxb r8
ram:0005f1c8  cmp r8,r17
ram:0005f1ca  bnh 0x0005f1e6
ram:0005f1cc  ld.w 0x4[r7],r12
ram:0005f1d0  shl 0x2,r8
ram:0005f1d2  add r12,r8
ram:0005f1d4  ld.hu 0x0[r8],r11
ram:0005f1d8  addi -0x13,r11,r0
ram:0005f1dc  bne 0x0005f1e6
ram:0005f1de  mov 0xf841c,r10
ram:0005f1e4  br 0x0005f1e8
ram:0005f1e6  LAB_ram_0005f1e6: mov 0x0,r10
ram:0005f1e8  LAB_ram_0005f1e8: jmp [lp]
*/
