// FUN_ram_000768dc @ ram:000768dc  (122 bytes)

uint FUN_ram_000768dc(int param_1)

{
  uint uVar1;
  char *pcVar2;
  
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("IC::IsDieselParticleActiveOrNot()+++\n");
  uVar1 = FUN_ram_0007bf6a(param_1 + 0x100);
  FUN_ram_0002ea78(0xf,8);
  if (uVar1 == 0) {
    pcVar2 = "FALSE";
  }
  else {
    pcVar2 = "TRUE";
  }
  log_printf("IC::IsDieselParticleActiveOrNot() returned %s\n",pcVar2);
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("IC::IsDieselParticleActiveOrNot()---\n");
  return uVar1 & 0xff;
}


/* ---- disassembly ----
ram:000768dc  add -0x8,sp
ram:000768de  st.w lp,0x4[sp]
ram:000768e2  st.w r29,0x0[sp]
ram:000768e6  mov r6,r29
ram:000768e8  mov 0xf,r6
ram:000768ea  movea 0x20,r0,r7
ram:000768ee  jarl 0x0002ea78,lp
ram:000768f2  mov 0xd5080,r6
ram:000768f8  jarl 0x0002eac0,lp
ram:000768fc  movea 0x100,r29,r6
ram:00076900  jarl 0x0007bf6a,lp
ram:00076904  mov r10,r29
ram:00076906  mov 0xf,r6
ram:00076908  mov 0x8,r7
ram:0007690a  jarl 0x0002ea78,lp
ram:0007690e  mov r29,r17
ram:00076910  cmp r0,r17
ram:00076912  be 0x0007691c
ram:00076914  mov 0xd5078,r10
ram:0007691a  br 0x00076922
ram:0007691c  LAB_ram_0007691c: mov 0xd5070,r10
ram:00076922  LAB_ram_00076922: mov r10,r7
ram:00076924  mov 0xd50d0,r6
ram:0007692a  jarl 0x0002eac0,lp
ram:0007692e  mov 0xf,r6
ram:00076930  movea 0x20,r0,r7
ram:00076934  jarl 0x0002ea78,lp
ram:00076938  mov 0xd50a8,r6
ram:0007693e  jarl 0x0002eac0,lp
ram:00076942  mov r29,r16
ram:00076944  mov r16,r11
ram:00076946  zxb r11
ram:00076948  mov r11,r10
ram:0007694a  ld.w 0x4[sp],lp
ram:0007694e  ld.w 0x0[sp],r29
ram:00076952  add 0x8,sp
ram:00076954  jmp [lp]
*/
