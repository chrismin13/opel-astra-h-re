// CTripDistance_ReadSnapshotValues @ ram:000740f2  (136 bytes)

/* Loads from clock RAM */

void CTripDistance_ReadSnapshotValues(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  iVar2 = rtc_ram_read(*(undefined2 *)(iVar1 + 4),param_1 + 0x70,2);
  if (iVar2 == 0) {
    CBcFunction_Log(param_1,1,"RTC read tripDist_500 failed");
  }
  iVar1 = rtc_ram_read(*(undefined2 *)(iVar1 + 6),param_1 + 0x68,4);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC read tripDist_reset failed");
  }
  return;
}


/* ---- disassembly ----
ram:000740f2  add -0xc,sp
ram:000740f4  st.w lp,0x8[sp]
ram:000740f8  st.w r28,0x4[sp]
ram:000740fc  st.w r29,0x0[sp]
ram:00074100  mov r6,r29
ram:00074102  ld.w 0x64[r29],r10
ram:00074106  addi 0x60,r10,r10
ram:0007410a  ld.h 0x0[r10],r16
ram:0007410e  mov r16,r17
ram:00074110  add r29,r17
ram:00074112  mov r17,r6
ram:00074114  ld.w 0x8[r29],r7
ram:00074118  ld.w 0x4[r10],r15
ram:0007411c  mov 0x74124,lp
ram:00074122  jmp [r15]
ram:00074124  mov r10,r28
ram:00074126  ld.hu 0x4[r28],r14
ram:0007412a  mov r14,r6
ram:0007412c  movea 0x70,r29,r7
ram:00074130  mov 0x2,r8
ram:00074132  jarl 0x000a721c,lp
ram:00074136  cmp r0,r10
ram:00074138  bne 0x00074148
ram:0007413a  mov r29,r6
ram:0007413c  mov 0x1,r7
ram:0007413e  mov 0xd0494,r8
ram:00074144  jarl 0x0006fa14,lp
ram:00074148  LAB_ram_00074148: ld.hu 0x6[r28],r13
ram:0007414c  mov r13,r6
ram:0007414e  movea 0x68,r29,r7
ram:00074152  mov 0x4,r8
ram:00074154  jarl 0x000a721c,lp
ram:00074158  cmp r0,r10
ram:0007415a  bne 0x0007416a
ram:0007415c  mov r29,r6
ram:0007415e  mov 0x1,r7
ram:00074160  mov 0xd04b4,r8
ram:00074166  jarl 0x0006fa14,lp
ram:0007416a  LAB_ram_0007416a: ld.w 0x8[sp],lp
ram:0007416e  ld.w 0x0[sp],r29
ram:00074172  ld.w 0x4[sp],r28
ram:00074176  add 0xc,sp
ram:00074178  jmp [lp]
*/
