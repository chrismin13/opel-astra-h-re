// FUN_ram_000b9ab6 @ ram:000b9ab6  (72 bytes)

void FUN_ram_000b9ab6(short param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_ram_000bb8f4((int)param_1);
    pcVar2 = *(code **)(iVar1 + 0x10);
    if (pcVar2 != (code *)0x0) {
      *(short *)(param_2 + 4) = param_1;
      (*pcVar2)(param_2);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b9ab6  add -0xc,sp
ram:000b9ab8  st.w lp,0x8[sp]
ram:000b9abc  st.w r28,0x4[sp]
ram:000b9ac0  st.w r29,0x0[sp]
ram:000b9ac4  mov r6,r29
ram:000b9ac6  shl 0x10,r29
ram:000b9ac8  sar 0x10,r29
ram:000b9aca  mov r7,r28
ram:000b9acc  be 0x000b9aee
ram:000b9ace  mov r29,r6
ram:000b9ad0  jarl 0x000bb8f4,lp
ram:000b9ad4  ld.w 0x10[r10],r15
ram:000b9ad8  cmp r0,r15
ram:000b9ada  be 0x000b9aee
ram:000b9adc  st.h r29,0x4[r28]
ram:000b9ae0  mov r28,r6
ram:000b9ae2  mov r15,r14
ram:000b9ae4  movhi 0xc,r0,lp
ram:000b9ae8  movea -0x6512,lp,lp
ram:000b9aec  jmp [r14]
ram:000b9aee  LAB_ram_000b9aee: ld.w 0x4[sp],r28
ram:000b9af2  ld.w 0x0[sp],r29
ram:000b9af6  ld.w 0x8[sp],lp
ram:000b9afa  add 0xc,sp
ram:000b9afc  jmp [lp]
*/
