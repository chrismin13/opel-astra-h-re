// timers_set_alarm @ ram:000369d8  (152 bytes)

/* At shutdown: the next timer goes into the alarm of the clock chip */

void timers_set_alarm(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  if (*(char *)(param_1 + 0x90) == '\0') {
    iVar2 = 0;
  }
  else {
    piVar1 = (int *)0x0;
    if (*(char *)(param_1 + 0x90) != '\0') {
      piVar1 = (int *)((uint)*(byte *)(param_1 + 0x90) * 8 + param_1 + 0x8c);
    }
    iVar2 = *piVar1;
  }
  if (iVar2 != 0) {
    uStack_8 = *(undefined1 *)(iVar2 + 2);
    uStack_7 = *(undefined1 *)(iVar2 + 3);
    uStack_6 = *(undefined1 *)(iVar2 + 4);
    uStack_5 = *(undefined1 *)(iVar2 + 5);
    log_begin(0x11,8);
    log_printf("Setting RTC alarm [Day %d | Hour %d | Min %d | Sec %d]",uStack_8,uStack_7,uStack_6,
               uStack_5);
    rtc_set_alarm(&uStack_8);
  }
  return;
}


/* ---- disassembly ----
ram:000369d8  add -0xc,sp
ram:000369da  st.w lp,0x8[sp]
ram:000369de  ld.bu 0x90[r6],r17
ram:000369e2  cmp r0,r17
ram:000369e4  be 0x00036a0c
ram:000369e6  mov 0x0,r10
ram:000369e8  ld.bu 0x90[r6],r16
ram:000369ec  cmp r0,r16
ram:000369ee  be 0x00036a06
ram:000369f0  movea 0x94,r6,r14
ram:000369f4  addi -0x8,r14,r15
ram:000369f8  ld.bu 0x90[r6],r11
ram:000369fc  mov r11,r12
ram:000369fe  shl 0x3,r12
ram:00036a00  mov r12,r13
ram:00036a02  mov r13,r10
ram:00036a04  add r15,r10
ram:00036a06  LAB_ram_00036a06: ld.w 0x0[r10],r10
ram:00036a0a  br 0x00036a0e
ram:00036a0c  LAB_ram_00036a0c: mov 0x0,r10
ram:00036a0e  LAB_ram_00036a0e: cmp r0,r10
ram:00036a10  be 0x00036a68
ram:00036a12  ld.bu 0x2[r10],r17
ram:00036a16  st.b r17,0x4[sp]
ram:00036a1a  ld.bu 0x3[r10],r16
ram:00036a1e  st.b r16,0x5[sp]
ram:00036a22  ld.bu 0x4[r10],r15
ram:00036a26  st.b r15,0x6[sp]
ram:00036a2a  ld.bu 0x5[r10],r14
ram:00036a2e  st.b r14,0x7[sp]
ram:00036a32  movea 0x11,r0,r6
ram:00036a36  mov 0x8,r7
ram:00036a38  jarl 0x0002e1e8,lp
ram:00036a3c  ld.bu 0x4[sp],r13
ram:00036a40  mov r13,r7
ram:00036a42  ld.bu 0x5[sp],r12
ram:00036a46  mov r12,r8
ram:00036a48  ld.bu 0x6[sp],r11
ram:00036a4c  mov r11,r9
ram:00036a4e  ld.bu 0x7[sp],r10
ram:00036a52  st.w r10,0x0[sp]
ram:00036a56  mov 0xc1300,r6
ram:00036a5c  jarl 0x0002e230,lp
ram:00036a60  movea 0x4,sp,r6
ram:00036a64  jarl 0x000a642e,lp
ram:00036a68  LAB_ram_00036a68: ld.w 0x8[sp],lp
ram:00036a6c  add 0xc,sp
ram:00036a6e  jmp [lp]
*/
