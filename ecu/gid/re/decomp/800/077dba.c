// FUN_ram_00077dba @ ram:00077dba  (96 bytes)

int FUN_ram_00077dba(undefined4 param_1,short param_2)

{
  if (param_2 < 0x231) {
    if (param_2 < -0x140) {
      param_2 = -0x140;
      FUN_ram_0002ed1a(0xf,8);
      log_printf("outside temp limited to minimum display value");
    }
  }
  else {
    param_2 = 0x230;
    FUN_ram_0002ed1a(0xf,8);
    log_printf("outside temp limited to maximum display value");
  }
  return (int)param_2;
}


/* ---- disassembly ----
ram:00077dba  add -0x8,sp
ram:00077dbc  st.w lp,0x4[sp]
ram:00077dc0  st.w r29,0x0[sp]
ram:00077dc4  sxh r7
ram:00077dc6  mov r7,r29
ram:00077dc8  mov r7,r17
ram:00077dca  addi -0x230,r17,r0
ram:00077dce  ble 0x00077de8
ram:00077dd0  movea 0x230,r0,r29
ram:00077dd4  mov 0xf,r6
ram:00077dd6  mov 0x8,r7
ram:00077dd8  jarl 0x0002ed1a,lp
ram:00077ddc  mov 0xd48a8,r6
ram:00077de2  jarl 0x0002ed62,lp
ram:00077de6  br 0x00077e06
ram:00077de8  LAB_ram_00077de8: mov r7,r16
ram:00077dea  addi 0x140,r16,r0
ram:00077dee  bge 0x00077e06
ram:00077df0  movea -0x140,r0,r29
ram:00077df4  mov 0xf,r6
ram:00077df6  mov 0x8,r7
ram:00077df8  jarl 0x0002ed1a,lp
ram:00077dfc  mov 0xd48d8,r6
ram:00077e02  jarl 0x0002ed62,lp
ram:00077e06  LAB_ram_00077e06: mov r29,r15
ram:00077e08  mov r15,r11
ram:00077e0a  sxh r11
ram:00077e0c  mov r11,r10
ram:00077e0e  ld.w 0x4[sp],lp
ram:00077e12  ld.w 0x0[sp],r29
ram:00077e16  add 0x8,sp
ram:00077e18  jmp [lp]
*/
