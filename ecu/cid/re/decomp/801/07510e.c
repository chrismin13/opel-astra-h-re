// IC_IsDieselParticleActiveOrNot @ ram:0007510e  (122 bytes)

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
ram:0007510e  add -0x8,sp
ram:00075110  st.w lp,0x4[sp]
ram:00075114  st.w r29,0x0[sp]
ram:00075118  mov r6,r29
ram:0007511a  mov 0xf,r6
ram:0007511c  movea 0x20,r0,r7
ram:00075120  jarl 0x0002e1e8,lp
ram:00075124  mov 0xd0944,r6
ram:0007512a  jarl 0x0002e230,lp
ram:0007512e  movea 0x100,r29,r6
ram:00075132  jarl 0x0007a79c,lp
ram:00075136  mov r10,r29
ram:00075138  mov 0xf,r6
ram:0007513a  mov 0x8,r7
ram:0007513c  jarl 0x0002e1e8,lp
ram:00075140  mov r29,r17
ram:00075142  cmp r0,r17
ram:00075144  be 0x0007514e
ram:00075146  mov 0xd093c,r10
ram:0007514c  br 0x00075154
ram:0007514e  LAB_ram_0007514e: mov 0xd0934,r10
ram:00075154  LAB_ram_00075154: mov r10,r7
ram:00075156  mov 0xd0994,r6
ram:0007515c  jarl 0x0002e230,lp
ram:00075160  mov 0xf,r6
ram:00075162  movea 0x20,r0,r7
ram:00075166  jarl 0x0002e1e8,lp
ram:0007516a  mov 0xd096c,r6
ram:00075170  jarl 0x0002e230,lp
ram:00075174  mov r29,r16
ram:00075176  mov r16,r11
ram:00075178  zxb r11
ram:0007517a  mov r11,r10
ram:0007517c  ld.w 0x4[sp],lp
ram:00075180  ld.w 0x0[sp],r29
ram:00075184  add 0x8,sp
ram:00075186  jmp [lp]
*/
