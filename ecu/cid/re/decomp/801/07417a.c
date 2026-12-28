// CTripDistance_WriteSnapshotValues @ ram:0007417a  (136 bytes)

/* Stores in clock RAM */

void CTripDistance_WriteSnapshotValues(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  iVar2 = rtc_ram_write(*(undefined2 *)(iVar1 + 4),param_1 + 0x70,2);
  if (iVar2 == 0) {
    CBcFunction_Log(param_1,1,"RTC write tripDist_500 failed");
  }
  iVar1 = rtc_ram_write(*(undefined2 *)(iVar1 + 6),param_1 + 0x68,4);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC write tripDist_reset failed");
  }
  return;
}


/* ---- disassembly ----
ram:0007417a  add -0xc,sp
ram:0007417c  st.w lp,0x8[sp]
ram:00074180  st.w r28,0x4[sp]
ram:00074184  st.w r29,0x0[sp]
ram:00074188  mov r6,r29
ram:0007418a  ld.w 0x64[r29],r10
ram:0007418e  addi 0x60,r10,r10
ram:00074192  ld.h 0x0[r10],r16
ram:00074196  mov r16,r17
ram:00074198  add r29,r17
ram:0007419a  mov r17,r6
ram:0007419c  ld.w 0x8[r29],r7
ram:000741a0  ld.w 0x4[r10],r15
ram:000741a4  mov 0x741ac,lp
ram:000741aa  jmp [r15]
ram:000741ac  mov r10,r28
ram:000741ae  ld.hu 0x4[r28],r14
ram:000741b2  mov r14,r6
ram:000741b4  movea 0x70,r29,r7
ram:000741b8  mov 0x2,r8
ram:000741ba  jarl 0x000a70f6,lp
ram:000741be  cmp r0,r10
ram:000741c0  bne 0x000741d0
ram:000741c2  mov r29,r6
ram:000741c4  mov 0x1,r7
ram:000741c6  mov 0xd04f4,r8
ram:000741cc  jarl 0x0006fa14,lp
ram:000741d0  LAB_ram_000741d0: ld.hu 0x6[r28],r13
ram:000741d4  mov r13,r6
ram:000741d6  movea 0x68,r29,r7
ram:000741da  mov 0x4,r8
ram:000741dc  jarl 0x000a70f6,lp
ram:000741e0  cmp r0,r10
ram:000741e2  bne 0x000741f2
ram:000741e4  mov r29,r6
ram:000741e6  mov 0x1,r7
ram:000741e8  mov 0xd04d4,r8
ram:000741ee  jarl 0x0006fa14,lp
ram:000741f2  LAB_ram_000741f2: ld.w 0x8[sp],lp
ram:000741f6  ld.w 0x0[sp],r29
ram:000741fa  ld.w 0x4[sp],r28
ram:000741fe  add 0xc,sp
ram:00074200  jmp [lp]
*/
