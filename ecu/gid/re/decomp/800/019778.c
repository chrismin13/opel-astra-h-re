// FUN_ram_00019778 @ ram:00019778  (78 bytes)

void FUN_ram_00019778(uint param_1)

{
  FUN_ram_0000a558();
  DAT_ram_01044f46 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_01044f47 = (undefined1)(param_1 & 0xffff);
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:00019778  add -0x8,sp
ram:0001977a  st.w lp,0x4[sp]
ram:0001977e  st.w r29,0x0[sp]
ram:00019782  mov r6,r29
ram:00019784  zxh r29
ram:00019786  jarl 0x0000a558,lp
ram:0001978a  mov r29,r17
ram:0001978c  mov r17,r16
ram:0001978e  sar 0x8,r16
ram:00019790  andi 0xff,r16,r15
ram:00019794  mov r15,r14
ram:00019796  zxb r14
ram:00019798  mov r14,r13
ram:0001979a  movhi 0x104,r0,r1
ram:0001979e  st.b r13,0x4f46[r1]
ram:000197a2  mov r29,r12
ram:000197a4  andi 0xff,r12,r11
ram:000197a8  mov r11,r10
ram:000197aa  zxb r10
ram:000197ac  mov r10,r17
ram:000197ae  movhi 0x104,r0,r1
ram:000197b2  st.b r17,0x4f47[r1]
ram:000197b6  jarl 0x0000a526,lp
ram:000197ba  ld.w 0x4[sp],lp
ram:000197be  ld.w 0x0[sp],r29
ram:000197c2  add 0x8,sp
ram:000197c4  jmp [lp]
*/
