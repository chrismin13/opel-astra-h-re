// FUN_ram_00019e10 @ ram:00019e10  (80 bytes)

uint FUN_ram_00019e10(undefined1 *param_1)

{
  uint uVar1;
  
  FUN_ram_0000a558();
  *param_1 = DAT_ram_01044feb;
  uVar1 = (uint)DAT_ram_01044fe8;
  FUN_ram_0000a526();
  return (uVar1 & 0xf) >> 3;
}


/* ---- disassembly ----
ram:00019e10  add -0xc,sp
ram:00019e12  st.w lp,0x8[sp]
ram:00019e16  st.w r28,0x4[sp]
ram:00019e1a  st.w r29,0x0[sp]
ram:00019e1e  mov r6,r28
ram:00019e20  mov 0x0,r29
ram:00019e22  jarl 0x0000a558,lp
ram:00019e26  movhi 0x104,r0,r17
ram:00019e2a  ld.bu 0x4feb[r17],r17
ram:00019e2e  st.b r17,0x0[r28]
ram:00019e32  movhi 0x104,r0,r16
ram:00019e36  ld.bu 0x4fe8[r16],r16
ram:00019e3a  mov r16,r15
ram:00019e3c  shl 0x1c,r15
ram:00019e3e  shr 0x1f,r15
ram:00019e40  mov r15,r16
ram:00019e42  mov r16,r29
ram:00019e44  jarl 0x0000a526,lp
ram:00019e48  mov r29,r14
ram:00019e4a  mov r14,r11
ram:00019e4c  zxb r11
ram:00019e4e  mov r11,r10
ram:00019e50  ld.w 0x8[sp],lp
ram:00019e54  ld.w 0x0[sp],r29
ram:00019e58  ld.w 0x4[sp],r28
ram:00019e5c  add 0xc,sp
ram:00019e5e  jmp [lp]
*/
