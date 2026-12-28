// CTripDistance_WriteSnapshotValues @ ram:00073bf0  (136 bytes)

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
ram:00073bf0  add -0xc,sp
ram:00073bf2  st.w lp,0x8[sp]
ram:00073bf6  st.w r28,0x4[sp]
ram:00073bfa  st.w r29,0x0[sp]
ram:00073bfe  mov r6,r29
ram:00073c00  ld.w 0x64[r29],r10
ram:00073c04  addi 0x60,r10,r10
ram:00073c08  ld.h 0x0[r10],r16
ram:00073c0c  mov r16,r17
ram:00073c0e  add r29,r17
ram:00073c10  mov r17,r6
ram:00073c12  ld.w 0x8[r29],r7
ram:00073c16  ld.w 0x4[r10],r15
ram:00073c1a  mov 0x73c22,lp
ram:00073c20  jmp [r15]
ram:00073c22  mov r10,r28
ram:00073c24  ld.hu 0x4[r28],r14
ram:00073c28  mov r14,r6
ram:00073c2a  movea 0x70,r29,r7
ram:00073c2e  mov 0x2,r8
ram:00073c30  jarl 0x000a6244,lp
ram:00073c34  cmp r0,r10
ram:00073c36  bne 0x00073c46
ram:00073c38  mov r29,r6
ram:00073c3a  mov 0x1,r7
ram:00073c3c  mov 0xcf4a0,r8
ram:00073c42  jarl 0x0006f870,lp
ram:00073c46  LAB_ram_00073c46: ld.hu 0x6[r28],r13
ram:00073c4a  mov r13,r6
ram:00073c4c  movea 0x68,r29,r7
ram:00073c50  mov 0x4,r8
ram:00073c52  jarl 0x000a6244,lp
ram:00073c56  cmp r0,r10
ram:00073c58  bne 0x00073c68
ram:00073c5a  mov r29,r6
ram:00073c5c  mov 0x1,r7
ram:00073c5e  mov 0xcf480,r8
ram:00073c64  jarl 0x0006f870,lp
ram:00073c68  LAB_ram_00073c68: ld.w 0x8[sp],lp
ram:00073c6c  ld.w 0x0[sp],r29
ram:00073c70  ld.w 0x4[sp],r28
ram:00073c74  add 0xc,sp
ram:00073c76  jmp [lp]
*/
