// nm_tx_conf @ ram:0001457a  (56 bytes)

/* Confirmation of 0x506 / 0x626 */

void nm_tx_conf(uint param_1)

{
  param_1 = param_1 & 0xffff;
  if ((&DAT_ram_000bb9a8)[param_1] == '\0') {
    nm_tx_token_conf(param_1);
  }
  else if ((&DAT_ram_000bb9a8)[param_1] == '\x01') {
    vn_nmf_confirmed(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0001457a  add -0x4,sp
ram:0001457c  st.w lp,0x0[sp]
ram:00014580  mov r6,r10
ram:00014582  zxh r10
ram:00014584  mov 0xbb9a8,r16
ram:0001458a  mov r10,r17
ram:0001458c  add r16,r17
ram:0001458e  ld.bu 0x0[r17],r11
ram:00014592  cmp 0x1,r11
ram:00014594  bc 0x000145a2
ram:00014596  bne 0x000145aa
ram:00014598  mov r10,r15
ram:0001459a  mov r15,r6
ram:0001459c  jarl 0x0000d7c0,lp
ram:000145a0  br 0x000145aa
ram:000145a2  LAB_ram_000145a2: mov r10,r14
ram:000145a4  mov r14,r6
ram:000145a6  jarl 0x00013f36,lp
ram:000145aa  LAB_ram_000145aa: ld.w 0x0[sp],lp
ram:000145ae  add 0x4,sp
ram:000145b0  jmp [lp]
*/
