// ClockDate_DiagSetTime @ ram:00032956  (90 bytes)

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
ram:00032956  add -0xc,sp
ram:00032958  st.w lp,0x8[sp]
ram:0003295c  mov r6,r9
ram:0003295e  addi 0x4,r9,r17
ram:00032962  ld.bu 0x0[r17],r16
ram:00032966  st.b r16,0x0[sp]
ram:0003296a  addi 0x3,r9,r15
ram:0003296e  ld.bu 0x0[r15],r14
ram:00032972  st.b r14,0x1[sp]
ram:00032976  addi 0x2,r9,r13
ram:0003297a  ld.bu 0x0[r13],r12
ram:0003297e  st.b r12,0x2[sp]
ram:00032982  addi 0x1,r9,r11
ram:00032986  ld.bu 0x0[r11],r10
ram:0003298a  st.b r10,0x3[sp]
ram:0003298e  ld.bu 0x0[r9],r17
ram:00032992  st.b r17,0x4[sp]
ram:00032996  movea 0x0,sp,r7
ram:0003299a  movea 0xea,r0,r6
ram:0003299e  mov 0x6,r8
ram:000329a0  jarl 0x00039be2,lp
ram:000329a4  mov 0x1,r11
ram:000329a6  mov r11,r10
ram:000329a8  ld.w 0x8[sp],lp
ram:000329ac  add 0xc,sp
ram:000329ae  jmp [lp]
*/
