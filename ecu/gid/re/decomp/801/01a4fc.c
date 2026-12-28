// FUN_ram_0001a4fc @ ram:0001a4fc  (110 bytes)

void FUN_ram_0001a4fc(byte param_1,byte param_2)

{
  FUN_ram_0000a558();
  DAT_ram_01045934 = DAT_ram_01045934 & 0xbf | (param_2 & 1) << 6;
  DAT_ram_01045936 = DAT_ram_01045936 & 0xbf | (param_1 & 1) << 6;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001a4fc  add -0xc,sp
ram:0001a4fe  st.w lp,0x8[sp]
ram:0001a502  st.w r28,0x4[sp]
ram:0001a506  st.w r29,0x0[sp]
ram:0001a50a  mov r6,r29
ram:0001a50c  zxb r29
ram:0001a50e  mov r7,r28
ram:0001a510  zxb r28
ram:0001a512  jarl 0x0000a558,lp
ram:0001a516  mov r28,r17
ram:0001a518  movhi 0x104,r0,r16
ram:0001a51c  ld.b 0x5934[r16],r16
ram:0001a520  movea 0xbf,r0,r18
ram:0001a524  and r18,r16
ram:0001a526  andi 0x1,r17,r15
ram:0001a52a  shl 0x6,r15
ram:0001a52c  or r15,r16
ram:0001a52e  movhi 0x104,r0,r1
ram:0001a532  st.b r16,0x5934[r1]
ram:0001a536  mov r29,r14
ram:0001a538  movhi 0x104,r0,r13
ram:0001a53c  ld.b 0x5936[r13],r13
ram:0001a540  movea 0xbf,r0,r18
ram:0001a544  and r18,r13
ram:0001a546  andi 0x1,r14,r12
ram:0001a54a  shl 0x6,r12
ram:0001a54c  or r12,r13
ram:0001a54e  movhi 0x104,r0,r1
ram:0001a552  st.b r13,0x5936[r1]
ram:0001a556  jarl 0x0000a526,lp
ram:0001a55a  ld.w 0x8[sp],lp
ram:0001a55e  ld.w 0x0[sp],r29
ram:0001a562  ld.w 0x4[sp],r28
ram:0001a566  add 0xc,sp
ram:0001a568  jmp [lp]
*/
