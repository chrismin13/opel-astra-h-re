// OAT_HandleSetSnoozeResponse @ ram:00074fca  (96 bytes)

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
ram:00074fca  add -0x8,sp
ram:00074fcc  st.w lp,0x4[sp]
ram:00074fd0  st.w r29,0x0[sp]
ram:00074fd4  mov r6,r29
ram:00074fd6  ld.bu 0x4[r7],r17
ram:00074fda  addi -0x46,r17,r0
ram:00074fde  bne 0x0007501e
ram:00074fe0  ld.bu 0x3[r7],r16
ram:00074fe4  st.b r16,0x82[r29]
ram:00074fe8  ld.w 0x64[r29],r10
ram:00074fec  addi 0x58,r10,r10
ram:00074ff0  ld.h 0x0[r10],r14
ram:00074ff4  mov r14,r15
ram:00074ff6  add r29,r15
ram:00074ff8  mov r15,r6
ram:00074ffa  ld.w 0x4[r10],r13
ram:00074ffe  mov 0x75006,lp
ram:00075004  jmp [r13]
ram:00075006  mov 0xf,r6
ram:00075008  mov 0x8,r7
ram:0007500a  jarl 0x0002e1d6,lp
ram:0007500e  ld.bu 0x82[r29],r12
ram:00075012  mov r12,r7
ram:00075014  mov 0xcfb98,r6
ram:0007501a  jarl 0x0002e21e,lp
ram:0007501e  LAB_ram_0007501e: ld.w 0x4[sp],lp
ram:00075022  ld.w 0x0[sp],r29
ram:00075026  add 0x8,sp
ram:00075028  jmp [lp]
*/
