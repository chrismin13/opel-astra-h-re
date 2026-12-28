// FUN_ram_0006903c @ ram:0006903c  (64 bytes)

void FUN_ram_0006903c(int param_1)

{
  short sVar1;
  code *pcVar2;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    FUN_ram_000684f4();
    sVar1 = *(short *)(*(int *)(param_1 + 0x2c) + 0x90);
    pcVar2 = *(code **)(*(int *)(param_1 + 0x2c) + 0x94);
    *(undefined1 *)(param_1 + 0xc) = 0;
    (*pcVar2)(sVar1 + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006903c  add -0x8,sp
ram:0006903e  st.w lp,0x4[sp]
ram:00069042  st.w r29,0x0[sp]
ram:00069046  mov r6,r29
ram:00069048  ld.bu 0xc[r29],r17
ram:0006904c  cmp r0,r17
ram:0006904e  be 0x00069070
ram:00069050  jarl 0x000684f4,lp
ram:00069054  ld.w 0x2c[r29],r10
ram:00069058  ld.h 0x90[r10],r15
ram:0006905c  ld.w 0x94[r10],r14
ram:00069060  st.b r0,0xc[r29]
ram:00069064  mov 0x69070,lp
ram:0006906a  mov r15,r6
ram:0006906c  add r29,r6
ram:0006906e  jmp [r14]
ram:00069070  LAB_ram_00069070: ld.w 0x0[sp],r29
ram:00069074  ld.w 0x4[sp],lp
ram:00069078  add 0x8,sp
ram:0006907a  jmp [lp]
*/
