// FUN_ram_000199cc @ ram:000199cc  (80 bytes)

byte FUN_ram_000199cc(undefined1 *param_1)

{
  byte bVar1;
  
  FUN_ram_0000a558();
  *param_1 = DAT_ram_0104588d;
  bVar1 = DAT_ram_0104588c >> 7;
  FUN_ram_0000a526();
  return bVar1;
}


/* ---- disassembly ----
ram:000199cc  add -0xc,sp
ram:000199ce  st.w lp,0x8[sp]
ram:000199d2  st.w r28,0x4[sp]
ram:000199d6  st.w r29,0x0[sp]
ram:000199da  mov r6,r28
ram:000199dc  mov 0x0,r29
ram:000199de  jarl 0x0000a558,lp
ram:000199e2  movhi 0x104,r0,r17
ram:000199e6  ld.bu 0x588d[r17],r17
ram:000199ea  st.b r17,0x0[r28]
ram:000199ee  movhi 0x104,r0,r16
ram:000199f2  ld.bu 0x588c[r16],r16
ram:000199f6  mov r16,r15
ram:000199f8  shl 0x18,r15
ram:000199fa  shr 0x1f,r15
ram:000199fc  mov r15,r16
ram:000199fe  mov r16,r29
ram:00019a00  jarl 0x0000a526,lp
ram:00019a04  mov r29,r14
ram:00019a06  mov r14,r11
ram:00019a08  zxb r11
ram:00019a0a  mov r11,r10
ram:00019a0c  ld.w 0x8[sp],lp
ram:00019a10  ld.w 0x0[sp],r29
ram:00019a14  ld.w 0x4[sp],r28
ram:00019a18  add 0xc,sp
ram:00019a1a  jmp [lp]
*/
