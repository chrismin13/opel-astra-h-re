// FUN_ram_00019f00 @ ram:00019f00  (88 bytes)

void FUN_ram_00019f00(undefined1 param_1,char param_2)

{
  FUN_ram_0000a558();
  DAT_ram_01045910 = DAT_ram_01045910 & 0x7f | param_2 << 7;
  DAT_ram_01045912 = param_1;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:00019f00  add -0xc,sp
ram:00019f02  st.w lp,0x8[sp]
ram:00019f06  st.w r28,0x4[sp]
ram:00019f0a  st.w r29,0x0[sp]
ram:00019f0e  mov r6,r29
ram:00019f10  zxb r29
ram:00019f12  mov r7,r28
ram:00019f14  zxb r28
ram:00019f16  jarl 0x0000a558,lp
ram:00019f1a  mov r28,r17
ram:00019f1c  movhi 0x104,r0,r16
ram:00019f20  ld.b 0x5910[r16],r16
ram:00019f24  movea 0x7f,r0,r18
ram:00019f28  and r18,r16
ram:00019f2a  andi 0x1,r17,r15
ram:00019f2e  shl 0x7,r15
ram:00019f30  or r15,r16
ram:00019f32  movhi 0x104,r0,r1
ram:00019f36  st.b r16,0x5910[r1]
ram:00019f3a  mov r29,r14
ram:00019f3c  movhi 0x104,r0,r1
ram:00019f40  st.b r14,0x5912[r1]
ram:00019f44  jarl 0x0000a526,lp
ram:00019f48  ld.w 0x8[sp],lp
ram:00019f4c  ld.w 0x0[sp],r29
ram:00019f50  ld.w 0x4[sp],r28
ram:00019f54  add 0xc,sp
ram:00019f56  jmp [lp]
*/
