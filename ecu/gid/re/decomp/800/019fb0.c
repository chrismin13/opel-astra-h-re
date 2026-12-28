// FUN_ram_00019fb0 @ ram:00019fb0  (88 bytes)

void FUN_ram_00019fb0(undefined1 param_1,char param_2)

{
  FUN_ram_0000a558();
  DAT_ram_01044fe9 = DAT_ram_01044fe9 & 0x7f | param_2 << 7;
  DAT_ram_01044fec = param_1;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:00019fb0  add -0xc,sp
ram:00019fb2  st.w lp,0x8[sp]
ram:00019fb6  st.w r28,0x4[sp]
ram:00019fba  st.w r29,0x0[sp]
ram:00019fbe  mov r6,r29
ram:00019fc0  zxb r29
ram:00019fc2  mov r7,r28
ram:00019fc4  zxb r28
ram:00019fc6  jarl 0x0000a558,lp
ram:00019fca  mov r28,r17
ram:00019fcc  movhi 0x104,r0,r16
ram:00019fd0  ld.b 0x4fe9[r16],r16
ram:00019fd4  movea 0x7f,r0,r18
ram:00019fd8  and r18,r16
ram:00019fda  andi 0x1,r17,r15
ram:00019fde  shl 0x7,r15
ram:00019fe0  or r15,r16
ram:00019fe2  movhi 0x104,r0,r1
ram:00019fe6  st.b r16,0x4fe9[r1]
ram:00019fea  mov r29,r14
ram:00019fec  movhi 0x104,r0,r1
ram:00019ff0  st.b r14,0x4fec[r1]
ram:00019ff4  jarl 0x0000a526,lp
ram:00019ff8  ld.w 0x8[sp],lp
ram:00019ffc  ld.w 0x0[sp],r29
ram:0001a000  ld.w 0x4[sp],r28
ram:0001a004  add 0xc,sp
ram:0001a006  jmp [lp]
*/
