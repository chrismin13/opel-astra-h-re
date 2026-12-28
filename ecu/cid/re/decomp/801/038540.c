// TimerObj_start @ ram:00038540  (94 bytes)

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
ram:00038540  add -0x10,sp
ram:00038542  st.w lp,0xc[sp]
ram:00038546  st.w r27,0x8[sp]
ram:0003854a  st.w r28,0x4[sp]
ram:0003854e  st.w r29,0x0[sp]
ram:00038552  mov r6,r29
ram:00038554  mov r7,r28
ram:00038556  mov r8,r27
ram:00038558  ld.w 0x0[r29],r17
ram:0003855c  addi -0x14,r17,r0
ram:00038560  be 0x00038588
ram:00038562  ld.bu 0xc[r29],r16
ram:00038566  cmp r0,r16
ram:00038568  be 0x00038570
ram:0003856a  mov r29,r6
ram:0003856c  jarl 0x0003859e,lp
ram:00038570  LAB_ram_00038570: st.w r27,0x8[r29]
ram:00038574  ld.w 0x10[r29],r6
ram:00038578  mov r28,r7
ram:0003857a  ld.w 0x0[r29],r8
ram:0003857e  jarl 0x0003a03c,lp
ram:00038582  mov 0x1,r15
ram:00038584  st.b r15,0xc[r29]
ram:00038588  LAB_ram_00038588: ld.w 0xc[sp],lp
ram:0003858c  ld.w 0x0[sp],r29
ram:00038590  ld.w 0x4[sp],r28
ram:00038594  ld.w 0x8[sp],r27
ram:00038598  addi 0x10,sp,sp
ram:0003859c  jmp [lp]
*/
