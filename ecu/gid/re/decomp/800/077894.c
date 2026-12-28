// FUN_ram_00077894 @ ram:00077894  (82 bytes)

undefined1 FUN_ram_00077894(int param_1)

{
  undefined1 uVar1;
  
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("OAT::GetInputSignalsOk()+++\n");
  uVar1 = FUN_ram_0007bb9e(param_1 + 0x90);
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("OAT::GetInputSignalsOk()---\n");
  return uVar1;
}


/* ---- disassembly ----
ram:00077894  add -0x8,sp
ram:00077896  st.w lp,0x4[sp]
ram:0007789a  st.w r29,0x0[sp]
ram:0007789e  mov r6,r29
ram:000778a0  mov 0xf,r6
ram:000778a2  movea 0x20,r0,r7
ram:000778a6  jarl 0x0002ed1a,lp
ram:000778aa  mov 0xd4764,r6
ram:000778b0  jarl 0x0002ed62,lp
ram:000778b4  movea 0x90,r29,r6
ram:000778b8  jarl 0x0007bb9e,lp
ram:000778bc  mov r10,r29
ram:000778be  mov 0xf,r6
ram:000778c0  movea 0x20,r0,r7
ram:000778c4  jarl 0x0002ed1a,lp
ram:000778c8  mov 0xd4784,r6
ram:000778ce  jarl 0x0002ed62,lp
ram:000778d2  mov r29,r17
ram:000778d4  mov r17,r11
ram:000778d6  zxb r11
ram:000778d8  mov r11,r10
ram:000778da  ld.w 0x4[sp],lp
ram:000778de  ld.w 0x0[sp],r29
ram:000778e2  add 0x8,sp
ram:000778e4  jmp [lp]
*/
