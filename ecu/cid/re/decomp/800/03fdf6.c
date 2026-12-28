// did_A0_const_FE @ ram:0003fdf6  (28 bytes)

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
ram:0003fdf6  zxb r9
ram:0003fdf8  mov r9,r17
ram:0003fdfa  cmp r0,r17
ram:0003fdfc  be 0x0003fe04
ram:0003fdfe  movea 0x31,r0,r11
ram:0003fe02  br 0x0003fe0e
ram:0003fe04  LAB_ram_0003fe04: movea 0xfe,r0,r16
ram:0003fe08  st.b r16,0x0[r7]
ram:0003fe0c  mov 0x0,r11
ram:0003fe0e  LAB_ram_0003fe0e: mov r11,r10
ram:0003fe10  jmp [lp]
*/
