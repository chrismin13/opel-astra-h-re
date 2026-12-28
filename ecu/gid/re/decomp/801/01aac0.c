// FUN_ram_0001aac0 @ ram:0001aac0  (88 bytes)

byte FUN_ram_0001aac0(byte *param_1)

{
  byte bVar1;
  
  FUN_ram_0000a558();
  *param_1 = DAT_ram_01045971 >> 4;
  bVar1 = DAT_ram_01045970 >> 7;
  FUN_ram_0000a526();
  return bVar1;
}


/* ---- disassembly ----
ram:0001aac0  add -0xc,sp
ram:0001aac2  st.w lp,0x8[sp]
ram:0001aac6  st.w r28,0x4[sp]
ram:0001aaca  st.w r29,0x0[sp]
ram:0001aace  mov r6,r28
ram:0001aad0  mov 0x0,r29
ram:0001aad2  jarl 0x0000a558,lp
ram:0001aad6  movhi 0x104,r0,r17
ram:0001aada  ld.bu 0x5971[r17],r17
ram:0001aade  mov r17,r16
ram:0001aae0  shl 0x18,r16
ram:0001aae2  shr 0x1c,r16
ram:0001aae4  mov r16,r17
ram:0001aae6  st.b r17,0x0[r28]
ram:0001aaea  movhi 0x104,r0,r15
ram:0001aaee  ld.bu 0x5970[r15],r15
ram:0001aaf2  mov r15,r14
ram:0001aaf4  shl 0x18,r14
ram:0001aaf6  shr 0x1f,r14
ram:0001aaf8  mov r14,r15
ram:0001aafa  mov r15,r29
ram:0001aafc  jarl 0x0000a526,lp
ram:0001ab00  mov r29,r13
ram:0001ab02  mov r13,r11
ram:0001ab04  zxb r11
ram:0001ab06  mov r11,r10
ram:0001ab08  ld.w 0x8[sp],lp
ram:0001ab0c  ld.w 0x0[sp],r29
ram:0001ab10  ld.w 0x4[sp],r28
ram:0001ab14  add 0xc,sp
ram:0001ab16  jmp [lp]
*/
