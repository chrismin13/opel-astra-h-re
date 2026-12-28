// IC_CalculateFunction @ ram:00074932  (138 bytes)

/* One step per 500 ms */

void IC_CalculateFunction(int param_1)

{
  int iVar1;
  
  log_begin(0xf,0x20);
  log_printf("IC::CalculateFunction()+++\n");
  IC_SetMyState(param_1);
  if ((*(char *)(param_1 + 0xf4) == '\0') &&
     (iVar1 = CInputFuelCutOff_Get(param_1 + 0xf8), iVar1 == 0)) {
    IC_Store(param_1,0);
  }
  else {
    IC_Store(param_1,1);
  }
  (**(code **)(*(int *)(param_1 + 100) + 0xb4))
            (*(short *)(*(int *)(param_1 + 100) + 0xb0) + param_1);
  log_begin(0xf,0x20);
  log_printf("IC::CalculateFunction()---\n");
  return;
}


/* ---- disassembly ----
ram:00074932  add -0x8,sp
ram:00074934  st.w lp,0x4[sp]
ram:00074938  st.w r29,0x0[sp]
ram:0007493c  mov r6,r29
ram:0007493e  mov 0xf,r6
ram:00074940  movea 0x20,r0,r7
ram:00074944  jarl 0x0002e1d6,lp
ram:00074948  mov 0xcf808,r6
ram:0007494e  jarl 0x0002e21e,lp
ram:00074952  mov r29,r6
ram:00074954  jarl 0x00074ad4,lp
ram:00074958  ld.bu 0xf4[r29],r17
ram:0007495c  cmp r0,r17
ram:0007495e  bne 0x0007496c
ram:00074960  movea 0xf8,r29,r6
ram:00074964  jarl 0x0007a16e,lp
ram:00074968  cmp r0,r10
ram:0007496a  be 0x00074976
ram:0007496c  LAB_ram_0007496c: mov r29,r6
ram:0007496e  mov 0x1,r7
ram:00074970  jarl 0x000749bc,lp
ram:00074974  br 0x0007497e
ram:00074976  LAB_ram_00074976: mov r29,r6
ram:00074978  mov 0x0,r7
ram:0007497a  jarl 0x000749bc,lp
ram:0007497e  LAB_ram_0007497e: ld.w 0x64[r29],r10
ram:00074982  addi 0xb0,r10,r10
ram:00074986  ld.h 0x0[r10],r15
ram:0007498a  mov r15,r16
ram:0007498c  add r29,r16
ram:0007498e  mov r16,r6
ram:00074990  ld.w 0x4[r10],r14
ram:00074994  mov 0x7499c,lp
ram:0007499a  jmp [r14]
ram:0007499c  mov 0xf,r6
ram:0007499e  movea 0x20,r0,r7
ram:000749a2  jarl 0x0002e1d6,lp
ram:000749a6  mov 0xcf824,r6
ram:000749ac  jarl 0x0002e21e,lp
ram:000749b0  ld.w 0x4[sp],lp
ram:000749b4  ld.w 0x0[sp],r29
ram:000749b8  add 0x8,sp
ram:000749ba  jmp [lp]
*/
