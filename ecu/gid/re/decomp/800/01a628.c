// FUN_ram_0001a628 @ ram:0001a628  (88 bytes)

void FUN_ram_0001a628(undefined1 param_1,char param_2)

{
  FUN_ram_0000a558();
  DAT_ram_01045014 = DAT_ram_01045014 & 0x7f | param_2 << 7;
  DAT_ram_01045015 = param_1;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001a628  add -0xc,sp
ram:0001a62a  st.w lp,0x8[sp]
ram:0001a62e  st.w r28,0x4[sp]
ram:0001a632  st.w r29,0x0[sp]
ram:0001a636  mov r6,r29
ram:0001a638  zxb r29
ram:0001a63a  mov r7,r28
ram:0001a63c  zxb r28
ram:0001a63e  jarl 0x0000a558,lp
ram:0001a642  mov r28,r17
ram:0001a644  movhi 0x104,r0,r16
ram:0001a648  ld.b 0x5014[r16],r16
ram:0001a64c  movea 0x7f,r0,r18
ram:0001a650  and r18,r16
ram:0001a652  andi 0x1,r17,r15
ram:0001a656  shl 0x7,r15
ram:0001a658  or r15,r16
ram:0001a65a  movhi 0x104,r0,r1
ram:0001a65e  st.b r16,0x5014[r1]
ram:0001a662  mov r29,r14
ram:0001a664  movhi 0x104,r0,r1
ram:0001a668  st.b r14,0x5015[r1]
ram:0001a66c  jarl 0x0000a526,lp
ram:0001a670  ld.w 0x8[sp],lp
ram:0001a674  ld.w 0x0[sp],r29
ram:0001a678  ld.w 0x4[sp],r28
ram:0001a67c  add 0xc,sp
ram:0001a67e  jmp [lp]
*/
