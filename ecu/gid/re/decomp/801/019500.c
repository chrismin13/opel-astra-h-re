// FUN_ram_00019500 @ ram:00019500  (84 bytes)

void FUN_ram_00019500(uint param_1)

{
  FUN_ram_0000a558();
  DAT_ram_01045820 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_01045821 = (undefined1)(param_1 & 0xffff);
  FUN_ram_0000a526();
  FUN_ram_000120a4(10);
  return;
}


/* ---- disassembly ----
ram:00019500  add -0x8,sp
ram:00019502  st.w lp,0x4[sp]
ram:00019506  st.w r29,0x0[sp]
ram:0001950a  mov r6,r29
ram:0001950c  zxh r29
ram:0001950e  jarl 0x0000a558,lp
ram:00019512  mov r29,r17
ram:00019514  mov r17,r16
ram:00019516  sar 0x8,r16
ram:00019518  andi 0xff,r16,r15
ram:0001951c  mov r15,r14
ram:0001951e  zxb r14
ram:00019520  mov r14,r13
ram:00019522  movhi 0x104,r0,r1
ram:00019526  st.b r13,0x5820[r1]
ram:0001952a  mov r29,r12
ram:0001952c  andi 0xff,r12,r11
ram:00019530  mov r11,r10
ram:00019532  zxb r10
ram:00019534  mov r10,r17
ram:00019536  movhi 0x104,r0,r1
ram:0001953a  st.b r17,0x5821[r1]
ram:0001953e  jarl 0x0000a526,lp
ram:00019542  mov 0xa,r6
ram:00019544  jarl 0x000120a4,lp
ram:00019548  ld.w 0x4[sp],lp
ram:0001954c  ld.w 0x0[sp],r29
ram:00019550  add 0x8,sp
ram:00019552  jmp [lp]
*/
