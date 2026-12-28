// FUN_ram_0001a81c @ ram:0001a81c  (88 bytes)

byte FUN_ram_0001a81c(byte *param_1)

{
  byte bVar1;
  
  FUN_ram_0000a558();
  *param_1 = (byte)(((uint)DAT_ram_0104502c << 0x19) >> 0x1f);
  bVar1 = DAT_ram_0104502c >> 7;
  FUN_ram_0000a526();
  return bVar1;
}


/* ---- disassembly ----
ram:0001a81c  add -0xc,sp
ram:0001a81e  st.w lp,0x8[sp]
ram:0001a822  st.w r28,0x4[sp]
ram:0001a826  st.w r29,0x0[sp]
ram:0001a82a  mov r6,r28
ram:0001a82c  mov 0x0,r29
ram:0001a82e  jarl 0x0000a558,lp
ram:0001a832  movhi 0x104,r0,r17
ram:0001a836  ld.bu 0x502c[r17],r17
ram:0001a83a  mov r17,r16
ram:0001a83c  shl 0x19,r16
ram:0001a83e  shr 0x1f,r16
ram:0001a840  mov r16,r17
ram:0001a842  st.b r17,0x0[r28]
ram:0001a846  movhi 0x104,r0,r15
ram:0001a84a  ld.bu 0x502c[r15],r15
ram:0001a84e  mov r15,r14
ram:0001a850  shl 0x18,r14
ram:0001a852  shr 0x1f,r14
ram:0001a854  mov r14,r15
ram:0001a856  mov r15,r29
ram:0001a858  jarl 0x0000a526,lp
ram:0001a85c  mov r29,r13
ram:0001a85e  mov r13,r11
ram:0001a860  zxb r11
ram:0001a862  mov r11,r10
ram:0001a864  ld.w 0x8[sp],lp
ram:0001a868  ld.w 0x0[sp],r29
ram:0001a86c  ld.w 0x4[sp],r28
ram:0001a870  add 0xc,sp
ram:0001a872  jmp [lp]
*/
