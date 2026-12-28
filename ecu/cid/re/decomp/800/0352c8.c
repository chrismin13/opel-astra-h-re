// clock_set_date @ ram:000352c8  (126 bytes)

/* (yy, mm, dd, source) */

void clock_set_date(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                   undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  
  uStack_13 = param_2;
  uStack_12 = param_3;
  uStack_11 = param_4;
  uVar1 = clock_seconds_since_2000();
  clock_fix_date(param_1,&uStack_13,&uStack_12,&uStack_11);
  clock_put_date(uStack_13,uStack_12,uStack_11);
  rtc_write_now();
  clock_shift_engine_off(param_1,uVar1);
  clock_changed(param_1,param_5);
  return;
}


/* ---- disassembly ----
ram:000352c8  addi -0x14,sp,sp
ram:000352cc  st.w lp,0x10[sp]
ram:000352d0  st.w r27,0xc[sp]
ram:000352d4  st.w r28,0x8[sp]
ram:000352d8  st.w r29,0x4[sp]
ram:000352dc  mov r6,r29
ram:000352de  st.b r7,0x1[sp]
ram:000352e2  st.b r8,0x2[sp]
ram:000352e6  st.b r9,0x3[sp]
ram:000352ea  ld.w 0x14[sp],r27
ram:000352ee  jarl 0x000a542c,lp
ram:000352f2  mov r10,r28
ram:000352f4  mov r29,r6
ram:000352f6  movea 0x1,sp,r7
ram:000352fa  movea 0x2,sp,r8
ram:000352fe  movea 0x3,sp,r9
ram:00035302  jarl 0x00033b9a,lp
ram:00035306  ld.bu 0x1[sp],r17
ram:0003530a  mov r17,r6
ram:0003530c  ld.bu 0x2[sp],r16
ram:00035310  mov r16,r7
ram:00035312  ld.bu 0x3[sp],r15
ram:00035316  mov r15,r8
ram:00035318  jarl 0x000a8e5a,lp
ram:0003531c  jarl 0x000a53ce,lp
ram:00035320  mov r29,r6
ram:00035322  mov r28,r7
ram:00035324  jarl 0x00033cf2,lp
ram:00035328  mov r29,r6
ram:0003532a  mov r27,r7
ram:0003532c  jarl 0x00033d44,lp
ram:00035330  ld.w 0x10[sp],lp
ram:00035334  ld.w 0x4[sp],r29
ram:00035338  ld.w 0x8[sp],r28
ram:0003533c  ld.w 0xc[sp],r27
ram:00035340  addi 0x14,sp,sp
ram:00035344  jmp [lp]
*/
