// FUN_ram_00069076 @ ram:00069076  (64 bytes)

void FUN_ram_00069076(int param_1)

{
  short sVar1;
  code *pcVar2;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    FUN_ram_0006852e();
    sVar1 = *(short *)(*(int *)(param_1 + 0x2c) + 0x90);
    pcVar2 = *(code **)(*(int *)(param_1 + 0x2c) + 0x94);
    *(undefined1 *)(param_1 + 0xc) = 0;
    (*pcVar2)(sVar1 + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00069076  add -0x8,sp
ram:00069078  st.w lp,0x4[sp]
ram:0006907c  st.w r29,0x0[sp]
ram:00069080  mov r6,r29
ram:00069082  ld.bu 0xc[r29],r17
ram:00069086  cmp r0,r17
ram:00069088  be 0x000690aa
ram:0006908a  jarl 0x0006852e,lp
ram:0006908e  ld.w 0x2c[r29],r10
ram:00069092  ld.h 0x90[r10],r15
ram:00069096  ld.w 0x94[r10],r14
ram:0006909a  st.b r0,0xc[r29]
ram:0006909e  mov 0x690aa,lp
ram:000690a4  mov r15,r6
ram:000690a6  add r29,r6
ram:000690a8  jmp [r14]
ram:000690aa  LAB_ram_000690aa: ld.w 0x0[sp],r29
ram:000690ae  ld.w 0x4[sp],lp
ram:000690b2  add 0x8,sp
ram:000690b4  jmp [lp]
*/
