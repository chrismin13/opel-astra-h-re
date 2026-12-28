// FUN_ram_0001a3e0 @ ram:0001a3e0  (108 bytes)

void FUN_ram_0001a3e0(byte param_1,byte param_2)

{
  FUN_ram_0000a558();
  DAT_ram_0104592f = DAT_ram_0104592f & 0xf8 | (param_2 & 1) << 2 | param_1 & 3;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001a3e0  add -0xc,sp
ram:0001a3e2  st.w lp,0x8[sp]
ram:0001a3e6  st.w r28,0x4[sp]
ram:0001a3ea  st.w r29,0x0[sp]
ram:0001a3ee  mov r6,r29
ram:0001a3f0  zxb r29
ram:0001a3f2  mov r7,r28
ram:0001a3f4  zxb r28
ram:0001a3f6  jarl 0x0000a558,lp
ram:0001a3fa  mov r28,r17
ram:0001a3fc  movhi 0x104,r0,r16
ram:0001a400  ld.b 0x592f[r16],r16
ram:0001a404  movea 0xfb,r0,r18
ram:0001a408  and r18,r16
ram:0001a40a  andi 0x1,r17,r15
ram:0001a40e  shl 0x2,r15
ram:0001a410  or r15,r16
ram:0001a412  movhi 0x104,r0,r1
ram:0001a416  st.b r16,0x592f[r1]
ram:0001a41a  mov r29,r14
ram:0001a41c  movhi 0x104,r0,r13
ram:0001a420  ld.b 0x592f[r13],r13
ram:0001a424  movea 0xfc,r0,r18
ram:0001a428  and r18,r13
ram:0001a42a  andi 0x3,r14,r12
ram:0001a42e  or r12,r13
ram:0001a430  movhi 0x104,r0,r1
ram:0001a434  st.b r13,0x592f[r1]
ram:0001a438  jarl 0x0000a526,lp
ram:0001a43c  ld.w 0x8[sp],lp
ram:0001a440  ld.w 0x0[sp],r29
ram:0001a444  ld.w 0x4[sp],r28
ram:0001a448  add 0xc,sp
ram:0001a44a  jmp [lp]
*/
