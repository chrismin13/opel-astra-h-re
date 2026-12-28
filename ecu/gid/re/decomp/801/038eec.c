// FUN_ram_00038eec @ ram:00038eec  (42 bytes)

int FUN_ram_00038eec(int param_1,ushort param_2)

{
  return (uint)param_2 + param_1 * 1000;
}


/* ---- disassembly ----
ram:00038eec  add -0x10,sp
ram:00038eee  st.w r7,0x4[sp]
ram:00038ef2  st.w r6,0x0[sp]
ram:00038ef6  ld.w 0x0[sp],r17
ram:00038efa  movea 0x3e8,r0,r15
ram:00038efe  mov r15,r16
ram:00038f00  mulu r17,r16,r0
ram:00038f04  mov r16,r17
ram:00038f06  ld.hu 0x4[sp],r14
ram:00038f0a  mov r14,r11
ram:00038f0c  add r17,r11
ram:00038f0e  mov r11,r10
ram:00038f10  addi 0x10,sp,sp
ram:00038f14  jmp [lp]
*/
