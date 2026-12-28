// FUN_ram_00068452 @ ram:00068452  (102 bytes)

void FUN_ram_00068452(undefined1 param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_ram_01000480;
  while ((iVar2 != 0 &&
         (iVar1 = (**(code **)(*(int *)(iVar2 + 0x2c) + 0x8c))
                            (*(short *)(*(int *)(iVar2 + 0x2c) + 0x88) + iVar2,param_1,(int)param_2)
         , iVar1 == 0))) {
    iVar2 = *(int *)(iVar2 + 8);
  }
  return;
}


/* ---- disassembly ----
ram:00068452  add -0x10,sp
ram:00068454  st.w lp,0xc[sp]
ram:00068458  st.w r28,0x4[sp]
ram:0006845c  mov r6,r28
ram:0006845e  zxb r28
ram:00068460  st.w r27,0x8[sp]
ram:00068464  mov r7,r27
ram:00068466  sxb r27
ram:00068468  st.w r29,0x0[sp]
ram:0006846c  movhi 0x100,r0,r29
ram:00068470  ld.w 0x480[r29],r29
ram:00068474  br 0x0006849e
ram:00068476  LAB_ram_00068476: ld.w 0x2c[r29],r10
ram:0006847a  mov r28,r15
ram:0006847c  mov r15,r7
ram:0006847e  ld.h 0x88[r10],r16
ram:00068482  ld.w 0x8c[r10],r13
ram:00068486  mov 0x68496,lp
ram:0006848c  mov r27,r14
ram:0006848e  mov r16,r6
ram:00068490  add r29,r6
ram:00068492  mov r14,r8
ram:00068494  jmp [r13]
ram:00068496  cmp r0,r10
ram:00068498  bne 0x000684a2
ram:0006849a  ld.w 0x8[r29],r29
ram:0006849e  LAB_ram_0006849e: cmp r0,r29
ram:000684a0  bne 0x00068476
ram:000684a2  LAB_ram_000684a2: ld.w 0x8[sp],r27
ram:000684a6  ld.w 0x4[sp],r28
ram:000684aa  ld.w 0x0[sp],r29
ram:000684ae  ld.w 0xc[sp],lp
ram:000684b2  addi 0x10,sp,sp
ram:000684b6  jmp [lp]
*/
