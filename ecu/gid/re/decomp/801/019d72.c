// FUN_ram_00019d72 @ ram:00019d72  (78 bytes)

void FUN_ram_00019d72(uint param_1)

{
  FUN_ram_0000a558();
  DAT_ram_01045905 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_01045906 = (undefined1)(param_1 & 0xffff);
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:00019d72  add -0x8,sp
ram:00019d74  st.w lp,0x4[sp]
ram:00019d78  st.w r29,0x0[sp]
ram:00019d7c  mov r6,r29
ram:00019d7e  zxh r29
ram:00019d80  jarl 0x0000a558,lp
ram:00019d84  mov r29,r17
ram:00019d86  mov r17,r16
ram:00019d88  sar 0x8,r16
ram:00019d8a  andi 0xff,r16,r15
ram:00019d8e  mov r15,r14
ram:00019d90  zxb r14
ram:00019d92  mov r14,r13
ram:00019d94  movhi 0x104,r0,r1
ram:00019d98  st.b r13,0x5905[r1]
ram:00019d9c  mov r29,r12
ram:00019d9e  andi 0xff,r12,r11
ram:00019da2  mov r11,r10
ram:00019da4  zxb r10
ram:00019da6  mov r10,r17
ram:00019da8  movhi 0x104,r0,r1
ram:00019dac  st.b r17,0x5906[r1]
ram:00019db0  jarl 0x0000a526,lp
ram:00019db4  ld.w 0x4[sp],lp
ram:00019db8  ld.w 0x0[sp],r29
ram:00019dbc  add 0x8,sp
ram:00019dbe  jmp [lp]
*/
