// FUN_ram_000c0196 @ ram:000c0196  (42 bytes)

void FUN_ram_000c0196(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000ac098();
  FUN_ram_000bfd34(uVar1);
  return;
}


/* ---- disassembly ----
ram:000c0196  mov r29,r6
ram:000c0198  mov r26,r7
ram:000c019a  mov r27,r8
ram:000c019c  jarl 0x000ac098,lp
ram:000c01a0  mov r10,r6
ram:000c01a2  jarl 0x000bfd34,lp
ram:000c01a6  ld.w 0x1c[sp],r26
ram:000c01aa  ld.w 0x18[sp],r27
ram:000c01ae  ld.w 0x14[sp],r29
ram:000c01b2  ld.w 0x24[sp],lp
ram:000c01b6  ld.w 0x20[sp],r28
ram:000c01ba  addi 0x28,sp,sp
ram:000c01be  jmp [lp]
*/
