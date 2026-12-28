// FUN_ram_0001afbe @ ram:0001afbe  (122 bytes)

void FUN_ram_0001afbe(uint param_1,char param_2)

{
  FUN_ram_0000a558();
  DAT_ram_01045980 = DAT_ram_01045980 & 0x7f | param_2 << 7;
  DAT_ram_01045981 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_01045982 = (undefined1)(param_1 & 0xffff);
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001afbe  add -0xc,sp
ram:0001afc0  st.w lp,0x8[sp]
ram:0001afc4  st.w r28,0x4[sp]
ram:0001afc8  st.w r29,0x0[sp]
ram:0001afcc  mov r6,r29
ram:0001afce  zxh r29
ram:0001afd0  mov r7,r28
ram:0001afd2  zxb r28
ram:0001afd4  jarl 0x0000a558,lp
ram:0001afd8  mov r28,r17
ram:0001afda  movhi 0x104,r0,r16
ram:0001afde  ld.b 0x5980[r16],r16
ram:0001afe2  movea 0x7f,r0,r18
ram:0001afe6  and r18,r16
ram:0001afe8  andi 0x1,r17,r15
ram:0001afec  shl 0x7,r15
ram:0001afee  or r15,r16
ram:0001aff0  movhi 0x104,r0,r1
ram:0001aff4  st.b r16,0x5980[r1]
ram:0001aff8  mov r29,r14
ram:0001affa  mov r14,r13
ram:0001affc  sar 0x8,r13
ram:0001affe  andi 0xff,r13,r12
ram:0001b002  mov r12,r11
ram:0001b004  zxb r11
ram:0001b006  mov r11,r10
ram:0001b008  movhi 0x104,r0,r1
ram:0001b00c  st.b r10,0x5981[r1]
ram:0001b010  mov r29,r17
ram:0001b012  andi 0xff,r17,r16
ram:0001b016  mov r16,r15
ram:0001b018  zxb r15
ram:0001b01a  mov r15,r14
ram:0001b01c  movhi 0x104,r0,r1
ram:0001b020  st.b r14,0x5982[r1]
ram:0001b024  jarl 0x0000a526,lp
ram:0001b028  ld.w 0x8[sp],lp
ram:0001b02c  ld.w 0x0[sp],r29
ram:0001b030  ld.w 0x4[sp],r28
ram:0001b034  add 0xc,sp
ram:0001b036  jmp [lp]
*/
