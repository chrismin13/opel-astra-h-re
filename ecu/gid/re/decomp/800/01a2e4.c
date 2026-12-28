// FUN_ram_0001a2e4 @ ram:0001a2e4  (110 bytes)

void FUN_ram_0001a2e4(byte param_1,byte param_2)

{
  FUN_ram_0000a558();
  DAT_ram_01045004 = DAT_ram_01045004 & 0xe7 | (param_2 & 1) << 3 | (param_1 & 1) << 4;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001a2e4  add -0xc,sp
ram:0001a2e6  st.w lp,0x8[sp]
ram:0001a2ea  st.w r28,0x4[sp]
ram:0001a2ee  st.w r29,0x0[sp]
ram:0001a2f2  mov r6,r29
ram:0001a2f4  zxb r29
ram:0001a2f6  mov r7,r28
ram:0001a2f8  zxb r28
ram:0001a2fa  jarl 0x0000a558,lp
ram:0001a2fe  mov r28,r17
ram:0001a300  movhi 0x104,r0,r16
ram:0001a304  ld.b 0x5004[r16],r16
ram:0001a308  movea 0xf7,r0,r18
ram:0001a30c  and r18,r16
ram:0001a30e  andi 0x1,r17,r15
ram:0001a312  shl 0x3,r15
ram:0001a314  or r15,r16
ram:0001a316  movhi 0x104,r0,r1
ram:0001a31a  st.b r16,0x5004[r1]
ram:0001a31e  mov r29,r14
ram:0001a320  movhi 0x104,r0,r13
ram:0001a324  ld.b 0x5004[r13],r13
ram:0001a328  movea 0xef,r0,r18
ram:0001a32c  and r18,r13
ram:0001a32e  andi 0x1,r14,r12
ram:0001a332  shl 0x4,r12
ram:0001a334  or r12,r13
ram:0001a336  movhi 0x104,r0,r1
ram:0001a33a  st.b r13,0x5004[r1]
ram:0001a33e  jarl 0x0000a526,lp
ram:0001a342  ld.w 0x8[sp],lp
ram:0001a346  ld.w 0x0[sp],r29
ram:0001a34a  ld.w 0x4[sp],r28
ram:0001a34e  add 0xc,sp
ram:0001a350  jmp [lp]
*/
