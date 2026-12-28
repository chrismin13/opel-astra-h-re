// did_A0_const_FE @ ram:0003fe72  (28 bytes)

/* DID A0: 0xFE */

undefined4 did_A0_const_FE(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = 0xfe;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003fe72  zxb r9
ram:0003fe74  mov r9,r17
ram:0003fe76  cmp r0,r17
ram:0003fe78  be 0x0003fe80
ram:0003fe7a  movea 0x31,r0,r11
ram:0003fe7e  br 0x0003fe8a
ram:0003fe80  LAB_ram_0003fe80: movea 0xfe,r0,r16
ram:0003fe84  st.b r16,0x0[r7]
ram:0003fe88  mov 0x0,r11
ram:0003fe8a  LAB_ram_0003fe8a: mov r11,r10
ram:0003fe8c  jmp [lp]
*/
