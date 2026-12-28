// FUN_ram_00009766 @ ram:00009766  (44 bytes)

undefined4 FUN_ram_00009766(undefined2 param_1,undefined2 param_2)

{
  return CONCAT22(param_2,param_1);
}


/* ---- disassembly ----
ram:00009766  zxh r6
ram:00009768  sxh r7
ram:0000976a  mov r10,r17
ram:0000976c  movhi -0x1,r0,r18
ram:00009770  and r18,r17
ram:00009772  andi 0xffff,r6,r16
ram:00009776  or r16,r17
ram:00009778  mov r17,r10
ram:0000977a  mov r10,r15
ram:0000977c  ori 0xffff,r0,r18
ram:00009780  and r18,r15
ram:00009782  andi 0xffff,r7,r14
ram:00009786  shl 0x10,r14
ram:00009788  or r14,r15
ram:0000978a  mov r15,r10
ram:0000978c  mov r10,r11
ram:0000978e  mov r11,r10
ram:00009790  jmp [lp]
*/
