// FUN_ram_0001a008 @ ram:0001a008  (88 bytes)

void FUN_ram_0001a008(undefined1 param_1,byte param_2)

{
  FUN_ram_0000a558();
  DAT_ram_01045911 = DAT_ram_01045911 & 0xf7 | (param_2 & 1) << 3;
  DAT_ram_01045915 = param_1;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001a008  add -0xc,sp
ram:0001a00a  st.w lp,0x8[sp]
ram:0001a00e  st.w r28,0x4[sp]
ram:0001a012  st.w r29,0x0[sp]
ram:0001a016  mov r6,r29
ram:0001a018  zxb r29
ram:0001a01a  mov r7,r28
ram:0001a01c  zxb r28
ram:0001a01e  jarl 0x0000a558,lp
ram:0001a022  mov r28,r17
ram:0001a024  movhi 0x104,r0,r16
ram:0001a028  ld.b 0x5911[r16],r16
ram:0001a02c  movea 0xf7,r0,r18
ram:0001a030  and r18,r16
ram:0001a032  andi 0x1,r17,r15
ram:0001a036  shl 0x3,r15
ram:0001a038  or r15,r16
ram:0001a03a  movhi 0x104,r0,r1
ram:0001a03e  st.b r16,0x5911[r1]
ram:0001a042  mov r29,r14
ram:0001a044  movhi 0x104,r0,r1
ram:0001a048  st.b r14,0x5915[r1]
ram:0001a04c  jarl 0x0000a526,lp
ram:0001a050  ld.w 0x8[sp],lp
ram:0001a054  ld.w 0x0[sp],r29
ram:0001a058  ld.w 0x4[sp],r28
ram:0001a05c  add 0xc,sp
ram:0001a05e  jmp [lp]
*/
