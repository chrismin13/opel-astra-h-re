// IC_RestartCalculation @ ram:000742f8  (118 bytes)

/* Fills the four samples with 0; inferred: read in the code, not tried in the emulator */

void IC_RestartCalculation(int param_1)

{
  log_begin(0xf,0x20);
  log_printf("IC::RestartCalculation()+++\n");
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined4 *)(param_1 + 0x34) = DAT_ram_010d3fac;
  *(undefined1 *)(param_1 + 0xf4) = 1;
  (**(code **)(*(int *)(param_1 + 100) + 0x7c))
            (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
  log_begin(0xf,0x20);
  log_printf("IC::RestartCalculation()---\n");
  return;
}


/* ---- disassembly ----
ram:000742f8  add -0x8,sp
ram:000742fa  st.w lp,0x4[sp]
ram:000742fe  st.w r29,0x0[sp]
ram:00074302  mov r6,r29
ram:00074304  mov 0xf,r6
ram:00074306  movea 0x20,r0,r7
ram:0007430a  jarl 0x0002e1d6,lp
ram:0007430e  mov 0xcf674,r6
ram:00074314  jarl 0x0002e21e,lp
ram:00074318  mov 0x1,r17
ram:0007431a  st.b r17,0x38[r29]
ram:0007431e  movhi 0x10d,r0,r16
ram:00074322  ld.w 0x3fac[r16],r16
ram:00074326  st.w r16,0x34[r29]
ram:0007432a  mov 0x1,r15
ram:0007432c  st.b r15,0xf4[r29]
ram:00074330  ld.w 0x64[r29],r10
ram:00074334  addi 0x78,r10,r10
ram:00074338  ld.h 0x0[r10],r13
ram:0007433c  mov r13,r14
ram:0007433e  add r29,r14
ram:00074340  mov r14,r6
ram:00074342  ld.w 0x4[r10],r12
ram:00074346  mov 0x7434e,lp
ram:0007434c  jmp [r12]
ram:0007434e  mov 0xf,r6
ram:00074350  movea 0x20,r0,r7
ram:00074354  jarl 0x0002e1d6,lp
ram:00074358  mov 0xcf694,r6
ram:0007435e  jarl 0x0002e21e,lp
ram:00074362  ld.w 0x4[sp],lp
ram:00074366  ld.w 0x0[sp],r29
ram:0007436a  add 0x8,sp
ram:0007436c  jmp [lp]
*/
