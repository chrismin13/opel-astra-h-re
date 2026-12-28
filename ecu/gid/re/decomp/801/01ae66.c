// FUN_ram_0001ae66 @ ram:0001ae66  (120 bytes)

void FUN_ram_0001ae66(uint param_1,byte param_2)

{
  FUN_ram_0000a558();
  DAT_ram_01045978 = DAT_ram_01045978 & 0xfe | param_2 & 1;
  DAT_ram_0104597b = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_0104597c = (undefined1)(param_1 & 0xffff);
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001ae66  add -0xc,sp
ram:0001ae68  st.w lp,0x8[sp]
ram:0001ae6c  st.w r28,0x4[sp]
ram:0001ae70  st.w r29,0x0[sp]
ram:0001ae74  mov r6,r29
ram:0001ae76  zxh r29
ram:0001ae78  mov r7,r28
ram:0001ae7a  zxb r28
ram:0001ae7c  jarl 0x0000a558,lp
ram:0001ae80  mov r28,r17
ram:0001ae82  movhi 0x104,r0,r16
ram:0001ae86  ld.b 0x5978[r16],r16
ram:0001ae8a  movea 0xfe,r0,r18
ram:0001ae8e  and r18,r16
ram:0001ae90  andi 0x1,r17,r15
ram:0001ae94  or r15,r16
ram:0001ae96  movhi 0x104,r0,r1
ram:0001ae9a  st.b r16,0x5978[r1]
ram:0001ae9e  mov r29,r14
ram:0001aea0  mov r14,r13
ram:0001aea2  sar 0x8,r13
ram:0001aea4  andi 0xff,r13,r12
ram:0001aea8  mov r12,r11
ram:0001aeaa  zxb r11
ram:0001aeac  mov r11,r10
ram:0001aeae  movhi 0x104,r0,r1
ram:0001aeb2  st.b r10,0x597b[r1]
ram:0001aeb6  mov r29,r17
ram:0001aeb8  andi 0xff,r17,r16
ram:0001aebc  mov r16,r15
ram:0001aebe  zxb r15
ram:0001aec0  mov r15,r14
ram:0001aec2  movhi 0x104,r0,r1
ram:0001aec6  st.b r14,0x597c[r1]
ram:0001aeca  jarl 0x0000a526,lp
ram:0001aece  ld.w 0x8[sp],lp
ram:0001aed2  ld.w 0x0[sp],r29
ram:0001aed6  ld.w 0x4[sp],r28
ram:0001aeda  add 0xc,sp
ram:0001aedc  jmp [lp]
*/
