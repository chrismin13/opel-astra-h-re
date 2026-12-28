// timer_set_relative @ ram:0003661a  (196 bytes)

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
ram:0003661a  addi -0x1c,sp,sp
ram:0003661e  st.w lp,0x18[sp]
ram:00036622  st.w r28,0x14[sp]
ram:00036626  st.w r29,0x10[sp]
ram:0003662a  mov r6,r29
ram:0003662c  mov r7,r28
ram:0003662e  movea 0x2,sp,r6
ram:00036632  movea 0x3,sp,r7
ram:00036636  movea 0x4,sp,r8
ram:0003663a  jarl 0x000a9cc6,lp
ram:0003663e  movea 0x5,sp,r6
ram:00036642  movea 0x6,sp,r7
ram:00036646  movea 0x7,sp,r8
ram:0003664a  jarl 0x000a98c2,lp
ram:0003664e  ld.bu 0x4[sp],r17
ram:00036652  st.b r17,0x8[sp]
ram:00036656  ld.bu 0x5[sp],r16
ram:0003665a  st.b r16,0x9[sp]
ram:0003665e  ld.bu 0x6[sp],r15
ram:00036662  ld.bu 0x0[r28],r14
ram:00036666  mov r14,r13
ram:00036668  add r15,r13
ram:0003666a  mov r13,r12
ram:0003666c  zxb r12
ram:0003666e  st.b r12,0xa[sp]
ram:00036672  ld.bu 0xa[sp],r11
ram:00036676  addi -0x3c,r11,r0
ram:0003667a  bnc 0x00036696
ram:0003667c  ld.bu 0xa[sp],r10
ram:00036680  addi -0x3c,r10,r17
ram:00036684  mov r17,r16
ram:00036686  zxb r16
ram:00036688  st.b r16,0xa[sp]
ram:0003668c  ld.bu 0x9[sp],r15
ram:00036690  add 0x1,r15
ram:00036692  st.b r15,0x9[sp]
ram:00036696  LAB_ram_00036696: ld.bu 0x9[sp],r14
ram:0003669a  addi -0x18,r14,r0
ram:0003669e  bnc 0x000366ba
ram:000366a0  ld.bu 0x8[sp],r13
ram:000366a4  add 0x1,r13
ram:000366a6  st.b r13,0x8[sp]
ram:000366aa  ld.bu 0x9[sp],r12
ram:000366ae  addi -0x18,r12,r11
ram:000366b2  mov r11,r10
ram:000366b4  zxb r10
ram:000366b6  st.b r10,0x9[sp]
ram:000366ba  LAB_ram_000366ba: movea 0x46,r0,r17
ram:000366be  st.b r17,0xc[sp]
ram:000366c2  mov r29,r6
ram:000366c4  movea 0x8,sp,r7
ram:000366c8  jarl 0x000366de,lp
ram:000366cc  ld.w 0x18[sp],lp
ram:000366d0  ld.w 0x10[sp],r29
ram:000366d4  ld.w 0x14[sp],r28
ram:000366d8  addi 0x1c,sp,sp
ram:000366dc  jmp [lp]
*/
