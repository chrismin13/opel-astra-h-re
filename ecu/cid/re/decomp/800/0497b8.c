// Txt_TotalHeight @ ram:000497b8  (42 bytes)

short Txt_TotalHeight(void)

{
  uint uVar1;
  short sVar2;
  
  sVar2 = 0;
  for (uVar1 = 0; uVar1 < DAT_ram_01089705; uVar1 = uVar1 + 1 & 0xff) {
    sVar2 = sVar2 + (ushort)(byte)(&DAT_ram_01089708)[uVar1];
  }
  return sVar2;
}


/* ---- disassembly ----
ram:000497b8  mov 0x0,r11
ram:000497ba  mov 0x0,r10
ram:000497bc  br 0x000497d0
ram:000497be  LAB_ram_000497be: mov r10,r17
ram:000497c0  movhi 0x109,r17,r17
ram:000497c4  ld.bu -0x68f8[r17],r15
ram:000497c8  add 0x1,r10
ram:000497ca  zxb r10
ram:000497cc  add r15,r11
ram:000497ce  zxh r11
ram:000497d0  LAB_ram_000497d0: movhi 0x109,r0,r12
ram:000497d4  ld.bu -0x68fb[r12],r12
ram:000497d8  cmp r12,r10
ram:000497da  bc 0x000497be
ram:000497dc  mov r11,r10
ram:000497de  zxh r10
ram:000497e0  jmp [lp]
*/
