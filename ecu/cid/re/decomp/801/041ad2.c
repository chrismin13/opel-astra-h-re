// diag2_did_B0_const_62 @ ram:00041ad2  (28 bytes)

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
ram:00041ad2  zxb r9
ram:00041ad4  mov r9,r17
ram:00041ad6  cmp r0,r17
ram:00041ad8  be 0x00041ae0
ram:00041ada  movea 0x31,r0,r11
ram:00041ade  br 0x00041aea
ram:00041ae0  LAB_ram_00041ae0: movea 0x62,r0,r16
ram:00041ae4  st.b r16,0x0[r7]
ram:00041ae8  mov 0x0,r11
ram:00041aea  LAB_ram_00041aea: mov r11,r10
ram:00041aec  jmp [lp]
*/
