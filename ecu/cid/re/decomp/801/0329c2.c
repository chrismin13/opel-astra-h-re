// ClockDate_DiagGetTime @ ram:000329c2  (66 bytes)

/* Diagnostics: read time and date */

undefined4 ClockDate_DiagGetTime(int param_1)

{
  undefined1 uStack_9;
  
  clock_get_date(param_1 + 4,param_1 + 3,param_1 + 2);
  clock_get_time(param_1 + 1,param_1,&uStack_9);
  return 1;
}


/* ---- disassembly ----
ram:000329c2  add -0xc,sp
ram:000329c4  st.w lp,0x8[sp]
ram:000329c8  st.w r29,0x4[sp]
ram:000329cc  mov r6,r29
ram:000329ce  addi 0x4,r29,r17
ram:000329d2  mov r17,r6
ram:000329d4  addi 0x3,r29,r16
ram:000329d8  mov r16,r7
ram:000329da  addi 0x2,r29,r15
ram:000329de  mov r15,r8
ram:000329e0  jarl 0x000a9cc6,lp
ram:000329e4  addi 0x1,r29,r14
ram:000329e8  mov r14,r6
ram:000329ea  mov r29,r7
ram:000329ec  movea 0x3,sp,r8
ram:000329f0  jarl 0x000a98c2,lp
ram:000329f4  mov 0x1,r11
ram:000329f6  mov r11,r10
ram:000329f8  ld.w 0x8[sp],lp
ram:000329fc  ld.w 0x4[sp],r29
ram:00032a00  add 0xc,sp
ram:00032a02  jmp [lp]
*/
