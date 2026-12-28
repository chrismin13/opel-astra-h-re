// FUN_ram_0007541e @ ram:0007541e  (136 bytes)

void FUN_ram_0007541e(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  iVar2 = rtc_ram_read(*(undefined2 *)(iVar1 + 4),param_1 + 0x70,2);
  if (iVar2 == 0) {
    FUN_ram_00071126(param_1,1,"RTC read tripDist_500 failed");
  }
  iVar1 = rtc_ram_read(*(undefined2 *)(iVar1 + 6),param_1 + 0x68,4);
  if (iVar1 == 0) {
    FUN_ram_00071126(param_1,1,"RTC read tripDist_reset failed");
  }
  return;
}


/* ---- disassembly ----
ram:0007541e  add -0xc,sp
ram:00075420  st.w lp,0x8[sp]
ram:00075424  st.w r28,0x4[sp]
ram:00075428  st.w r29,0x0[sp]
ram:0007542c  mov r6,r29
ram:0007542e  ld.w 0x64[r29],r10
ram:00075432  addi 0x60,r10,r10
ram:00075436  ld.h 0x0[r10],r16
ram:0007543a  mov r16,r17
ram:0007543c  add r29,r17
ram:0007543e  mov r17,r6
ram:00075440  ld.w 0x8[r29],r7
ram:00075444  ld.w 0x4[r10],r15
ram:00075448  mov 0x75450,lp
ram:0007544e  jmp [r15]
ram:00075450  mov r10,r28
ram:00075452  ld.hu 0x4[r28],r14
ram:00075456  mov r14,r6
ram:00075458  movea 0x70,r29,r7
ram:0007545c  mov 0x2,r8
ram:0007545e  jarl 0x000a83b2,lp
ram:00075462  cmp r0,r10
ram:00075464  bne 0x00075474
ram:00075466  mov r29,r6
ram:00075468  mov 0x1,r7
ram:0007546a  mov 0xd3a94,r8
ram:00075470  jarl 0x00071126,lp
ram:00075474  LAB_ram_00075474: ld.hu 0x6[r28],r13
ram:00075478  mov r13,r6
ram:0007547a  movea 0x68,r29,r7
ram:0007547e  mov 0x4,r8
ram:00075480  jarl 0x000a83b2,lp
ram:00075484  cmp r0,r10
ram:00075486  bne 0x00075496
ram:00075488  mov r29,r6
ram:0007548a  mov 0x1,r7
ram:0007548c  mov 0xd3ab4,r8
ram:00075492  jarl 0x00071126,lp
ram:00075496  LAB_ram_00075496: ld.w 0x8[sp],lp
ram:0007549a  ld.w 0x0[sp],r29
ram:0007549e  ld.w 0x4[sp],r28
ram:000754a2  add 0xc,sp
ram:000754a4  jmp [lp]
*/
