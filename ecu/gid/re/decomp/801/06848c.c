// FUN_ram_0006848c @ ram:0006848c  (102 bytes)

void FUN_ram_0006848c(undefined1 param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_ram_01000484;
  while ((iVar2 != 0 &&
         (iVar1 = (**(code **)(*(int *)(iVar2 + 0x2c) + 0x8c))
                            (*(short *)(*(int *)(iVar2 + 0x2c) + 0x88) + iVar2,param_1,(int)param_2)
         , iVar1 == 0))) {
    iVar2 = *(int *)(iVar2 + 8);
  }
  return;
}


/* ---- disassembly ----
ram:0006848c  add -0x10,sp
ram:0006848e  st.w lp,0xc[sp]
ram:00068492  st.w r28,0x4[sp]
ram:00068496  mov r6,r28
ram:00068498  zxb r28
ram:0006849a  st.w r27,0x8[sp]
ram:0006849e  mov r7,r27
ram:000684a0  sxb r27
ram:000684a2  st.w r29,0x0[sp]
ram:000684a6  movhi 0x100,r0,r29
ram:000684aa  ld.w 0x484[r29],r29
ram:000684ae  br 0x000684d8
ram:000684b0  LAB_ram_000684b0: ld.w 0x2c[r29],r10
ram:000684b4  mov r28,r15
ram:000684b6  mov r15,r7
ram:000684b8  ld.h 0x88[r10],r16
ram:000684bc  ld.w 0x8c[r10],r13
ram:000684c0  mov 0x684d0,lp
ram:000684c6  mov r27,r14
ram:000684c8  mov r16,r6
ram:000684ca  add r29,r6
ram:000684cc  mov r14,r8
ram:000684ce  jmp [r13]
ram:000684d0  cmp r0,r10
ram:000684d2  bne 0x000684dc
ram:000684d4  ld.w 0x8[r29],r29
ram:000684d8  LAB_ram_000684d8: cmp r0,r29
ram:000684da  bne 0x000684b0
ram:000684dc  LAB_ram_000684dc: ld.w 0x8[sp],r27
ram:000684e0  ld.w 0x4[sp],r28
ram:000684e4  ld.w 0x0[sp],r29
ram:000684e8  ld.w 0xc[sp],lp
ram:000684ec  addi 0x10,sp,sp
ram:000684f0  jmp [lp]
*/
