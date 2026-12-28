// FUN_ram_0001a984 @ ram:0001a984  (76 bytes)

byte FUN_ram_0001a984(undefined1 *param_1)

{
  byte bVar1;
  
  FUN_ram_0000a558();
  *param_1 = DAT_ram_0104503f;
  bVar1 = DAT_ram_0104503e & 1;
  FUN_ram_0000a526();
  return bVar1;
}


/* ---- disassembly ----
ram:0001a984  add -0xc,sp
ram:0001a986  st.w lp,0x8[sp]
ram:0001a98a  st.w r28,0x4[sp]
ram:0001a98e  st.w r29,0x0[sp]
ram:0001a992  mov r6,r28
ram:0001a994  mov 0x0,r29
ram:0001a996  jarl 0x0000a558,lp
ram:0001a99a  movhi 0x104,r0,r17
ram:0001a99e  ld.bu 0x503f[r17],r17
ram:0001a9a2  st.b r17,0x0[r28]
ram:0001a9a6  movhi 0x104,r0,r16
ram:0001a9aa  ld.bu 0x503e[r16],r16
ram:0001a9ae  andi 0x1,r16,r16
ram:0001a9b2  mov r16,r29
ram:0001a9b4  jarl 0x0000a526,lp
ram:0001a9b8  mov r29,r15
ram:0001a9ba  mov r15,r11
ram:0001a9bc  zxb r11
ram:0001a9be  mov r11,r10
ram:0001a9c0  ld.w 0x8[sp],lp
ram:0001a9c4  ld.w 0x0[sp],r29
ram:0001a9c8  ld.w 0x4[sp],r28
ram:0001a9cc  add 0xc,sp
ram:0001a9ce  jmp [lp]
*/
