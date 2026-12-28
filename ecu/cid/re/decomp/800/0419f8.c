// diag2_did_B0_const_62 @ ram:000419f8  (28 bytes)

/* Same as 040850 */

undefined4
diag2_did_B0_const_62(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = 0x62;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000419f8  zxb r9
ram:000419fa  mov r9,r17
ram:000419fc  cmp r0,r17
ram:000419fe  be 0x00041a06
ram:00041a00  movea 0x31,r0,r11
ram:00041a04  br 0x00041a10
ram:00041a06  LAB_ram_00041a06: movea 0x62,r0,r16
ram:00041a0a  st.b r16,0x0[r7]
ram:00041a0e  mov 0x0,r11
ram:00041a10  LAB_ram_00041a10: mov r11,r10
ram:00041a12  jmp [lp]
*/
