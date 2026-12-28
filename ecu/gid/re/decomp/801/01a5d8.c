// FUN_ram_0001a5d8 @ ram:0001a5d8  (80 bytes)

byte FUN_ram_0001a5d8(undefined1 *param_1)

{
  byte bVar1;
  
  FUN_ram_0000a558();
  *param_1 = DAT_ram_0104593d;
  bVar1 = DAT_ram_0104593c >> 7;
  FUN_ram_0000a526();
  return bVar1;
}


/* ---- disassembly ----
ram:0001a5d8  add -0xc,sp
ram:0001a5da  st.w lp,0x8[sp]
ram:0001a5de  st.w r28,0x4[sp]
ram:0001a5e2  st.w r29,0x0[sp]
ram:0001a5e6  mov r6,r28
ram:0001a5e8  mov 0x0,r29
ram:0001a5ea  jarl 0x0000a558,lp
ram:0001a5ee  movhi 0x104,r0,r17
ram:0001a5f2  ld.bu 0x593d[r17],r17
ram:0001a5f6  st.b r17,0x0[r28]
ram:0001a5fa  movhi 0x104,r0,r16
ram:0001a5fe  ld.bu 0x593c[r16],r16
ram:0001a602  mov r16,r15
ram:0001a604  shl 0x18,r15
ram:0001a606  shr 0x1f,r15
ram:0001a608  mov r15,r16
ram:0001a60a  mov r16,r29
ram:0001a60c  jarl 0x0000a526,lp
ram:0001a610  mov r29,r14
ram:0001a612  mov r14,r11
ram:0001a614  zxb r11
ram:0001a616  mov r11,r10
ram:0001a618  ld.w 0x8[sp],lp
ram:0001a61c  ld.w 0x0[sp],r29
ram:0001a620  ld.w 0x4[sp],r28
ram:0001a624  add 0xc,sp
ram:0001a626  jmp [lp]
*/
