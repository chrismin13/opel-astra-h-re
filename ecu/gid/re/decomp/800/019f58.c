// FUN_ram_00019f58 @ ram:00019f58  (88 bytes)

void FUN_ram_00019f58(undefined1 param_1,byte param_2)

{
  FUN_ram_0000a558();
  DAT_ram_01044fe8 = DAT_ram_01044fe8 & 0xf7 | (param_2 & 1) << 3;
  DAT_ram_01044feb = param_1;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:00019f58  add -0xc,sp
ram:00019f5a  st.w lp,0x8[sp]
ram:00019f5e  st.w r28,0x4[sp]
ram:00019f62  st.w r29,0x0[sp]
ram:00019f66  mov r6,r29
ram:00019f68  zxb r29
ram:00019f6a  mov r7,r28
ram:00019f6c  zxb r28
ram:00019f6e  jarl 0x0000a558,lp
ram:00019f72  mov r28,r17
ram:00019f74  movhi 0x104,r0,r16
ram:00019f78  ld.b 0x4fe8[r16],r16
ram:00019f7c  movea 0xf7,r0,r18
ram:00019f80  and r18,r16
ram:00019f82  andi 0x1,r17,r15
ram:00019f86  shl 0x3,r15
ram:00019f88  or r15,r16
ram:00019f8a  movhi 0x104,r0,r1
ram:00019f8e  st.b r16,0x4fe8[r1]
ram:00019f92  mov r29,r14
ram:00019f94  movhi 0x104,r0,r1
ram:00019f98  st.b r14,0x4feb[r1]
ram:00019f9c  jarl 0x0000a526,lp
ram:00019fa0  ld.w 0x8[sp],lp
ram:00019fa4  ld.w 0x0[sp],r29
ram:00019fa8  ld.w 0x4[sp],r28
ram:00019fac  add 0xc,sp
ram:00019fae  jmp [lp]
*/
