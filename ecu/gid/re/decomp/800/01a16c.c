// FUN_ram_0001a16c @ ram:0001a16c  (86 bytes)

void FUN_ram_0001a16c(undefined1 param_1,byte param_2)

{
  FUN_ram_0000a558();
  DAT_ram_01044ffc = DAT_ram_01044ffc & 0xfe | param_2 & 1;
  DAT_ram_01044ffd = param_1;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001a16c  add -0xc,sp
ram:0001a16e  st.w lp,0x8[sp]
ram:0001a172  st.w r28,0x4[sp]
ram:0001a176  st.w r29,0x0[sp]
ram:0001a17a  mov r6,r29
ram:0001a17c  zxb r29
ram:0001a17e  mov r7,r28
ram:0001a180  zxb r28
ram:0001a182  jarl 0x0000a558,lp
ram:0001a186  mov r28,r17
ram:0001a188  movhi 0x104,r0,r16
ram:0001a18c  ld.b 0x4ffc[r16],r16
ram:0001a190  movea 0xfe,r0,r18
ram:0001a194  and r18,r16
ram:0001a196  andi 0x1,r17,r15
ram:0001a19a  or r15,r16
ram:0001a19c  movhi 0x104,r0,r1
ram:0001a1a0  st.b r16,0x4ffc[r1]
ram:0001a1a4  mov r29,r14
ram:0001a1a6  movhi 0x104,r0,r1
ram:0001a1aa  st.b r14,0x4ffd[r1]
ram:0001a1ae  jarl 0x0000a526,lp
ram:0001a1b2  ld.w 0x8[sp],lp
ram:0001a1b6  ld.w 0x0[sp],r29
ram:0001a1ba  ld.w 0x4[sp],r28
ram:0001a1be  add 0xc,sp
ram:0001a1c0  jmp [lp]
*/
