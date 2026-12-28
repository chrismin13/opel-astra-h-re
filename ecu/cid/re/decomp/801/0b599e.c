// wm_send_pid_message @ ram:000b599e  (98 bytes)

/* Pointer message in window coordinates */

void wm_send_pid_message(short param_1,int param_2)

{
  short sVar1;
  short *psVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_2 + 8);
  if (piVar3 != (int *)0x0) {
    psVar2 = (short *)GUI_ALLOC_h2p((int)param_1);
    sVar1 = psVar2[1];
    *piVar3 = *piVar3 - (int)*psVar2;
    piVar3[1] = piVar3[1] - (int)sVar1;
  }
  wm_send_pid_to_parents((int)param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000b599e  add -0x10,sp
ram:000b59a0  st.w lp,0xc[sp]
ram:000b59a4  st.w r28,0x4[sp]
ram:000b59a8  st.w r29,0x0[sp]
ram:000b59ac  st.w r27,0x8[sp]
ram:000b59b0  mov r7,r27
ram:000b59b2  ld.w 0x8[r27],r29
ram:000b59b6  mov r6,r28
ram:000b59b8  shl 0x10,r28
ram:000b59ba  sar 0x10,r28
ram:000b59bc  cmp r0,r29
ram:000b59be  be 0x000b59e2
ram:000b59c0  mov r28,r6
ram:000b59c2  jarl 0x000b6354,lp
ram:000b59c6  ld.w 0x0[r29],r15
ram:000b59ca  ld.h 0x0[r10],r16
ram:000b59ce  ld.h 0x2[r10],r14
ram:000b59d2  ld.w 0x4[r29],r13
ram:000b59d6  sub r16,r15
ram:000b59d8  st.w r15,0x0[r29]
ram:000b59dc  sub r14,r13
ram:000b59de  st.w r13,0x4[r29]
ram:000b59e2  LAB_ram_000b59e2: mov r28,r6
ram:000b59e4  mov r27,r7
ram:000b59e6  jarl 0x000b5928,lp
ram:000b59ea  ld.w 0x8[sp],r27
ram:000b59ee  ld.w 0x4[sp],r28
ram:000b59f2  ld.w 0x0[sp],r29
ram:000b59f6  ld.w 0xc[sp],lp
ram:000b59fa  addi 0x10,sp,sp
ram:000b59fe  jmp [lp]
*/
