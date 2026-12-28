// FUN_ram_00076d22 @ ram:00076d22  (96 bytes)

void FUN_ram_00076d22(int param_1,int param_2)

{
  if (*(char *)(param_2 + 4) == 'F') {
    *(undefined1 *)(param_1 + 0x82) = *(undefined1 *)(param_2 + 3);
    (**(code **)(*(int *)(param_1 + 100) + 0x5c))
              (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
    FUN_ram_0002ea78(0xf,8);
    log_printf("OAT: HandleSetSnoozeResponse: alarmId %i\n",*(undefined1 *)(param_1 + 0x82));
  }
  return;
}


/* ---- disassembly ----
ram:00076d22  add -0x8,sp
ram:00076d24  st.w lp,0x4[sp]
ram:00076d28  st.w r29,0x0[sp]
ram:00076d2c  mov r6,r29
ram:00076d2e  ld.bu 0x4[r7],r17
ram:00076d32  addi -0x46,r17,r0
ram:00076d36  bne 0x00076d76
ram:00076d38  ld.bu 0x3[r7],r16
ram:00076d3c  st.b r16,0x82[r29]
ram:00076d40  ld.w 0x64[r29],r10
ram:00076d44  addi 0x58,r10,r10
ram:00076d48  ld.h 0x0[r10],r14
ram:00076d4c  mov r14,r15
ram:00076d4e  add r29,r15
ram:00076d50  mov r15,r6
ram:00076d52  ld.w 0x4[r10],r13
ram:00076d56  mov 0x76d5e,lp
ram:00076d5c  jmp [r13]
ram:00076d5e  mov 0xf,r6
ram:00076d60  mov 0x8,r7
ram:00076d62  jarl 0x0002ea78,lp
ram:00076d66  ld.bu 0x82[r29],r12
ram:00076d6a  mov r12,r7
ram:00076d6c  mov 0xd5328,r6
ram:00076d72  jarl 0x0002eac0,lp
ram:00076d76  LAB_ram_00076d76: ld.w 0x4[sp],lp
ram:00076d7a  ld.w 0x0[sp],r29
ram:00076d7e  add 0x8,sp
ram:00076d80  jmp [lp]
*/
