// rtc_write_now @ ram:000a6280  (94 bytes)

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
ram:000a6280  addi -0x14,sp,sp
ram:000a6284  st.w lp,0x10[sp]
ram:000a6288  movea 0xa,sp,r6
ram:000a628c  movea 0xb,sp,r7
ram:000a6290  movea 0xc,sp,r8
ram:000a6294  jarl 0x000a98c2,lp
ram:000a6298  movea 0xd,sp,r6
ram:000a629c  movea 0xe,sp,r7
ram:000a62a0  movea 0xf,sp,r8
ram:000a62a4  jarl 0x000a9cc6,lp
ram:000a62a8  ld.bu 0xd[sp],r17
ram:000a62ac  mov r17,r6
ram:000a62ae  ld.bu 0xe[sp],r16
ram:000a62b2  mov r16,r7
ram:000a62b4  ld.bu 0xf[sp],r15
ram:000a62b8  mov r15,r8
ram:000a62ba  ld.bu 0xa[sp],r14
ram:000a62be  mov r14,r9
ram:000a62c0  ld.bu 0xb[sp],r13
ram:000a62c4  st.w r13,0x0[sp]
ram:000a62c8  ld.bu 0xc[sp],r12
ram:000a62cc  st.w r12,0x4[sp]
ram:000a62d0  jarl 0x000a6938,lp
ram:000a62d4  ld.w 0x10[sp],lp
ram:000a62d8  addi 0x14,sp,sp
ram:000a62dc  jmp [lp]
*/
