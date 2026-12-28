// IC_RestartCalculation @ ram:00074882  (118 bytes)

/* Fills the four samples with 0; inferred: read in the code, not tried in the emulator */

void IC_RestartCalculation(int param_1)

{
  log_begin(0xf,0x20);
  log_printf("IC::RestartCalculation()+++\n");
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined4 *)(param_1 + 0x34) = DAT_ram_010d48d4;
  *(undefined1 *)(param_1 + 0xf4) = 1;
  (**(code **)(*(int *)(param_1 + 100) + 0x7c))
            (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
  log_begin(0xf,0x20);
  log_printf("IC::RestartCalculation()---\n");
  return;
}


/* ---- disassembly ----
ram:00074882  add -0x8,sp
ram:00074884  st.w lp,0x4[sp]
ram:00074888  st.w r29,0x0[sp]
ram:0007488c  mov r6,r29
ram:0007488e  mov 0xf,r6
ram:00074890  movea 0x20,r0,r7
ram:00074894  jarl 0x0002e1e8,lp
ram:00074898  mov 0xd06c8,r6
ram:0007489e  jarl 0x0002e230,lp
ram:000748a2  mov 0x1,r17
ram:000748a4  st.b r17,0x38[r29]
ram:000748a8  movhi 0x10d,r0,r16
ram:000748ac  ld.w 0x48d4[r16],r16
ram:000748b0  st.w r16,0x34[r29]
ram:000748b4  mov 0x1,r15
ram:000748b6  st.b r15,0xf4[r29]
ram:000748ba  ld.w 0x64[r29],r10
ram:000748be  addi 0x78,r10,r10
ram:000748c2  ld.h 0x0[r10],r13
ram:000748c6  mov r13,r14
ram:000748c8  add r29,r14
ram:000748ca  mov r14,r6
ram:000748cc  ld.w 0x4[r10],r12
ram:000748d0  mov 0x748d8,lp
ram:000748d6  jmp [r12]
ram:000748d8  mov 0xf,r6
ram:000748da  movea 0x20,r0,r7
ram:000748de  jarl 0x0002e1e8,lp
ram:000748e2  mov 0xd06e8,r6
ram:000748e8  jarl 0x0002e230,lp
ram:000748ec  ld.w 0x4[sp],lp
ram:000748f0  ld.w 0x0[sp],r29
ram:000748f4  add 0x8,sp
ram:000748f6  jmp [lp]
*/
