// did_CC_part_number_rom @ ram:0004013e  (50 bytes)

/* DID CC: 4 bytes at pointer 100027C */

undefined4
did_CC_part_number_rom(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
ram:0004013e  add -0x4,sp
ram:00040140  st.w lp,0x0[sp]
ram:00040144  mov r7,r10
ram:00040146  zxb r9
ram:00040148  mov r9,r17
ram:0004014a  cmp r0,r17
ram:0004014c  be 0x00040154
ram:0004014e  movea 0x31,r0,r11
ram:00040152  br 0x00040166
ram:00040154  LAB_ram_00040154: mov r10,r6
ram:00040156  movhi 0x108,r0,r7
ram:0004015a  ld.w 0x27c[r7],r7
ram:0004015e  mov 0x4,r8
ram:00040160  jarl 0x000aacf8,lp
ram:00040164  mov 0x0,r11
ram:00040166  LAB_ram_00040166: mov r11,r10
ram:00040168  ld.w 0x0[sp],lp
ram:0004016c  add 0x4,sp
ram:0004016e  jmp [lp]
*/
