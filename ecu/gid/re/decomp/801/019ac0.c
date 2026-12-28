// FUN_ram_00019ac0 @ ram:00019ac0  (76 bytes)

byte FUN_ram_00019ac0(undefined1 *param_1)

{
  byte bVar1;
  
  FUN_ram_0000a558();
  *param_1 = DAT_ram_01045899;
  bVar1 = DAT_ram_01045898 & 1;
  FUN_ram_0000a526();
  return bVar1;
}


/* ---- disassembly ----
ram:00019ac0  add -0xc,sp
ram:00019ac2  st.w lp,0x8[sp]
ram:00019ac6  st.w r28,0x4[sp]
ram:00019aca  st.w r29,0x0[sp]
ram:00019ace  mov r6,r28
ram:00019ad0  mov 0x0,r29
ram:00019ad2  jarl 0x0000a558,lp
ram:00019ad6  movhi 0x104,r0,r17
ram:00019ada  ld.bu 0x5899[r17],r17
ram:00019ade  st.b r17,0x0[r28]
ram:00019ae2  movhi 0x104,r0,r16
ram:00019ae6  ld.bu 0x5898[r16],r16
ram:00019aea  andi 0x1,r16,r16
ram:00019aee  mov r16,r29
ram:00019af0  jarl 0x0000a526,lp
ram:00019af4  mov r29,r15
ram:00019af6  mov r15,r11
ram:00019af8  zxb r11
ram:00019afa  mov r11,r10
ram:00019afc  ld.w 0x8[sp],lp
ram:00019b00  ld.w 0x0[sp],r29
ram:00019b04  ld.w 0x4[sp],r28
ram:00019b08  add 0xc,sp
ram:00019b0a  jmp [lp]
*/
