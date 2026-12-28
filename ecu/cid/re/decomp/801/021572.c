// theft_0214ca @ ram:00021572  (40 bytes)

/* Theft protection, not analysed */

void theft_0214ca(uint param_1)

{
  DAT_ram_01083cb2 = (char)(((param_1 & 0xff) + (uint)DAT_ram_01083cb2) % 0x41);
  return;
}


/* ---- disassembly ----
ram:00021572  zxb r6
ram:00021574  movhi 0x108,r0,r17
ram:00021578  ld.bu 0x3cb2[r17],r17
ram:0002157c  mov r6,r16
ram:0002157e  mov r16,r15
ram:00021580  add r17,r15
ram:00021582  movea 0x41,r0,r13
ram:00021586  mov r15,r12
ram:00021588  divh r13,r12,r14
ram:0002158c  mov r14,r11
ram:0002158e  zxb r11
ram:00021590  movhi 0x108,r0,r1
ram:00021594  st.b r11,0x3cb2[r1]
ram:00021598  jmp [lp]
*/
