// FUN_ram_000193fe @ ram:000193fe  (98 bytes)

void FUN_ram_000193fe(uint param_1)

{
  FUN_ram_0000a558();
  DAT_ram_01044eea = DAT_ram_01044eea & 0xf0 | (byte)((param_1 & 0xffff) >> 8) & 0xf;
  DAT_ram_01044eeb = (undefined1)(param_1 & 0xffff);
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:000193fe  add -0x8,sp
ram:00019400  st.w lp,0x4[sp]
ram:00019404  st.w r29,0x0[sp]
ram:00019408  mov r6,r29
ram:0001940a  zxh r29
ram:0001940c  jarl 0x0000a558,lp
ram:00019410  mov r29,r17
ram:00019412  mov r17,r16
ram:00019414  sar 0x8,r16
ram:00019416  andi 0xf,r16,r15
ram:0001941a  mov r15,r14
ram:0001941c  zxb r14
ram:0001941e  mov r14,r13
ram:00019420  movhi 0x104,r0,r12
ram:00019424  ld.b 0x4eea[r12],r12
ram:00019428  movea 0xf0,r0,r18
ram:0001942c  and r18,r12
ram:0001942e  andi 0xf,r13,r11
ram:00019432  or r11,r12
ram:00019434  movhi 0x104,r0,r1
ram:00019438  st.b r12,0x4eea[r1]
ram:0001943c  mov r29,r10
ram:0001943e  andi 0xff,r10,r17
ram:00019442  mov r17,r16
ram:00019444  zxb r16
ram:00019446  mov r16,r15
ram:00019448  movhi 0x104,r0,r1
ram:0001944c  st.b r15,0x4eeb[r1]
ram:00019450  jarl 0x0000a526,lp
ram:00019454  ld.w 0x4[sp],lp
ram:00019458  ld.w 0x0[sp],r29
ram:0001945c  add 0x8,sp
ram:0001945e  jmp [lp]
*/
