// IC_IsDieselParticleActiveOrNot @ ram:00074b84  (122 bytes)

/* 0x130 byte 0 bit 7 */

uint IC_IsDieselParticleActiveOrNot(int param_1)

{
  uint uVar1;
  char *pcVar2;
  
  log_begin(0xf,0x20);
  log_printf("IC::IsDieselParticleActiveOrNot()+++\n");
  uVar1 = CInputParticleFilter_Get(param_1 + 0x100);
  log_begin(0xf,8);
  if (uVar1 == 0) {
    pcVar2 = "FALSE";
  }
  else {
    pcVar2 = "TRUE";
  }
  log_printf("IC::IsDieselParticleActiveOrNot() returned %s\n",pcVar2);
  log_begin(0xf,0x20);
  log_printf("IC::IsDieselParticleActiveOrNot()---\n");
  return uVar1 & 0xff;
}


/* ---- disassembly ----
ram:00074b84  add -0x8,sp
ram:00074b86  st.w lp,0x4[sp]
ram:00074b8a  st.w r29,0x0[sp]
ram:00074b8e  mov r6,r29
ram:00074b90  mov 0xf,r6
ram:00074b92  movea 0x20,r0,r7
ram:00074b96  jarl 0x0002e1d6,lp
ram:00074b9a  mov 0xcf8f0,r6
ram:00074ba0  jarl 0x0002e21e,lp
ram:00074ba4  movea 0x100,r29,r6
ram:00074ba8  jarl 0x0007a212,lp
ram:00074bac  mov r10,r29
ram:00074bae  mov 0xf,r6
ram:00074bb0  mov 0x8,r7
ram:00074bb2  jarl 0x0002e1d6,lp
ram:00074bb6  mov r29,r17
ram:00074bb8  cmp r0,r17
ram:00074bba  be 0x00074bc4
ram:00074bbc  mov 0xcf8e8,r10
ram:00074bc2  br 0x00074bca
ram:00074bc4  LAB_ram_00074bc4: mov 0xcf8e0,r10
ram:00074bca  LAB_ram_00074bca: mov r10,r7
ram:00074bcc  mov 0xcf940,r6
ram:00074bd2  jarl 0x0002e21e,lp
ram:00074bd6  mov 0xf,r6
ram:00074bd8  movea 0x20,r0,r7
ram:00074bdc  jarl 0x0002e1d6,lp
ram:00074be0  mov 0xcf918,r6
ram:00074be6  jarl 0x0002e21e,lp
ram:00074bea  mov r29,r16
ram:00074bec  mov r16,r11
ram:00074bee  zxb r11
ram:00074bf0  mov r11,r10
ram:00074bf2  ld.w 0x4[sp],lp
ram:00074bf6  ld.w 0x0[sp],r29
ram:00074bfa  add 0x8,sp
ram:00074bfc  jmp [lp]
*/
