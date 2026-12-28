// nm_tx_pre @ ram:000145f6  (98 bytes)

/* Fills 0x506 / 0x626 */

undefined1 nm_tx_pre(undefined4 param_1,uint param_2)

{
  undefined1 uVar1;
  
  uVar1 = 1;
  if ((&DAT_ram_000bb9a8)[param_2 & 0xffff] == '\0') {
    uVar1 = nm_tx_token_pre(param_1,param_2);
  }
  else if ((&DAT_ram_000bb9a8)[param_2 & 0xffff] == '\x01') {
    uVar1 = vn_nmf_fill(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000145f6  addi -0x14,sp,sp
ram:000145fa  st.w r7,0x8[sp]
ram:000145fe  st.w r6,0x4[sp]
ram:00014602  st.w lp,0x0[sp]
ram:00014606  mov 0x1,r11
ram:00014608  ld.hu 0x8[sp],r16
ram:0001460c  mov 0xbb9a8,r15
ram:00014612  mov r16,r17
ram:00014614  add r15,r17
ram:00014616  ld.bu 0x0[r17],r10
ram:0001461a  cmp 0x1,r10
ram:0001461c  bc 0x00014634
ram:0001461e  bne 0x00014646
ram:00014620  movea 0x4,sp,r10
ram:00014624  ld.w 0x0[r10],r6
ram:00014628  ld.w 0x4[r10],r7
ram:0001462c  jarl 0x0000d9aa,lp
ram:00014630  mov r10,r11
ram:00014632  br 0x00014646
ram:00014634  LAB_ram_00014634: movea 0x4,sp,r10
ram:00014638  ld.w 0x0[r10],r6
ram:0001463c  ld.w 0x4[r10],r7
ram:00014640  jarl 0x00014032,lp
ram:00014644  mov r10,r11
ram:00014646  LAB_ram_00014646: mov r11,r14
ram:00014648  mov r14,r11
ram:0001464a  zxb r11
ram:0001464c  mov r11,r10
ram:0001464e  ld.w 0x0[sp],lp
ram:00014652  addi 0x14,sp,sp
ram:00014656  jmp [lp]
*/
