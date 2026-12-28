// CRange_LimitValue @ ram:0007fd10  (50 bytes)

/* Max 1500 km */

void CRange_LimitValue(undefined4 param_1,uint *param_2)

{
  if (0x5dc < *param_2) {
    *param_2 = 0x5dc;
    log_begin(0xf,8);
    log_printf("Range value truncated for maximum display value!");
  }
  return;
}


/* ---- disassembly ----
ram:0007fd10  add -0x4,sp
ram:0007fd12  st.w lp,0x0[sp]
ram:0007fd16  mov r7,r11
ram:0007fd18  movea 0x5dc,r0,r10
ram:0007fd1c  ld.w 0x0[r11],r17
ram:0007fd20  cmp r17,r10
ram:0007fd22  bnc 0x0007fd3a
ram:0007fd24  st.w r10,0x0[r11]
ram:0007fd28  mov 0xf,r6
ram:0007fd2a  mov 0x8,r7
ram:0007fd2c  jarl 0x0002e1e8,lp
ram:0007fd30  mov 0xd2c78,r6
ram:0007fd36  jarl 0x0002e230,lp
ram:0007fd3a  LAB_ram_0007fd3a: ld.w 0x0[sp],lp
ram:0007fd3e  add 0x4,sp
ram:0007fd40  jmp [lp]
*/
