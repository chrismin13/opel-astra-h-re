// FUN_ram_0001a6cc @ ram:0001a6cc  (78 bytes)

void FUN_ram_0001a6cc(uint param_1)

{
  FUN_ram_0000a558();
  DAT_ram_0104501b = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_0104501c = (undefined1)(param_1 & 0xffff);
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001a6cc  add -0x8,sp
ram:0001a6ce  st.w lp,0x4[sp]
ram:0001a6d2  st.w r29,0x0[sp]
ram:0001a6d6  mov r6,r29
ram:0001a6d8  zxh r29
ram:0001a6da  jarl 0x0000a558,lp
ram:0001a6de  mov r29,r17
ram:0001a6e0  mov r17,r16
ram:0001a6e2  sar 0x8,r16
ram:0001a6e4  andi 0xff,r16,r15
ram:0001a6e8  mov r15,r14
ram:0001a6ea  zxb r14
ram:0001a6ec  mov r14,r13
ram:0001a6ee  movhi 0x104,r0,r1
ram:0001a6f2  st.b r13,0x501b[r1]
ram:0001a6f6  mov r29,r12
ram:0001a6f8  andi 0xff,r12,r11
ram:0001a6fc  mov r11,r10
ram:0001a6fe  zxb r10
ram:0001a700  mov r10,r17
ram:0001a702  movhi 0x104,r0,r1
ram:0001a706  st.b r17,0x501c[r1]
ram:0001a70a  jarl 0x0000a526,lp
ram:0001a70e  ld.w 0x4[sp],lp
ram:0001a712  ld.w 0x0[sp],r29
ram:0001a716  add 0x8,sp
ram:0001a718  jmp [lp]
*/
