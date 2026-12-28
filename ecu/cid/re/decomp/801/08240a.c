// CSpeed_StartAccumulate @ ram:0008240a  (74 bytes)

/* Not frozen any more, empty ring of the last speeds */

void CSpeed_StartAccumulate(int param_1)

{
  *(undefined1 *)(param_1 + 0x38) = 0;
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  ring_init(param_1 + 0x90,param_1 + 0x70,0x20);
  return;
}


/* ---- disassembly ----
ram:0008240a  add -0x8,sp
ram:0008240c  st.w lp,0x4[sp]
ram:00082410  st.w r29,0x0[sp]
ram:00082414  mov r6,r29
ram:00082416  st.b r0,0x38[r29]
ram:0008241a  ld.w 0x64[r29],r10
ram:0008241e  addi 0xa0,r10,r10
ram:00082422  ld.h 0x0[r10],r16
ram:00082426  mov r16,r17
ram:00082428  add r29,r17
ram:0008242a  mov r17,r6
ram:0008242c  ld.w 0x4[r10],r15
ram:00082430  mov 0x82438,lp
ram:00082436  jmp [r15]
ram:00082438  movea 0x90,r29,r6
ram:0008243c  movea 0x70,r29,r7
ram:00082440  movea 0x20,r0,r8
ram:00082444  jarl 0x000374fe,lp
ram:00082448  ld.w 0x4[sp],lp
ram:0008244c  ld.w 0x0[sp],r29
ram:00082450  add 0x8,sp
ram:00082452  jmp [lp]
*/
