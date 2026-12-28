// clock_set_date @ ram:000352da  (126 bytes)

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
ram:000352da  addi -0x14,sp,sp
ram:000352de  st.w lp,0x10[sp]
ram:000352e2  st.w r27,0xc[sp]
ram:000352e6  st.w r28,0x8[sp]
ram:000352ea  st.w r29,0x4[sp]
ram:000352ee  mov r6,r29
ram:000352f0  st.b r7,0x1[sp]
ram:000352f4  st.b r8,0x2[sp]
ram:000352f8  st.b r9,0x3[sp]
ram:000352fc  ld.w 0x14[sp],r27
ram:00035300  jarl 0x000a62de,lp
ram:00035304  mov r10,r28
ram:00035306  mov r29,r6
ram:00035308  movea 0x1,sp,r7
ram:0003530c  movea 0x2,sp,r8
ram:00035310  movea 0x3,sp,r9
ram:00035314  jarl 0x00033bac,lp
ram:00035318  ld.bu 0x1[sp],r17
ram:0003531c  mov r17,r6
ram:0003531e  ld.bu 0x2[sp],r16
ram:00035322  mov r16,r7
ram:00035324  ld.bu 0x3[sp],r15
ram:00035328  mov r15,r8
ram:0003532a  jarl 0x000a9d0c,lp
ram:0003532e  jarl 0x000a6280,lp
ram:00035332  mov r29,r6
ram:00035334  mov r28,r7
ram:00035336  jarl 0x00033d04,lp
ram:0003533a  mov r29,r6
ram:0003533c  mov r27,r7
ram:0003533e  jarl 0x00033d56,lp
ram:00035342  ld.w 0x10[sp],lp
ram:00035346  ld.w 0x4[sp],r29
ram:0003534a  ld.w 0x8[sp],r28
ram:0003534e  ld.w 0xc[sp],r27
ram:00035352  addi 0x14,sp,sp
ram:00035356  jmp [lp]
*/
