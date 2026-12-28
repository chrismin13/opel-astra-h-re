// did_B0_const_62 @ ram:0003fe12  (28 bytes)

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
ram:0003fe12  zxb r9
ram:0003fe14  mov r9,r17
ram:0003fe16  cmp r0,r17
ram:0003fe18  be 0x0003fe20
ram:0003fe1a  movea 0x31,r0,r11
ram:0003fe1e  br 0x0003fe2a
ram:0003fe20  LAB_ram_0003fe20: movea 0x62,r0,r16
ram:0003fe24  st.b r16,0x0[r7]
ram:0003fe28  mov 0x0,r11
ram:0003fe2a  LAB_ram_0003fe2a: mov r11,r10
ram:0003fe2c  jmp [lp]
*/
