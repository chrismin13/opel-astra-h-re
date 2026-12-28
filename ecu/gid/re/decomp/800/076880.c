// FUN_ram_00076880 @ ram:00076880  (96 bytes)

void FUN_ram_00076880(int param_1,int param_2)

{
  if (*(char *)(param_2 + 4) == 'F') {
    *(undefined1 *)(param_1 + 0x82) = *(undefined1 *)(param_2 + 3);
    (**(code **)(*(int *)(param_1 + 100) + 0x5c))
              (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
    FUN_ram_0002ed1a(0xf,8);
    log_printf("OAT: HandleSetSnoozeResponse: alarmId %i\n",*(undefined1 *)(param_1 + 0x82));
  }
  return;
}


/* ---- disassembly ----
ram:00076880  add -0x8,sp
ram:00076882  st.w lp,0x4[sp]
ram:00076886  st.w r29,0x0[sp]
ram:0007688a  mov r6,r29
ram:0007688c  ld.bu 0x4[r7],r17
ram:00076890  addi -0x46,r17,r0
ram:00076894  bne 0x000768d4
ram:00076896  ld.bu 0x3[r7],r16
ram:0007689a  st.b r16,0x82[r29]
ram:0007689e  ld.w 0x64[r29],r10
ram:000768a2  addi 0x58,r10,r10
ram:000768a6  ld.h 0x0[r10],r14
ram:000768aa  mov r14,r15
ram:000768ac  add r29,r15
ram:000768ae  mov r15,r6
ram:000768b0  ld.w 0x4[r10],r13
ram:000768b4  mov 0x768bc,lp
ram:000768ba  jmp [r13]
ram:000768bc  mov 0xf,r6
ram:000768be  mov 0x8,r7
ram:000768c0  jarl 0x0002ed1a,lp
ram:000768c4  ld.bu 0x82[r29],r12
ram:000768c8  mov r12,r7
ram:000768ca  mov 0xd41ec,r6
ram:000768d0  jarl 0x0002ed62,lp
ram:000768d4  LAB_ram_000768d4: ld.w 0x4[sp],lp
ram:000768d8  ld.w 0x0[sp],r29
ram:000768dc  add 0x8,sp
ram:000768de  jmp [lp]
*/
