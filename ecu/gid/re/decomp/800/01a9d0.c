// FUN_ram_0001a9d0 @ ram:0001a9d0  (86 bytes)

void FUN_ram_0001a9d0(undefined1 param_1,byte param_2)

{
  FUN_ram_0000a558();
  DAT_ram_0104503e = DAT_ram_0104503e & 0xfe | param_2 & 1;
  DAT_ram_0104503f = param_1;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001a9d0  add -0xc,sp
ram:0001a9d2  st.w lp,0x8[sp]
ram:0001a9d6  st.w r28,0x4[sp]
ram:0001a9da  st.w r29,0x0[sp]
ram:0001a9de  mov r6,r29
ram:0001a9e0  zxb r29
ram:0001a9e2  mov r7,r28
ram:0001a9e4  zxb r28
ram:0001a9e6  jarl 0x0000a558,lp
ram:0001a9ea  mov r28,r17
ram:0001a9ec  movhi 0x104,r0,r16
ram:0001a9f0  ld.b 0x503e[r16],r16
ram:0001a9f4  movea 0xfe,r0,r18
ram:0001a9f8  and r18,r16
ram:0001a9fa  andi 0x1,r17,r15
ram:0001a9fe  or r15,r16
ram:0001aa00  movhi 0x104,r0,r1
ram:0001aa04  st.b r16,0x503e[r1]
ram:0001aa08  mov r29,r14
ram:0001aa0a  movhi 0x104,r0,r1
ram:0001aa0e  st.b r14,0x503f[r1]
ram:0001aa12  jarl 0x0000a526,lp
ram:0001aa16  ld.w 0x8[sp],lp
ram:0001aa1a  ld.w 0x0[sp],r29
ram:0001aa1e  ld.w 0x4[sp],r28
ram:0001aa22  add 0xc,sp
ram:0001aa24  jmp [lp]
*/
