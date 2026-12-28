// timers_set_alarm @ ram:000369c6  (152 bytes)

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
ram:000369c6  add -0xc,sp
ram:000369c8  st.w lp,0x8[sp]
ram:000369cc  ld.bu 0x90[r6],r17
ram:000369d0  cmp r0,r17
ram:000369d2  be 0x000369fa
ram:000369d4  mov 0x0,r10
ram:000369d6  ld.bu 0x90[r6],r16
ram:000369da  cmp r0,r16
ram:000369dc  be 0x000369f4
ram:000369de  movea 0x94,r6,r14
ram:000369e2  addi -0x8,r14,r15
ram:000369e6  ld.bu 0x90[r6],r11
ram:000369ea  mov r11,r12
ram:000369ec  shl 0x3,r12
ram:000369ee  mov r12,r13
ram:000369f0  mov r13,r10
ram:000369f2  add r15,r10
ram:000369f4  LAB_ram_000369f4: ld.w 0x0[r10],r10
ram:000369f8  br 0x000369fc
ram:000369fa  LAB_ram_000369fa: mov 0x0,r10
ram:000369fc  LAB_ram_000369fc: cmp r0,r10
ram:000369fe  be 0x00036a56
ram:00036a00  ld.bu 0x2[r10],r17
ram:00036a04  st.b r17,0x4[sp]
ram:00036a08  ld.bu 0x3[r10],r16
ram:00036a0c  st.b r16,0x5[sp]
ram:00036a10  ld.bu 0x4[r10],r15
ram:00036a14  st.b r15,0x6[sp]
ram:00036a18  ld.bu 0x5[r10],r14
ram:00036a1c  st.b r14,0x7[sp]
ram:00036a20  movea 0x11,r0,r6
ram:00036a24  mov 0x8,r7
ram:00036a26  jarl 0x0002e1d6,lp
ram:00036a2a  ld.bu 0x4[sp],r13
ram:00036a2e  mov r13,r7
ram:00036a30  ld.bu 0x5[sp],r12
ram:00036a34  mov r12,r8
ram:00036a36  ld.bu 0x6[sp],r11
ram:00036a3a  mov r11,r9
ram:00036a3c  ld.bu 0x7[sp],r10
ram:00036a40  st.w r10,0x0[sp]
ram:00036a44  mov 0xc0434,r6
ram:00036a4a  jarl 0x0002e21e,lp
ram:00036a4e  movea 0x4,sp,r6
ram:00036a52  jarl 0x000a557c,lp
ram:00036a56  LAB_ram_00036a56: ld.w 0x8[sp],lp
ram:00036a5a  add 0xc,sp
ram:00036a5c  jmp [lp]
*/
