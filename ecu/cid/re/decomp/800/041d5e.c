// diag2_did_DC_rom_bytes @ ram:00041d5e  (50 bytes)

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
ram:00041d5e  add -0x4,sp
ram:00041d60  st.w lp,0x0[sp]
ram:00041d64  mov r7,r10
ram:00041d66  zxb r9
ram:00041d68  mov r9,r17
ram:00041d6a  cmp r0,r17
ram:00041d6c  be 0x00041d74
ram:00041d6e  movea 0x31,r0,r11
ram:00041d72  br 0x00041d86
ram:00041d74  LAB_ram_00041d74: mov r10,r6
ram:00041d76  movhi 0x108,r0,r7
ram:00041d7a  ld.w 0x280[r7],r7
ram:00041d7e  mov 0x2,r8
ram:00041d80  jarl 0x000a9e48,lp
ram:00041d84  mov 0x0,r11
ram:00041d86  LAB_ram_00041d86: mov r11,r10
ram:00041d88  ld.w 0x0[sp],lp
ram:00041d8c  add 0x4,sp
ram:00041d8e  jmp [lp]
*/
