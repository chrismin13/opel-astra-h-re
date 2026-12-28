// FUN_ram_0001a874 @ ram:0001a874  (110 bytes)

void FUN_ram_0001a874(byte param_1,char param_2)

{
  FUN_ram_0000a558();
  DAT_ram_0104502c = DAT_ram_0104502c & 0x3f | param_2 << 7 | (param_1 & 1) << 6;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001a874  add -0xc,sp
ram:0001a876  st.w lp,0x8[sp]
ram:0001a87a  st.w r28,0x4[sp]
ram:0001a87e  st.w r29,0x0[sp]
ram:0001a882  mov r6,r29
ram:0001a884  zxb r29
ram:0001a886  mov r7,r28
ram:0001a888  zxb r28
ram:0001a88a  jarl 0x0000a558,lp
ram:0001a88e  mov r28,r17
ram:0001a890  movhi 0x104,r0,r16
ram:0001a894  ld.b 0x502c[r16],r16
ram:0001a898  movea 0x7f,r0,r18
ram:0001a89c  and r18,r16
ram:0001a89e  andi 0x1,r17,r15
ram:0001a8a2  shl 0x7,r15
ram:0001a8a4  or r15,r16
ram:0001a8a6  movhi 0x104,r0,r1
ram:0001a8aa  st.b r16,0x502c[r1]
ram:0001a8ae  mov r29,r14
ram:0001a8b0  movhi 0x104,r0,r13
ram:0001a8b4  ld.b 0x502c[r13],r13
ram:0001a8b8  movea 0xbf,r0,r18
ram:0001a8bc  and r18,r13
ram:0001a8be  andi 0x1,r14,r12
ram:0001a8c2  shl 0x6,r12
ram:0001a8c4  or r12,r13
ram:0001a8c6  movhi 0x104,r0,r1
ram:0001a8ca  st.b r13,0x502c[r1]
ram:0001a8ce  jarl 0x0000a526,lp
ram:0001a8d2  ld.w 0x8[sp],lp
ram:0001a8d6  ld.w 0x0[sp],r29
ram:0001a8da  ld.w 0x4[sp],r28
ram:0001a8de  add 0xc,sp
ram:0001a8e0  jmp [lp]
*/
