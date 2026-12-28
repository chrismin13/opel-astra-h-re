// days_to_date_2 @ ram:000a8df2  (34 bytes)

/* Same */

void days_to_date_2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  days_to_date(param_1,param_2,param_3,param_4);
  return;
}


/* ---- disassembly ----
ram:000a8df2  add -0x4,sp
ram:000a8df4  st.w lp,0x0[sp]
ram:000a8df8  mov r6,r10
ram:000a8dfa  mov r7,r11
ram:000a8dfc  mov r8,r12
ram:000a8dfe  mov r9,r13
ram:000a8e00  mov r10,r6
ram:000a8e02  mov r11,r7
ram:000a8e04  mov r12,r8
ram:000a8e06  mov r13,r9
ram:000a8e08  jarl 0x000a8ce6,lp
ram:000a8e0c  ld.w 0x0[sp],lp
ram:000a8e10  add 0x4,sp
ram:000a8e12  jmp [lp]
*/
