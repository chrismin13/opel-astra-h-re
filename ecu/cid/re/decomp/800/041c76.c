// diag2_did_CC_part_number_rom @ ram:00041c76  (50 bytes)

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
ram:00041c76  add -0x4,sp
ram:00041c78  st.w lp,0x0[sp]
ram:00041c7c  mov r7,r10
ram:00041c7e  zxb r9
ram:00041c80  mov r9,r17
ram:00041c82  cmp r0,r17
ram:00041c84  be 0x00041c8c
ram:00041c86  movea 0x31,r0,r11
ram:00041c8a  br 0x00041c9e
ram:00041c8c  LAB_ram_00041c8c: mov r10,r6
ram:00041c8e  movhi 0x108,r0,r7
ram:00041c92  ld.w 0x27c[r7],r7
ram:00041c96  mov 0x4,r8
ram:00041c98  jarl 0x000a9e48,lp
ram:00041c9c  mov 0x0,r11
ram:00041c9e  LAB_ram_00041c9e: mov r11,r10
ram:00041ca0  ld.w 0x0[sp],lp
ram:00041ca4  add 0x4,sp
ram:00041ca6  jmp [lp]
*/
