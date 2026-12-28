// FUN_ram_0007643a @ ram:0007643a  (122 bytes)

uint FUN_ram_0007643a(int param_1)

{
  uint uVar1;
  char *pcVar2;
  
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("IC::IsDieselParticleActiveOrNot()+++\n");
  uVar1 = FUN_ram_0007bac8(param_1 + 0x100);
  FUN_ram_0002ed1a(0xf,8);
  if (uVar1 == 0) {
    pcVar2 = "FALSE";
  }
  else {
    pcVar2 = "TRUE";
  }
  log_printf("IC::IsDieselParticleActiveOrNot() returned %s\n",pcVar2);
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("IC::IsDieselParticleActiveOrNot()---\n");
  return uVar1 & 0xff;
}


/* ---- disassembly ----
ram:0007643a  add -0x8,sp
ram:0007643c  st.w lp,0x4[sp]
ram:00076440  st.w r29,0x0[sp]
ram:00076444  mov r6,r29
ram:00076446  mov 0xf,r6
ram:00076448  movea 0x20,r0,r7
ram:0007644c  jarl 0x0002ed1a,lp
ram:00076450  mov 0xd3f44,r6
ram:00076456  jarl 0x0002ed62,lp
ram:0007645a  movea 0x100,r29,r6
ram:0007645e  jarl 0x0007bac8,lp
ram:00076462  mov r10,r29
ram:00076464  mov 0xf,r6
ram:00076466  mov 0x8,r7
ram:00076468  jarl 0x0002ed1a,lp
ram:0007646c  mov r29,r17
ram:0007646e  cmp r0,r17
ram:00076470  be 0x0007647a
ram:00076472  mov 0xd3f3c,r10
ram:00076478  br 0x00076480
ram:0007647a  LAB_ram_0007647a: mov 0xd3f34,r10
ram:00076480  LAB_ram_00076480: mov r10,r7
ram:00076482  mov 0xd3f94,r6
ram:00076488  jarl 0x0002ed62,lp
ram:0007648c  mov 0xf,r6
ram:0007648e  movea 0x20,r0,r7
ram:00076492  jarl 0x0002ed1a,lp
ram:00076496  mov 0xd3f6c,r6
ram:0007649c  jarl 0x0002ed62,lp
ram:000764a0  mov r29,r16
ram:000764a2  mov r16,r11
ram:000764a4  zxb r11
ram:000764a6  mov r11,r10
ram:000764a8  ld.w 0x4[sp],lp
ram:000764ac  ld.w 0x0[sp],r29
ram:000764b0  add 0x8,sp
ram:000764b2  jmp [lp]
*/
