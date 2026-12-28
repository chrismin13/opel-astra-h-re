// OAT_LimitValue @ ram:00076a8e  (96 bytes)

/* Limits to -40.0 ... 70.0 C */

int OAT_LimitValue(undefined4 param_1,short param_2)

{
  if (param_2 < 0x231) {
    if (param_2 < -0x140) {
      param_2 = -0x140;
      log_begin(0xf,8);
      log_printf("outside temp limited to minimum display value");
    }
  }
  else {
    param_2 = 0x230;
    log_begin(0xf,8);
    log_printf("outside temp limited to maximum display value");
  }
  return (int)param_2;
}


/* ---- disassembly ----
ram:00076a8e  add -0x8,sp
ram:00076a90  st.w lp,0x4[sp]
ram:00076a94  st.w r29,0x0[sp]
ram:00076a98  sxh r7
ram:00076a9a  mov r7,r29
ram:00076a9c  mov r7,r17
ram:00076a9e  addi -0x230,r17,r0
ram:00076aa2  ble 0x00076abc
ram:00076aa4  movea 0x230,r0,r29
ram:00076aa8  mov 0xf,r6
ram:00076aaa  mov 0x8,r7
ram:00076aac  jarl 0x0002e1e8,lp
ram:00076ab0  mov 0xd12a8,r6
ram:00076ab6  jarl 0x0002e230,lp
ram:00076aba  br 0x00076ada
ram:00076abc  LAB_ram_00076abc: mov r7,r16
ram:00076abe  addi 0x140,r16,r0
ram:00076ac2  bge 0x00076ada
ram:00076ac4  movea -0x140,r0,r29
ram:00076ac8  mov 0xf,r6
ram:00076aca  mov 0x8,r7
ram:00076acc  jarl 0x0002e1e8,lp
ram:00076ad0  mov 0xd12d8,r6
ram:00076ad6  jarl 0x0002e230,lp
ram:00076ada  LAB_ram_00076ada: mov r29,r15
ram:00076adc  mov r15,r11
ram:00076ade  sxh r11
ram:00076ae0  mov r11,r10
ram:00076ae2  ld.w 0x4[sp],lp
ram:00076ae6  ld.w 0x0[sp],r29
ram:00076aea  add 0x8,sp
ram:00076aec  jmp [lp]
*/
