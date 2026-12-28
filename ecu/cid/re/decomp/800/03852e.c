// TimerObj_start @ ram:0003852e  (94 bytes)

/* (object, ms, event) */

void TimerObj_start(int *param_1,undefined4 param_2,int param_3)

{
  if (*param_1 != 0x14) {
    if ((char)param_1[3] != '\0') {
      TimerObj_stop(param_1);
    }
    param_1[2] = param_3;
    alarm_set(param_1[4],param_2,*param_1);
    *(undefined1 *)(param_1 + 3) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0003852e  add -0x10,sp
ram:00038530  st.w lp,0xc[sp]
ram:00038534  st.w r27,0x8[sp]
ram:00038538  st.w r28,0x4[sp]
ram:0003853c  st.w r29,0x0[sp]
ram:00038540  mov r6,r29
ram:00038542  mov r7,r28
ram:00038544  mov r8,r27
ram:00038546  ld.w 0x0[r29],r17
ram:0003854a  addi -0x14,r17,r0
ram:0003854e  be 0x00038576
ram:00038550  ld.bu 0xc[r29],r16
ram:00038554  cmp r0,r16
ram:00038556  be 0x0003855e
ram:00038558  mov r29,r6
ram:0003855a  jarl 0x0003858c,lp
ram:0003855e  LAB_ram_0003855e: st.w r27,0x8[r29]
ram:00038562  ld.w 0x10[r29],r6
ram:00038566  mov r28,r7
ram:00038568  ld.w 0x0[r29],r8
ram:0003856c  jarl 0x0003a01e,lp
ram:00038570  mov 0x1,r15
ram:00038572  st.b r15,0xc[r29]
ram:00038576  LAB_ram_00038576: ld.w 0xc[sp],lp
ram:0003857a  ld.w 0x0[sp],r29
ram:0003857e  ld.w 0x4[sp],r28
ram:00038582  ld.w 0x8[sp],r27
ram:00038586  addi 0x10,sp,sp
ram:0003858a  jmp [lp]
*/
