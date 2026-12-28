// OAT_HandleSetSnoozeResponse @ ram:00075554  (96 bytes)

/* Stores the alarm id of the wake-up timer (user code F) */

void OAT_HandleSetSnoozeResponse(int param_1,int param_2)

{
  if (*(char *)(param_2 + 4) == 'F') {
    *(undefined1 *)(param_1 + 0x82) = *(undefined1 *)(param_2 + 3);
    (**(code **)(*(int *)(param_1 + 100) + 0x5c))
              (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
    log_begin(0xf,8);
    log_printf("OAT: HandleSetSnoozeResponse: alarmId %i\n",*(undefined1 *)(param_1 + 0x82));
  }
  return;
}


/* ---- disassembly ----
ram:00075554  add -0x8,sp
ram:00075556  st.w lp,0x4[sp]
ram:0007555a  st.w r29,0x0[sp]
ram:0007555e  mov r6,r29
ram:00075560  ld.bu 0x4[r7],r17
ram:00075564  addi -0x46,r17,r0
ram:00075568  bne 0x000755a8
ram:0007556a  ld.bu 0x3[r7],r16
ram:0007556e  st.b r16,0x82[r29]
ram:00075572  ld.w 0x64[r29],r10
ram:00075576  addi 0x58,r10,r10
ram:0007557a  ld.h 0x0[r10],r14
ram:0007557e  mov r14,r15
ram:00075580  add r29,r15
ram:00075582  mov r15,r6
ram:00075584  ld.w 0x4[r10],r13
ram:00075588  mov 0x75590,lp
ram:0007558e  jmp [r13]
ram:00075590  mov 0xf,r6
ram:00075592  mov 0x8,r7
ram:00075594  jarl 0x0002e1e8,lp
ram:00075598  ld.bu 0x82[r29],r12
ram:0007559c  mov r12,r7
ram:0007559e  mov 0xd0bec,r6
ram:000755a4  jarl 0x0002e230,lp
ram:000755a8  LAB_ram_000755a8: ld.w 0x4[sp],lp
ram:000755ac  ld.w 0x0[sp],r29
ram:000755b0  add 0x8,sp
ram:000755b2  jmp [lp]
*/
