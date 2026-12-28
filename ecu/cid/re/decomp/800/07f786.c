// CRange_LimitValue @ ram:0007f786  (50 bytes)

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
ram:0007f786  add -0x4,sp
ram:0007f788  st.w lp,0x0[sp]
ram:0007f78c  mov r7,r11
ram:0007f78e  movea 0x5dc,r0,r10
ram:0007f792  ld.w 0x0[r11],r17
ram:0007f796  cmp r17,r10
ram:0007f798  bnc 0x0007f7b0
ram:0007f79a  st.w r10,0x0[r11]
ram:0007f79e  mov 0xf,r6
ram:0007f7a0  mov 0x8,r7
ram:0007f7a2  jarl 0x0002e1d6,lp
ram:0007f7a6  mov 0xd1c24,r6
ram:0007f7ac  jarl 0x0002e21e,lp
ram:0007f7b0  LAB_ram_0007f7b0: ld.w 0x0[sp],lp
ram:0007f7b4  add 0x4,sp
ram:0007f7b6  jmp [lp]
*/
