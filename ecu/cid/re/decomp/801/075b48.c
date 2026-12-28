// OAT_RestartCalculation @ ram:00075b48  (112 bytes)

/* Start of the filter */

void OAT_RestartCalculation(int param_1)

{
  log_begin(0xf,0x20);
  log_printf("OAT::RestartCalculation()+++\n");
  *(undefined1 *)(param_1 + 0x7c) = 1;
  *(undefined4 *)(param_1 + 0x34) = DAT_ram_010d48d4;
  (**(code **)(*(int *)(param_1 + 100) + 0x7c))
            (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
  log_begin(0xf,0x20);
  log_printf("OAT::RestartCalculation()---\n");
  return;
}


/* ---- disassembly ----
ram:00075b48  add -0x8,sp
ram:00075b4a  st.w lp,0x4[sp]
ram:00075b4e  st.w r29,0x0[sp]
ram:00075b52  mov r6,r29
ram:00075b54  mov 0xf,r6
ram:00075b56  movea 0x20,r0,r7
ram:00075b5a  jarl 0x0002e1e8,lp
ram:00075b5e  mov 0xd0d74,r6
ram:00075b64  jarl 0x0002e230,lp
ram:00075b68  mov 0x1,r17
ram:00075b6a  st.b r17,0x7c[r29]
ram:00075b6e  movhi 0x10d,r0,r16
ram:00075b72  ld.w 0x48d4[r16],r16
ram:00075b76  st.w r16,0x34[r29]
ram:00075b7a  ld.w 0x64[r29],r10
ram:00075b7e  addi 0x78,r10,r10
ram:00075b82  ld.h 0x0[r10],r14
ram:00075b86  mov r14,r15
ram:00075b88  add r29,r15
ram:00075b8a  mov r15,r6
ram:00075b8c  ld.w 0x4[r10],r13
ram:00075b90  mov 0x75b98,lp
ram:00075b96  jmp [r13]
ram:00075b98  mov 0xf,r6
ram:00075b9a  movea 0x20,r0,r7
ram:00075b9e  jarl 0x0002e1e8,lp
ram:00075ba2  mov 0xd0d94,r6
ram:00075ba8  jarl 0x0002e230,lp
ram:00075bac  ld.w 0x4[sp],lp
ram:00075bb0  ld.w 0x0[sp],r29
ram:00075bb4  add 0x8,sp
ram:00075bb6  jmp [lp]
*/
