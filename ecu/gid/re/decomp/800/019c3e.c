// FUN_ram_00019c3e @ ram:00019c3e  (78 bytes)

void FUN_ram_00019c3e(uint param_1)

{
  FUN_ram_0000a558();
  DAT_ram_01044e06 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_01044e07 = (undefined1)(param_1 & 0xffff);
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:00019c3e  add -0x8,sp
ram:00019c40  st.w lp,0x4[sp]
ram:00019c44  st.w r29,0x0[sp]
ram:00019c48  mov r6,r29
ram:00019c4a  zxh r29
ram:00019c4c  jarl 0x0000a558,lp
ram:00019c50  mov r29,r17
ram:00019c52  mov r17,r16
ram:00019c54  sar 0x8,r16
ram:00019c56  andi 0xff,r16,r15
ram:00019c5a  mov r15,r14
ram:00019c5c  zxb r14
ram:00019c5e  mov r14,r13
ram:00019c60  movhi 0x104,r0,r1
ram:00019c64  st.b r13,0x4e06[r1]
ram:00019c68  mov r29,r12
ram:00019c6a  andi 0xff,r12,r11
ram:00019c6e  mov r11,r10
ram:00019c70  zxb r10
ram:00019c72  mov r10,r17
ram:00019c74  movhi 0x104,r0,r1
ram:00019c78  st.b r17,0x4e07[r1]
ram:00019c7c  jarl 0x0000a526,lp
ram:00019c80  ld.w 0x4[sp],lp
ram:00019c84  ld.w 0x0[sp],r29
ram:00019c88  add 0x8,sp
ram:00019c8a  jmp [lp]
*/
