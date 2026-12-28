// diag_on_message @ ram:000407a6  (132 bytes)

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
      memcpy(&DAT_ram_010d555f,param_2,6);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000407a6  add -0x8,sp
ram:000407a8  st.w lp,0x4[sp]
ram:000407ac  mov r7,r10
ram:000407ae  mov r6,r11
ram:000407b0  movea 0xce,r0,r18
ram:000407b4  cmp r18,r11
ram:000407b6  bc 0x00040822
ram:000407b8  be 0x000407c6
ram:000407ba  movea 0xd0,r0,r18
ram:000407be  cmp r18,r11
ram:000407c0  bc 0x000407e2
ram:000407c2  be 0x00040814
ram:000407c4  br 0x00040822
ram:000407c6  LAB_ram_000407c6: ld.bu 0x10[r10],r17
ram:000407ca  cmp r0,r17
ram:000407cc  be 0x000407d8
ram:000407ce  ld.w 0xc[r10],r6
ram:000407d2  jarl 0x0001e2ec,lp
ram:000407d6  br 0x00040822
ram:000407d8  LAB_ram_000407d8: ld.w 0xc[r10],r6
ram:000407dc  jarl 0x0001e1d6,lp
ram:000407e0  br 0x00040822
ram:000407e2  LAB_ram_000407e2: movea 0x3,sp,r6
ram:000407e6  movea 0x2,sp,r7
ram:000407ea  jarl 0x000270b6,lp
ram:000407ee  ld.bu 0x2[sp],r16
ram:000407f2  cmp 0x2,r16
ram:000407f4  bc 0x00040806
ram:000407f6  movhi 0x109,r0,r15
ram:000407fa  ld.bu -0x6e79[r15],r15
ram:000407fe  cmp 0x2,r15
ram:00040800  bnc 0x00040806
ram:00040802  jarl 0x0001e472,lp
ram:00040806  LAB_ram_00040806: ld.bu 0x2[sp],r14
ram:0004080a  movhi 0x109,r0,r1
ram:0004080e  st.b r14,-0x6e79[r1]
ram:00040812  br 0x00040822
ram:00040814  LAB_ram_00040814: mov 0x10d555f,r6
ram:0004081a  mov r10,r7
ram:0004081c  mov 0x6,r8
ram:0004081e  jarl 0x000a9e48,lp
ram:00040822  LAB_ram_00040822: ld.w 0x4[sp],lp
ram:00040826  add 0x8,sp
ram:00040828  jmp [lp]
*/
