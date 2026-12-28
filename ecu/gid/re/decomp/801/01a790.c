// FUN_ram_0001a790 @ ram:0001a790  (140 bytes)

void FUN_ram_0001a790(uint param_1,byte param_2)

{
  FUN_ram_0000a558();
  DAT_ram_01045948 = DAT_ram_01045948 & 0xfe | param_2 & 1;
  DAT_ram_01045949 = (undefined1)((int)(param_1 & 0xffff) >> 4);
  DAT_ram_0104594a = DAT_ram_0104594a & 0xf | (byte)((param_1 & 0xf) << 4);
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001a790  add -0xc,sp
ram:0001a792  st.w lp,0x8[sp]
ram:0001a796  st.w r28,0x4[sp]
ram:0001a79a  st.w r29,0x0[sp]
ram:0001a79e  mov r6,r29
ram:0001a7a0  zxh r29
ram:0001a7a2  mov r7,r28
ram:0001a7a4  zxb r28
ram:0001a7a6  jarl 0x0000a558,lp
ram:0001a7aa  mov r28,r17
ram:0001a7ac  movhi 0x104,r0,r16
ram:0001a7b0  ld.b 0x5948[r16],r16
ram:0001a7b4  movea 0xfe,r0,r18
ram:0001a7b8  and r18,r16
ram:0001a7ba  andi 0x1,r17,r15
ram:0001a7be  or r15,r16
ram:0001a7c0  movhi 0x104,r0,r1
ram:0001a7c4  st.b r16,0x5948[r1]
ram:0001a7c8  mov r29,r14
ram:0001a7ca  mov r14,r13
ram:0001a7cc  sar 0x4,r13
ram:0001a7ce  andi 0xff,r13,r12
ram:0001a7d2  mov r12,r11
ram:0001a7d4  zxb r11
ram:0001a7d6  mov r11,r10
ram:0001a7d8  movhi 0x104,r0,r1
ram:0001a7dc  st.b r10,0x5949[r1]
ram:0001a7e0  mov r29,r17
ram:0001a7e2  andi 0xf,r17,r16
ram:0001a7e6  mov r16,r15
ram:0001a7e8  zxb r15
ram:0001a7ea  mov r15,r14
ram:0001a7ec  movhi 0x104,r0,r13
ram:0001a7f0  ld.b 0x594a[r13],r13
ram:0001a7f4  mov 0xf,r18
ram:0001a7f6  and r18,r13
ram:0001a7f8  andi 0xf,r14,r12
ram:0001a7fc  shl 0x4,r12
ram:0001a7fe  or r12,r13
ram:0001a800  movhi 0x104,r0,r1
ram:0001a804  st.b r13,0x594a[r1]
ram:0001a808  jarl 0x0000a526,lp
ram:0001a80c  ld.w 0x8[sp],lp
ram:0001a810  ld.w 0x0[sp],r29
ram:0001a814  ld.w 0x4[sp],r28
ram:0001a818  add 0xc,sp
ram:0001a81a  jmp [lp]
*/
