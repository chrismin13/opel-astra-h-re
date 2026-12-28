// diag2_did_97_name @ ram:00041a72  (48 bytes)

/* Same as 0406F4 */

undefined4 diag2_did_97_name(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    memcpy(param_2,s_CID_GID_Delta_ram_0000859c,0xd);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00041a72  add -0x4,sp
ram:00041a74  st.w lp,0x0[sp]
ram:00041a78  mov r7,r10
ram:00041a7a  zxb r9
ram:00041a7c  mov r9,r17
ram:00041a7e  cmp r0,r17
ram:00041a80  be 0x00041a88
ram:00041a82  movea 0x31,r0,r11
ram:00041a86  br 0x00041a98
ram:00041a88  LAB_ram_00041a88: mov r10,r6
ram:00041a8a  mov 0x859c,r7
ram:00041a90  mov 0xd,r8
ram:00041a92  jarl 0x000aacf8,lp
ram:00041a96  mov 0x0,r11
ram:00041a98  LAB_ram_00041a98: mov r11,r10
ram:00041a9a  ld.w 0x0[sp],lp
ram:00041a9e  add 0x4,sp
ram:00041aa0  jmp [lp]
*/
