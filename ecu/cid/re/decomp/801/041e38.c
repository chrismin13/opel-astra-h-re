// diag2_did_DC_rom_bytes @ ram:00041e38  (50 bytes)

/* Same as 040BE8 */

undefined4
diag2_did_DC_rom_bytes(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    memcpy(param_2,DAT_ram_01080280,2);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00041e38  add -0x4,sp
ram:00041e3a  st.w lp,0x0[sp]
ram:00041e3e  mov r7,r10
ram:00041e40  zxb r9
ram:00041e42  mov r9,r17
ram:00041e44  cmp r0,r17
ram:00041e46  be 0x00041e4e
ram:00041e48  movea 0x31,r0,r11
ram:00041e4c  br 0x00041e60
ram:00041e4e  LAB_ram_00041e4e: mov r10,r6
ram:00041e50  movhi 0x108,r0,r7
ram:00041e54  ld.w 0x280[r7],r7
ram:00041e58  mov 0x2,r8
ram:00041e5a  jarl 0x000aacf8,lp
ram:00041e5e  mov 0x0,r11
ram:00041e60  LAB_ram_00041e60: mov r11,r10
ram:00041e62  ld.w 0x0[sp],lp
ram:00041e66  add 0x4,sp
ram:00041e68  jmp [lp]
*/
