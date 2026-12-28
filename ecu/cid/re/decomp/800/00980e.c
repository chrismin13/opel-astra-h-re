// concat16 @ ram:0000980e  (44 bytes)

/* Joins two 16-bit values */

undefined4 concat16(undefined2 param_1,undefined2 param_2)

{
  return CONCAT22(param_2,param_1);
}


/* ---- disassembly ----
ram:0000980e  zxh r6
ram:00009810  sxh r7
ram:00009812  mov r10,r17
ram:00009814  movhi -0x1,r0,r18
ram:00009818  and r18,r17
ram:0000981a  andi 0xffff,r6,r16
ram:0000981e  or r16,r17
ram:00009820  mov r17,r10
ram:00009822  mov r10,r15
ram:00009824  ori 0xffff,r0,r18
ram:00009828  and r18,r15
ram:0000982a  andi 0xffff,r7,r14
ram:0000982e  shl 0x10,r14
ram:00009830  or r14,r15
ram:00009832  mov r15,r10
ram:00009834  mov r10,r11
ram:00009836  mov r11,r10
ram:00009838  jmp [lp]
*/
