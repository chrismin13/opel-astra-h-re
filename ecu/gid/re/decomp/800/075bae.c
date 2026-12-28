// FUN_ram_00075bae @ ram:00075bae  (118 bytes)

void FUN_ram_00075bae(int param_1)

{
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("IC::RestartCalculation()+++\n");
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined4 *)(param_1 + 0x34) = DAT_ram_01044de0;
  *(undefined1 *)(param_1 + 0xf4) = 1;
  (**(code **)(*(int *)(param_1 + 100) + 0x7c))
            (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("IC::RestartCalculation()---\n");
  return;
}


/* ---- disassembly ----
ram:00075bae  add -0x8,sp
ram:00075bb0  st.w lp,0x4[sp]
ram:00075bb4  st.w r29,0x0[sp]
ram:00075bb8  mov r6,r29
ram:00075bba  mov 0xf,r6
ram:00075bbc  movea 0x20,r0,r7
ram:00075bc0  jarl 0x0002ed1a,lp
ram:00075bc4  mov 0xd3cc8,r6
ram:00075bca  jarl 0x0002ed62,lp
ram:00075bce  mov 0x1,r17
ram:00075bd0  st.b r17,0x38[r29]
ram:00075bd4  movhi 0x104,r0,r16
ram:00075bd8  ld.w 0x4de0[r16],r16
ram:00075bdc  st.w r16,0x34[r29]
ram:00075be0  mov 0x1,r15
ram:00075be2  st.b r15,0xf4[r29]
ram:00075be6  ld.w 0x64[r29],r10
ram:00075bea  addi 0x78,r10,r10
ram:00075bee  ld.h 0x0[r10],r13
ram:00075bf2  mov r13,r14
ram:00075bf4  add r29,r14
ram:00075bf6  mov r14,r6
ram:00075bf8  ld.w 0x4[r10],r12
ram:00075bfc  mov 0x75c04,lp
ram:00075c02  jmp [r12]
ram:00075c04  mov 0xf,r6
ram:00075c06  movea 0x20,r0,r7
ram:00075c0a  jarl 0x0002ed1a,lp
ram:00075c0e  mov 0xd3ce8,r6
ram:00075c14  jarl 0x0002ed62,lp
ram:00075c18  ld.w 0x4[sp],lp
ram:00075c1c  ld.w 0x0[sp],r29
ram:00075c20  add 0x8,sp
ram:00075c22  jmp [lp]
*/
