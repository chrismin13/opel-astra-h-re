// FUN_ram_000778e6 @ ram:000778e6  (82 bytes)

undefined1 FUN_ram_000778e6(int param_1)

{
  undefined1 uVar1;
  
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("OAT::GetInputSignalsAvailable()+++\n");
  uVar1 = FUN_ram_0007bbd6(param_1 + 0x90);
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("OAT::GetInputSignalsAvailable()---\n");
  return uVar1;
}


/* ---- disassembly ----
ram:000778e6  add -0x8,sp
ram:000778e8  st.w lp,0x4[sp]
ram:000778ec  st.w r29,0x0[sp]
ram:000778f0  mov r6,r29
ram:000778f2  mov 0xf,r6
ram:000778f4  movea 0x20,r0,r7
ram:000778f8  jarl 0x0002ed1a,lp
ram:000778fc  mov 0xd47a4,r6
ram:00077902  jarl 0x0002ed62,lp
ram:00077906  movea 0x90,r29,r6
ram:0007790a  jarl 0x0007bbd6,lp
ram:0007790e  mov r10,r29
ram:00077910  mov 0xf,r6
ram:00077912  movea 0x20,r0,r7
ram:00077916  jarl 0x0002ed1a,lp
ram:0007791a  mov 0xd47c8,r6
ram:00077920  jarl 0x0002ed62,lp
ram:00077924  mov r29,r17
ram:00077926  mov r17,r11
ram:00077928  zxb r11
ram:0007792a  mov r11,r10
ram:0007792c  ld.w 0x4[sp],lp
ram:00077930  ld.w 0x0[sp],r29
ram:00077934  add 0x8,sp
ram:00077936  jmp [lp]
*/
