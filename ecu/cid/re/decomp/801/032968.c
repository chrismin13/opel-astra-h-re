// ClockDate_DiagSetTime @ ram:00032968  (90 bytes)

/* Diagnostics: set time and date (message 0xEA) */

undefined4 ClockDate_DiagSetTime(undefined1 *param_1)

{
  undefined1 local_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  
  local_c = param_1[4];
  uStack_b = param_1[3];
  uStack_a = param_1[2];
  uStack_9 = param_1[1];
  uStack_8 = *param_1;
  cs_post_message(0xea,&local_c,6);
  return 1;
}


/* ---- disassembly ----
ram:00032968  add -0xc,sp
ram:0003296a  st.w lp,0x8[sp]
ram:0003296e  mov r6,r9
ram:00032970  addi 0x4,r9,r17
ram:00032974  ld.bu 0x0[r17],r16
ram:00032978  st.b r16,0x0[sp]
ram:0003297c  addi 0x3,r9,r15
ram:00032980  ld.bu 0x0[r15],r14
ram:00032984  st.b r14,0x1[sp]
ram:00032988  addi 0x2,r9,r13
ram:0003298c  ld.bu 0x0[r13],r12
ram:00032990  st.b r12,0x2[sp]
ram:00032994  addi 0x1,r9,r11
ram:00032998  ld.bu 0x0[r11],r10
ram:0003299c  st.b r10,0x3[sp]
ram:000329a0  ld.bu 0x0[r9],r17
ram:000329a4  st.b r17,0x4[sp]
ram:000329a8  movea 0x0,sp,r7
ram:000329ac  movea 0xea,r0,r6
ram:000329b0  mov 0x6,r8
ram:000329b2  jarl 0x00039c00,lp
ram:000329b6  mov 0x1,r11
ram:000329b8  mov r11,r10
ram:000329ba  ld.w 0x8[sp],lp
ram:000329be  add 0xc,sp
ram:000329c0  jmp [lp]
*/
