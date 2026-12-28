// FUN_ram_00019974 @ ram:00019974  (88 bytes)

void FUN_ram_00019974(undefined1 param_1,char param_2)

{
  FUN_ram_0000a558();
  DAT_ram_01044f64 = DAT_ram_01044f64 & 0x7f | param_2 << 7;
  DAT_ram_01044f65 = param_1;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:00019974  add -0xc,sp
ram:00019976  st.w lp,0x8[sp]
ram:0001997a  st.w r28,0x4[sp]
ram:0001997e  st.w r29,0x0[sp]
ram:00019982  mov r6,r29
ram:00019984  zxb r29
ram:00019986  mov r7,r28
ram:00019988  zxb r28
ram:0001998a  jarl 0x0000a558,lp
ram:0001998e  mov r28,r17
ram:00019990  movhi 0x104,r0,r16
ram:00019994  ld.b 0x4f64[r16],r16
ram:00019998  movea 0x7f,r0,r18
ram:0001999c  and r18,r16
ram:0001999e  andi 0x1,r17,r15
ram:000199a2  shl 0x7,r15
ram:000199a4  or r15,r16
ram:000199a6  movhi 0x104,r0,r1
ram:000199aa  st.b r16,0x4f64[r1]
ram:000199ae  mov r29,r14
ram:000199b0  movhi 0x104,r0,r1
ram:000199b4  st.b r14,0x4f65[r1]
ram:000199b8  jarl 0x0000a526,lp
ram:000199bc  ld.w 0x8[sp],lp
ram:000199c0  ld.w 0x0[sp],r29
ram:000199c4  ld.w 0x4[sp],r28
ram:000199c8  add 0xc,sp
ram:000199ca  jmp [lp]
*/
