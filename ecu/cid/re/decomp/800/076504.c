// OAT_LimitValue @ ram:00076504  (96 bytes)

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
ram:00076504  add -0x8,sp
ram:00076506  st.w lp,0x4[sp]
ram:0007650a  st.w r29,0x0[sp]
ram:0007650e  sxh r7
ram:00076510  mov r7,r29
ram:00076512  mov r7,r17
ram:00076514  addi -0x230,r17,r0
ram:00076518  ble 0x00076532
ram:0007651a  movea 0x230,r0,r29
ram:0007651e  mov 0xf,r6
ram:00076520  mov 0x8,r7
ram:00076522  jarl 0x0002e1d6,lp
ram:00076526  mov 0xd0254,r6
ram:0007652c  jarl 0x0002e21e,lp
ram:00076530  br 0x00076550
ram:00076532  LAB_ram_00076532: mov r7,r16
ram:00076534  addi 0x140,r16,r0
ram:00076538  bge 0x00076550
ram:0007653a  movea -0x140,r0,r29
ram:0007653e  mov 0xf,r6
ram:00076540  mov 0x8,r7
ram:00076542  jarl 0x0002e1d6,lp
ram:00076546  mov 0xd0284,r6
ram:0007654c  jarl 0x0002e21e,lp
ram:00076550  LAB_ram_00076550: mov r29,r15
ram:00076552  mov r15,r11
ram:00076554  sxh r11
ram:00076556  mov r11,r10
ram:00076558  ld.w 0x4[sp],lp
ram:0007655c  ld.w 0x0[sp],r29
ram:00076560  add 0x8,sp
ram:00076562  jmp [lp]
*/
