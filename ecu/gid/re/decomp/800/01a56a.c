// FUN_ram_0001a56a @ ram:0001a56a  (110 bytes)

void FUN_ram_0001a56a(byte param_1,byte param_2)

{
  FUN_ram_0000a558();
  DAT_ram_01045011 = DAT_ram_01045011 & 0xcf | (param_2 & 1) << 5 | (param_1 & 1) << 4;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001a56a  add -0xc,sp
ram:0001a56c  st.w lp,0x8[sp]
ram:0001a570  st.w r28,0x4[sp]
ram:0001a574  st.w r29,0x0[sp]
ram:0001a578  mov r6,r29
ram:0001a57a  zxb r29
ram:0001a57c  mov r7,r28
ram:0001a57e  zxb r28
ram:0001a580  jarl 0x0000a558,lp
ram:0001a584  mov r28,r17
ram:0001a586  movhi 0x104,r0,r16
ram:0001a58a  ld.b 0x5011[r16],r16
ram:0001a58e  movea 0xdf,r0,r18
ram:0001a592  and r18,r16
ram:0001a594  andi 0x1,r17,r15
ram:0001a598  shl 0x5,r15
ram:0001a59a  or r15,r16
ram:0001a59c  movhi 0x104,r0,r1
ram:0001a5a0  st.b r16,0x5011[r1]
ram:0001a5a4  mov r29,r14
ram:0001a5a6  movhi 0x104,r0,r13
ram:0001a5aa  ld.b 0x5011[r13],r13
ram:0001a5ae  movea 0xef,r0,r18
ram:0001a5b2  and r18,r13
ram:0001a5b4  andi 0x1,r14,r12
ram:0001a5b8  shl 0x4,r12
ram:0001a5ba  or r12,r13
ram:0001a5bc  movhi 0x104,r0,r1
ram:0001a5c0  st.b r13,0x5011[r1]
ram:0001a5c4  jarl 0x0000a526,lp
ram:0001a5c8  ld.w 0x8[sp],lp
ram:0001a5cc  ld.w 0x0[sp],r29
ram:0001a5d0  ld.w 0x4[sp],r28
ram:0001a5d4  add 0xc,sp
ram:0001a5d6  jmp [lp]
*/
