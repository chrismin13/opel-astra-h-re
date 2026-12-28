// ClockDate_DiagGetTime @ ram:000329b0  (66 bytes)

/* Diagnostics: read time and date */

undefined4 ClockDate_DiagGetTime(int param_1)

{
  undefined1 uStack_9;
  
  clock_get_date(param_1 + 4,param_1 + 3,param_1 + 2);
  clock_get_time(param_1 + 1,param_1,&uStack_9);
  return 1;
}


/* ---- disassembly ----
ram:000329b0  add -0xc,sp
ram:000329b2  st.w lp,0x8[sp]
ram:000329b6  st.w r29,0x4[sp]
ram:000329ba  mov r6,r29
ram:000329bc  addi 0x4,r29,r17
ram:000329c0  mov r17,r6
ram:000329c2  addi 0x3,r29,r16
ram:000329c6  mov r16,r7
ram:000329c8  addi 0x2,r29,r15
ram:000329cc  mov r15,r8
ram:000329ce  jarl 0x000a8e14,lp
ram:000329d2  addi 0x1,r29,r14
ram:000329d6  mov r14,r6
ram:000329d8  mov r29,r7
ram:000329da  movea 0x3,sp,r8
ram:000329de  jarl 0x000a8a10,lp
ram:000329e2  mov 0x1,r11
ram:000329e4  mov r11,r10
ram:000329e6  ld.w 0x8[sp],lp
ram:000329ea  ld.w 0x4[sp],r29
ram:000329ee  add 0xc,sp
ram:000329f0  jmp [lp]
*/
