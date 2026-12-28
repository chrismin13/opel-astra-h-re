// diag2_did_CC_part_number_rom @ ram:00041d50  (50 bytes)

/* Same as 040B00 */

undefined4
diag2_did_CC_part_number_rom(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    memcpy(param_2,DAT_ram_0108027c,4);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00041d50  add -0x4,sp
ram:00041d52  st.w lp,0x0[sp]
ram:00041d56  mov r7,r10
ram:00041d58  zxb r9
ram:00041d5a  mov r9,r17
ram:00041d5c  cmp r0,r17
ram:00041d5e  be 0x00041d66
ram:00041d60  movea 0x31,r0,r11
ram:00041d64  br 0x00041d78
ram:00041d66  LAB_ram_00041d66: mov r10,r6
ram:00041d68  movhi 0x108,r0,r7
ram:00041d6c  ld.w 0x27c[r7],r7
ram:00041d70  mov 0x4,r8
ram:00041d72  jarl 0x000aacf8,lp
ram:00041d76  mov 0x0,r11
ram:00041d78  LAB_ram_00041d78: mov r11,r10
ram:00041d7a  ld.w 0x0[sp],lp
ram:00041d7e  add 0x4,sp
ram:00041d80  jmp [lp]
*/
