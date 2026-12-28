// FUN_ram_000c1056 @ ram:000c1056  (42 bytes)

void FUN_ram_000c1056(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000acf58();
  FUN_ram_000c0bf4(uVar1);
  return;
}


/* ---- disassembly ----
ram:000c1056  mov r29,r6
ram:000c1058  mov r26,r7
ram:000c105a  mov r27,r8
ram:000c105c  jarl 0x000acf58,lp
ram:000c1060  mov r10,r6
ram:000c1062  jarl 0x000c0bf4,lp
ram:000c1066  ld.w 0x1c[sp],r26
ram:000c106a  ld.w 0x18[sp],r27
ram:000c106e  ld.w 0x14[sp],r29
ram:000c1072  ld.w 0x24[sp],lp
ram:000c1076  ld.w 0x20[sp],r28
ram:000c107a  addi 0x28,sp,sp
ram:000c107e  jmp [lp]
*/
