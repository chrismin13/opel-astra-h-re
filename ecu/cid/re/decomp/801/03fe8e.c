// did_B0_const_62 @ ram:0003fe8e  (28 bytes)

/* DID B0: 0x62 */

undefined4 did_B0_const_62(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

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
ram:0003fe8e  zxb r9
ram:0003fe90  mov r9,r17
ram:0003fe92  cmp r0,r17
ram:0003fe94  be 0x0003fe9c
ram:0003fe96  movea 0x31,r0,r11
ram:0003fe9a  br 0x0003fea6
ram:0003fe9c  LAB_ram_0003fe9c: movea 0x62,r0,r16
ram:0003fea0  st.b r16,0x0[r7]
ram:0003fea4  mov 0x0,r11
ram:0003fea6  LAB_ram_0003fea6: mov r11,r10
ram:0003fea8  jmp [lp]
*/
