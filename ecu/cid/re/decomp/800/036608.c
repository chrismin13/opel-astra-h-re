// timer_set_relative @ ram:00036608  (196 bytes)

/* (minutes) Own timer some minutes from now */

void timer_set_relative(undefined4 param_1,char *param_2)

{
  undefined1 uStack_1a;
  undefined1 uStack_19;
  char cStack_18;
  byte bStack_17;
  char cStack_16;
  undefined1 uStack_15;
  char cStack_14;
  byte bStack_13;
  byte bStack_12;
  undefined1 uStack_10;
  
  clock_get_date(&uStack_1a,&uStack_19,&cStack_18);
  clock_get_time(&bStack_17,&cStack_16,&uStack_15);
  cStack_14 = cStack_18;
  bStack_13 = bStack_17;
  bStack_12 = *param_2 + cStack_16;
  if (0x3b < bStack_12) {
    bStack_12 = bStack_12 - 0x3c;
    bStack_13 = bStack_17 + 1;
  }
  if (0x17 < bStack_13) {
    cStack_14 = cStack_18 + '\x01';
    bStack_13 = bStack_13 - 0x18;
  }
  uStack_10 = 0x46;
  timer_set(param_1,&cStack_14);
  return;
}


/* ---- disassembly ----
ram:00036608  addi -0x1c,sp,sp
ram:0003660c  st.w lp,0x18[sp]
ram:00036610  st.w r28,0x14[sp]
ram:00036614  st.w r29,0x10[sp]
ram:00036618  mov r6,r29
ram:0003661a  mov r7,r28
ram:0003661c  movea 0x2,sp,r6
ram:00036620  movea 0x3,sp,r7
ram:00036624  movea 0x4,sp,r8
ram:00036628  jarl 0x000a8e14,lp
ram:0003662c  movea 0x5,sp,r6
ram:00036630  movea 0x6,sp,r7
ram:00036634  movea 0x7,sp,r8
ram:00036638  jarl 0x000a8a10,lp
ram:0003663c  ld.bu 0x4[sp],r17
ram:00036640  st.b r17,0x8[sp]
ram:00036644  ld.bu 0x5[sp],r16
ram:00036648  st.b r16,0x9[sp]
ram:0003664c  ld.bu 0x6[sp],r15
ram:00036650  ld.bu 0x0[r28],r14
ram:00036654  mov r14,r13
ram:00036656  add r15,r13
ram:00036658  mov r13,r12
ram:0003665a  zxb r12
ram:0003665c  st.b r12,0xa[sp]
ram:00036660  ld.bu 0xa[sp],r11
ram:00036664  addi -0x3c,r11,r0
ram:00036668  bnc 0x00036684
ram:0003666a  ld.bu 0xa[sp],r10
ram:0003666e  addi -0x3c,r10,r17
ram:00036672  mov r17,r16
ram:00036674  zxb r16
ram:00036676  st.b r16,0xa[sp]
ram:0003667a  ld.bu 0x9[sp],r15
ram:0003667e  add 0x1,r15
ram:00036680  st.b r15,0x9[sp]
ram:00036684  LAB_ram_00036684: ld.bu 0x9[sp],r14
ram:00036688  addi -0x18,r14,r0
ram:0003668c  bnc 0x000366a8
ram:0003668e  ld.bu 0x8[sp],r13
ram:00036692  add 0x1,r13
ram:00036694  st.b r13,0x8[sp]
ram:00036698  ld.bu 0x9[sp],r12
ram:0003669c  addi -0x18,r12,r11
ram:000366a0  mov r11,r10
ram:000366a2  zxb r10
ram:000366a4  st.b r10,0x9[sp]
ram:000366a8  LAB_ram_000366a8: movea 0x46,r0,r17
ram:000366ac  st.b r17,0xc[sp]
ram:000366b0  mov r29,r6
ram:000366b2  movea 0x8,sp,r7
ram:000366b6  jarl 0x000366cc,lp
ram:000366ba  ld.w 0x18[sp],lp
ram:000366be  ld.w 0x10[sp],r29
ram:000366c2  ld.w 0x14[sp],r28
ram:000366c6  addi 0x1c,sp,sp
ram:000366ca  jmp [lp]
*/
