// rtc_write_now @ ram:000a53ce  (94 bytes)

/* Current date and time into the clock chip */

void rtc_write_now(void)

{
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  clock_get_time(&uStack_a,&uStack_9,&uStack_8);
  clock_get_date(&uStack_7,&uStack_6,&uStack_5);
  rtc_write(uStack_7,uStack_6,uStack_5,uStack_a,uStack_9,uStack_8);
  return;
}


/* ---- disassembly ----
ram:000a53ce  addi -0x14,sp,sp
ram:000a53d2  st.w lp,0x10[sp]
ram:000a53d6  movea 0xa,sp,r6
ram:000a53da  movea 0xb,sp,r7
ram:000a53de  movea 0xc,sp,r8
ram:000a53e2  jarl 0x000a8a10,lp
ram:000a53e6  movea 0xd,sp,r6
ram:000a53ea  movea 0xe,sp,r7
ram:000a53ee  movea 0xf,sp,r8
ram:000a53f2  jarl 0x000a8e14,lp
ram:000a53f6  ld.bu 0xd[sp],r17
ram:000a53fa  mov r17,r6
ram:000a53fc  ld.bu 0xe[sp],r16
ram:000a5400  mov r16,r7
ram:000a5402  ld.bu 0xf[sp],r15
ram:000a5406  mov r15,r8
ram:000a5408  ld.bu 0xa[sp],r14
ram:000a540c  mov r14,r9
ram:000a540e  ld.bu 0xb[sp],r13
ram:000a5412  st.w r13,0x0[sp]
ram:000a5416  ld.bu 0xc[sp],r12
ram:000a541a  st.w r12,0x4[sp]
ram:000a541e  jarl 0x000a5a86,lp
ram:000a5422  ld.w 0x10[sp],lp
ram:000a5426  addi 0x14,sp,sp
ram:000a542a  jmp [lp]
*/
