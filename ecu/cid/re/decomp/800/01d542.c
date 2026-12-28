// diag_check_wake_reply @ ram:0001d542  (84 bytes)

/* Sends 7B 5E */

bool diag_check_wake_reply(void)

{
  bool bVar1;
  
  bVar1 = DAT_ram_0108395b != '\0';
  if (bVar1) {
    DAT_ram_0108395b = '\0';
    *DAT_ram_01083980 = 0x7b;
    DAT_ram_01083980[1] = 0x5e;
    DAT_ram_01083984 = 2;
    DAT_ram_0108398b = 1;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0001d542  movhi 0x108,r0,r17
ram:0001d546  ld.bu 0x395b[r17],r17
ram:0001d54a  cmp r0,r17
ram:0001d54c  be 0x0001d590
ram:0001d54e  movhi 0x108,r0,r1
ram:0001d552  st.b r0,0x395b[r1]
ram:0001d556  movhi 0x108,r0,r16
ram:0001d55a  ld.w 0x3980[r16],r16
ram:0001d55e  movea 0x7b,r0,r15
ram:0001d562  st.b r15,0x0[r16]
ram:0001d566  movhi 0x108,r0,r14
ram:0001d56a  ld.w 0x3980[r14],r14
ram:0001d56e  add 0x1,r14
ram:0001d570  movea 0x5e,r0,r13
ram:0001d574  st.b r13,0x0[r14]
ram:0001d578  mov 0x2,r12
ram:0001d57a  movhi 0x108,r0,r1
ram:0001d57e  st.h r12,0x3984[r1]
ram:0001d582  mov 0x1,r11
ram:0001d584  movhi 0x108,r0,r1
ram:0001d588  st.b r11,0x398b[r1]
ram:0001d58c  mov 0x1,r11
ram:0001d58e  br 0x0001d592
ram:0001d590  LAB_ram_0001d590: mov 0x0,r11
ram:0001d592  LAB_ram_0001d592: mov r11,r10
ram:0001d594  jmp [lp]
*/
