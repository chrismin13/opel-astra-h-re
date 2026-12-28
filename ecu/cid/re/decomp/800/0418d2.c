// diag2_did_7C_software_name @ ram:000418d2  (48 bytes)

/* Same as 0405A2 */

undefined4
diag2_did_7C_software_name(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    memcpy(param_2,s_4_2_6_0_____ram_00008584,0xb);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000418d2  add -0x4,sp
ram:000418d4  st.w lp,0x0[sp]
ram:000418d8  mov r7,r10
ram:000418da  zxb r9
ram:000418dc  mov r9,r17
ram:000418de  cmp r0,r17
ram:000418e0  be 0x000418e8
ram:000418e2  movea 0x31,r0,r11
ram:000418e6  br 0x000418f8
ram:000418e8  LAB_ram_000418e8: mov r10,r6
ram:000418ea  mov 0x8584,r7
ram:000418f0  mov 0xb,r8
ram:000418f2  jarl 0x000a9e48,lp
ram:000418f6  mov 0x0,r11
ram:000418f8  LAB_ram_000418f8: mov r11,r10
ram:000418fa  ld.w 0x0[sp],lp
ram:000418fe  add 0x4,sp
ram:00041900  jmp [lp]
*/
