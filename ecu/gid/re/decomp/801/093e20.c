// FUN_ram_00093e20 @ ram:00093e20  (56 bytes)

void FUN_ram_00093e20(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FuMain_get();
  uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ea64(uVar2,8);
  log_printf("CFuMain::OnShutdownTimeout:");
  FUN_ram_0003a3a2(0x8c,0,0);
  return;
}


/* ---- disassembly ----
ram:00093e20  add -0x4,sp
ram:00093e22  st.w lp,0x0[sp]
ram:00093e26  jarl 0x00093136,lp
ram:00093e2a  ld.w 0x5c[r10],r6
ram:00093e2e  jarl 0x0002e9d0,lp
ram:00093e32  mov r10,r6
ram:00093e34  mov 0x8,r7
ram:00093e36  jarl 0x0002ea64,lp
ram:00093e3a  mov 0xda614,r6
ram:00093e40  jarl 0x0002eac0,lp
ram:00093e44  movea 0x8c,r0,r6
ram:00093e48  mov 0x0,r7
ram:00093e4a  mov 0x0,r8
ram:00093e4c  jarl 0x0003a3a2,lp
ram:00093e50  ld.w 0x0[sp],lp
ram:00093e54  add 0x4,sp
ram:00093e56  jmp [lp]
*/
