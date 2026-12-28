// FUN_ram_00075948 @ ram:00075948  (136 bytes)

void FUN_ram_00075948(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  iVar2 = FUN_ram_000a9104(*(undefined2 *)(iVar1 + 4),param_1 + 0x70,2);
  if (iVar2 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC write tripDist_500 failed");
  }
  iVar1 = FUN_ram_000a9104(*(undefined2 *)(iVar1 + 6),param_1 + 0x68,4);
  if (iVar1 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC write tripDist_reset failed");
  }
  return;
}


/* ---- disassembly ----
ram:00075948  add -0xc,sp
ram:0007594a  st.w lp,0x8[sp]
ram:0007594e  st.w r28,0x4[sp]
ram:00075952  st.w r29,0x0[sp]
ram:00075956  mov r6,r29
ram:00075958  ld.w 0x64[r29],r10
ram:0007595c  addi 0x60,r10,r10
ram:00075960  ld.h 0x0[r10],r16
ram:00075964  mov r16,r17
ram:00075966  add r29,r17
ram:00075968  mov r17,r6
ram:0007596a  ld.w 0x8[r29],r7
ram:0007596e  ld.w 0x4[r10],r15
ram:00075972  mov 0x7597a,lp
ram:00075978  jmp [r15]
ram:0007597a  mov r10,r28
ram:0007597c  ld.hu 0x4[r28],r14
ram:00075980  mov r14,r6
ram:00075982  movea 0x70,r29,r7
ram:00075986  mov 0x2,r8
ram:00075988  jarl 0x000a9104,lp
ram:0007598c  cmp r0,r10
ram:0007598e  bne 0x0007599e
ram:00075990  mov r29,r6
ram:00075992  mov 0x1,r7
ram:00075994  mov 0xd4c30,r8
ram:0007599a  jarl 0x000711e2,lp
ram:0007599e  LAB_ram_0007599e: ld.hu 0x6[r28],r13
ram:000759a2  mov r13,r6
ram:000759a4  movea 0x68,r29,r7
ram:000759a8  mov 0x4,r8
ram:000759aa  jarl 0x000a9104,lp
ram:000759ae  cmp r0,r10
ram:000759b0  bne 0x000759c0
ram:000759b2  mov r29,r6
ram:000759b4  mov 0x1,r7
ram:000759b6  mov 0xd4c10,r8
ram:000759bc  jarl 0x000711e2,lp
ram:000759c0  LAB_ram_000759c0: ld.w 0x8[sp],lp
ram:000759c4  ld.w 0x0[sp],r29
ram:000759c8  ld.w 0x4[sp],r28
ram:000759cc  add 0xc,sp
ram:000759ce  jmp [lp]
*/
