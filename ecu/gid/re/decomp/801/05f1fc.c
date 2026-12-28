// FUN_ram_0005f1fc @ ram:0005f1fc  (40 bytes)

undefined * FUN_ram_0005f1fc(undefined4 param_1,int param_2,uint param_3)

{
  undefined *puVar1;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (*(short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)) == 0x13)) {
    puVar1 = &DAT_ram_000f97b8;
  }
  else {
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:0005f1fc  ld.hu 0x8[r7],r17
ram:0005f200  zxb r8
ram:0005f202  cmp r8,r17
ram:0005f204  bnh 0x0005f220
ram:0005f206  ld.w 0x4[r7],r12
ram:0005f20a  shl 0x2,r8
ram:0005f20c  add r12,r8
ram:0005f20e  ld.hu 0x0[r8],r11
ram:0005f212  addi -0x13,r11,r0
ram:0005f216  bne 0x0005f220
ram:0005f218  mov 0xf97b8,r10
ram:0005f21e  br 0x0005f222
ram:0005f220  LAB_ram_0005f220: mov 0x0,r10
ram:0005f222  LAB_ram_0005f222: jmp [lp]
*/
