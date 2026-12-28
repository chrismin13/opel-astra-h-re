// FUN_ram_000197c6 @ ram:000197c6  (78 bytes)

void FUN_ram_000197c6(uint param_1)

{
  FUN_ram_0000a558();
  DAT_ram_01045870 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_01045871 = (undefined1)(param_1 & 0xffff);
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:000197c6  add -0x8,sp
ram:000197c8  st.w lp,0x4[sp]
ram:000197cc  st.w r29,0x0[sp]
ram:000197d0  mov r6,r29
ram:000197d2  zxh r29
ram:000197d4  jarl 0x0000a558,lp
ram:000197d8  mov r29,r17
ram:000197da  mov r17,r16
ram:000197dc  sar 0x8,r16
ram:000197de  andi 0xff,r16,r15
ram:000197e2  mov r15,r14
ram:000197e4  zxb r14
ram:000197e6  mov r14,r13
ram:000197e8  movhi 0x104,r0,r1
ram:000197ec  st.b r13,0x5870[r1]
ram:000197f0  mov r29,r12
ram:000197f2  andi 0xff,r12,r11
ram:000197f6  mov r11,r10
ram:000197f8  zxb r10
ram:000197fa  mov r10,r17
ram:000197fc  movhi 0x104,r0,r1
ram:00019800  st.b r17,0x5871[r1]
ram:00019804  jarl 0x0000a526,lp
ram:00019808  ld.w 0x4[sp],lp
ram:0001980c  ld.w 0x0[sp],r29
ram:00019810  add 0x8,sp
ram:00019812  jmp [lp]
*/
