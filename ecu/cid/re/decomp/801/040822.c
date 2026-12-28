// diag_on_message @ ram:00040822  (132 bytes)

/* DTC test results (0xCE), power mode (0xCF), test answer (0xD0) */

void diag_on_message(uint param_1,int param_2)

{
  byte bStack_6;
  undefined1 uStack_5;
  
  if (0xcd < param_1) {
    if (param_1 == 0xce) {
      if (*(char *)(param_2 + 0x10) == '\0') {
        dtc_test_failed(*(undefined4 *)(param_2 + 0xc));
      }
      else {
        dtc_test_passed(*(undefined4 *)(param_2 + 0xc));
      }
    }
    else if (param_1 < 0xd0) {
      sig_power_mode(&uStack_5,&bStack_6);
      if ((1 < bStack_6) && (DAT_ram_01089187 < 2)) {
        dtc_new_ignition_cycle();
      }
      DAT_ram_01089187 = bStack_6;
    }
    else if (param_1 == 0xd0) {
      memcpy(&DAT_ram_010d5e87,param_2,6);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00040822  add -0x8,sp
ram:00040824  st.w lp,0x4[sp]
ram:00040828  mov r7,r10
ram:0004082a  mov r6,r11
ram:0004082c  movea 0xce,r0,r18
ram:00040830  cmp r18,r11
ram:00040832  bc 0x0004089e
ram:00040834  be 0x00040842
ram:00040836  movea 0xd0,r0,r18
ram:0004083a  cmp r18,r11
ram:0004083c  bc 0x0004085e
ram:0004083e  be 0x00040890
ram:00040840  br 0x0004089e
ram:00040842  LAB_ram_00040842: ld.bu 0x10[r10],r17
ram:00040846  cmp r0,r17
ram:00040848  be 0x00040854
ram:0004084a  ld.w 0xc[r10],r6
ram:0004084e  jarl 0x0001e2ec,lp
ram:00040852  br 0x0004089e
ram:00040854  LAB_ram_00040854: ld.w 0xc[r10],r6
ram:00040858  jarl 0x0001e1d6,lp
ram:0004085c  br 0x0004089e
ram:0004085e  LAB_ram_0004085e: movea 0x3,sp,r6
ram:00040862  movea 0x2,sp,r7
ram:00040866  jarl 0x000270c8,lp
ram:0004086a  ld.bu 0x2[sp],r16
ram:0004086e  cmp 0x2,r16
ram:00040870  bc 0x00040882
ram:00040872  movhi 0x109,r0,r15
ram:00040876  ld.bu -0x6e79[r15],r15
ram:0004087a  cmp 0x2,r15
ram:0004087c  bnc 0x00040882
ram:0004087e  jarl 0x0001e472,lp
ram:00040882  LAB_ram_00040882: ld.bu 0x2[sp],r14
ram:00040886  movhi 0x109,r0,r1
ram:0004088a  st.b r14,-0x6e79[r1]
ram:0004088e  br 0x0004089e
ram:00040890  LAB_ram_00040890: mov 0x10d5e87,r6
ram:00040896  mov r10,r7
ram:00040898  mov 0x6,r8
ram:0004089a  jarl 0x000aacf8,lp
ram:0004089e  LAB_ram_0004089e: ld.w 0x4[sp],lp
ram:000408a2  add 0x8,sp
ram:000408a4  jmp [lp]
*/
