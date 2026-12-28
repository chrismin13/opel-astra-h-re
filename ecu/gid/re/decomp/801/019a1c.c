// FUN_ram_00019a1c @ ram:00019a1c  (86 bytes)

void FUN_ram_00019a1c(undefined1 param_1,byte param_2)

{
  FUN_ram_0000a558();
  DAT_ram_01045898 = DAT_ram_01045898 & 0xfe | param_2 & 1;
  DAT_ram_01045899 = param_1;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:00019a1c  add -0xc,sp
ram:00019a1e  st.w lp,0x8[sp]
ram:00019a22  st.w r28,0x4[sp]
ram:00019a26  st.w r29,0x0[sp]
ram:00019a2a  mov r6,r29
ram:00019a2c  zxb r29
ram:00019a2e  mov r7,r28
ram:00019a30  zxb r28
ram:00019a32  jarl 0x0000a558,lp
ram:00019a36  mov r28,r17
ram:00019a38  movhi 0x104,r0,r16
ram:00019a3c  ld.b 0x5898[r16],r16
ram:00019a40  movea 0xfe,r0,r18
ram:00019a44  and r18,r16
ram:00019a46  andi 0x1,r17,r15
ram:00019a4a  or r15,r16
ram:00019a4c  movhi 0x104,r0,r1
ram:00019a50  st.b r16,0x5898[r1]
ram:00019a54  mov r29,r14
ram:00019a56  movhi 0x104,r0,r1
ram:00019a5a  st.b r14,0x5899[r1]
ram:00019a5e  jarl 0x0000a526,lp
ram:00019a62  ld.w 0x8[sp],lp
ram:00019a66  ld.w 0x0[sp],r29
ram:00019a6a  ld.w 0x4[sp],r28
ram:00019a6e  add 0xc,sp
ram:00019a70  jmp [lp]
*/
