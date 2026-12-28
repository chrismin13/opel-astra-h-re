// wm_send_pid_message @ ram:000b4aee  (98 bytes)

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
ram:000b4aee  add -0x10,sp
ram:000b4af0  st.w lp,0xc[sp]
ram:000b4af4  st.w r28,0x4[sp]
ram:000b4af8  st.w r29,0x0[sp]
ram:000b4afc  st.w r27,0x8[sp]
ram:000b4b00  mov r7,r27
ram:000b4b02  ld.w 0x8[r27],r29
ram:000b4b06  mov r6,r28
ram:000b4b08  shl 0x10,r28
ram:000b4b0a  sar 0x10,r28
ram:000b4b0c  cmp r0,r29
ram:000b4b0e  be 0x000b4b32
ram:000b4b10  mov r28,r6
ram:000b4b12  jarl 0x000b54a4,lp
ram:000b4b16  ld.w 0x0[r29],r15
ram:000b4b1a  ld.h 0x0[r10],r16
ram:000b4b1e  ld.h 0x2[r10],r14
ram:000b4b22  ld.w 0x4[r29],r13
ram:000b4b26  sub r16,r15
ram:000b4b28  st.w r15,0x0[r29]
ram:000b4b2c  sub r14,r13
ram:000b4b2e  st.w r13,0x4[r29]
ram:000b4b32  LAB_ram_000b4b32: mov r28,r6
ram:000b4b34  mov r27,r7
ram:000b4b36  jarl 0x000b4a78,lp
ram:000b4b3a  ld.w 0x8[sp],r27
ram:000b4b3e  ld.w 0x4[sp],r28
ram:000b4b42  ld.w 0x0[sp],r29
ram:000b4b46  ld.w 0xc[sp],lp
ram:000b4b4a  addi 0x10,sp,sp
ram:000b4b4e  jmp [lp]
*/
