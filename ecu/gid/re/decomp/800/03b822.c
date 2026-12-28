// FUN_ram_0003b822 @ ram:0003b822  (30 bytes)

undefined4 * FUN_ram_0003b822(undefined4 *param_1)

{
  *param_1 = DAT_ram_01057098;
  param_1[1] = DAT_ram_0105709c;
  return param_1;
}


/* ---- disassembly ----
ram:0003b822  mov 0x1057098,r17
ram:0003b828  mov r6,r16
ram:0003b82a  ld.w 0x0[r17],r15
ram:0003b82e  st.w r15,0x0[r16]
ram:0003b832  ld.w 0x4[r17],r14
ram:0003b836  st.w r14,0x4[r16]
ram:0003b83a  mov r6,r11
ram:0003b83c  mov r11,r10
ram:0003b83e  jmp [lp]
*/
