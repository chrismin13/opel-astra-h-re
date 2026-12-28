// FUN_ram_0001a92e @ ram:0001a92e  (86 bytes)

void FUN_ram_0001a92e(undefined1 param_1,byte param_2)

{
  FUN_ram_0000a558();
  DAT_ram_01045038 = DAT_ram_01045038 & 0xfe | param_2 & 1;
  DAT_ram_01045039 = param_1;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001a92e  add -0xc,sp
ram:0001a930  st.w lp,0x8[sp]
ram:0001a934  st.w r28,0x4[sp]
ram:0001a938  st.w r29,0x0[sp]
ram:0001a93c  mov r6,r29
ram:0001a93e  zxb r29
ram:0001a940  mov r7,r28
ram:0001a942  zxb r28
ram:0001a944  jarl 0x0000a558,lp
ram:0001a948  mov r28,r17
ram:0001a94a  movhi 0x104,r0,r16
ram:0001a94e  ld.b 0x5038[r16],r16
ram:0001a952  movea 0xfe,r0,r18
ram:0001a956  and r18,r16
ram:0001a958  andi 0x1,r17,r15
ram:0001a95c  or r15,r16
ram:0001a95e  movhi 0x104,r0,r1
ram:0001a962  st.b r16,0x5038[r1]
ram:0001a966  mov r29,r14
ram:0001a968  movhi 0x104,r0,r1
ram:0001a96c  st.b r14,0x5039[r1]
ram:0001a970  jarl 0x0000a526,lp
ram:0001a974  ld.w 0x8[sp],lp
ram:0001a978  ld.w 0x0[sp],r29
ram:0001a97c  ld.w 0x4[sp],r28
ram:0001a980  add 0xc,sp
ram:0001a982  jmp [lp]
*/
