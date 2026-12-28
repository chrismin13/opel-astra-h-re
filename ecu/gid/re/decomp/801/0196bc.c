// FUN_ram_000196bc @ ram:000196bc  (106 bytes)

void FUN_ram_000196bc(uint param_1)

{
  FUN_ram_0000a558();
  DAT_ram_0104586a = DAT_ram_0104586a & 0xf0 | (byte)((param_1 & 0xffff) >> 8) & 0xf;
  DAT_ram_0104586b = (undefined1)(param_1 & 0xffff);
  FUN_ram_0000a526();
  FUN_ram_000120a4(0x10);
  return;
}


/* ---- disassembly ----
ram:000196bc  add -0x8,sp
ram:000196be  st.w lp,0x4[sp]
ram:000196c2  st.w r29,0x0[sp]
ram:000196c6  mov r6,r29
ram:000196c8  zxh r29
ram:000196ca  jarl 0x0000a558,lp
ram:000196ce  mov r29,r17
ram:000196d0  mov r17,r16
ram:000196d2  sar 0x8,r16
ram:000196d4  andi 0xf,r16,r15
ram:000196d8  mov r15,r14
ram:000196da  zxb r14
ram:000196dc  mov r14,r13
ram:000196de  movhi 0x104,r0,r12
ram:000196e2  ld.b 0x586a[r12],r12
ram:000196e6  movea 0xf0,r0,r18
ram:000196ea  and r18,r12
ram:000196ec  andi 0xf,r13,r11
ram:000196f0  or r11,r12
ram:000196f2  movhi 0x104,r0,r1
ram:000196f6  st.b r12,0x586a[r1]
ram:000196fa  mov r29,r10
ram:000196fc  andi 0xff,r10,r17
ram:00019700  mov r17,r16
ram:00019702  zxb r16
ram:00019704  mov r16,r15
ram:00019706  movhi 0x104,r0,r1
ram:0001970a  st.b r15,0x586b[r1]
ram:0001970e  jarl 0x0000a526,lp
ram:00019712  movea 0x10,r0,r6
ram:00019716  jarl 0x000120a4,lp
ram:0001971a  ld.w 0x4[sp],lp
ram:0001971e  ld.w 0x0[sp],r29
ram:00019722  add 0x8,sp
ram:00019724  jmp [lp]
*/
