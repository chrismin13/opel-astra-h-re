// FUN_ram_0001a0b4 @ ram:0001a0b4  (108 bytes)

void FUN_ram_0001a0b4(byte param_1,byte param_2)

{
  FUN_ram_0000a558();
  DAT_ram_01044ff0 = DAT_ram_01044ff0 & 0xf0 | (param_2 & 1) << 3 | param_1 & 7;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001a0b4  add -0xc,sp
ram:0001a0b6  st.w lp,0x8[sp]
ram:0001a0ba  st.w r28,0x4[sp]
ram:0001a0be  st.w r29,0x0[sp]
ram:0001a0c2  mov r6,r29
ram:0001a0c4  zxb r29
ram:0001a0c6  mov r7,r28
ram:0001a0c8  zxb r28
ram:0001a0ca  jarl 0x0000a558,lp
ram:0001a0ce  mov r28,r17
ram:0001a0d0  movhi 0x104,r0,r16
ram:0001a0d4  ld.b 0x4ff0[r16],r16
ram:0001a0d8  movea 0xf7,r0,r18
ram:0001a0dc  and r18,r16
ram:0001a0de  andi 0x1,r17,r15
ram:0001a0e2  shl 0x3,r15
ram:0001a0e4  or r15,r16
ram:0001a0e6  movhi 0x104,r0,r1
ram:0001a0ea  st.b r16,0x4ff0[r1]
ram:0001a0ee  mov r29,r14
ram:0001a0f0  movhi 0x104,r0,r13
ram:0001a0f4  ld.b 0x4ff0[r13],r13
ram:0001a0f8  movea 0xf8,r0,r18
ram:0001a0fc  and r18,r13
ram:0001a0fe  andi 0x7,r14,r12
ram:0001a102  or r12,r13
ram:0001a104  movhi 0x104,r0,r1
ram:0001a108  st.b r13,0x4ff0[r1]
ram:0001a10c  jarl 0x0000a526,lp
ram:0001a110  ld.w 0x8[sp],lp
ram:0001a114  ld.w 0x0[sp],r29
ram:0001a118  ld.w 0x4[sp],r28
ram:0001a11c  add 0xc,sp
ram:0001a11e  jmp [lp]
*/
