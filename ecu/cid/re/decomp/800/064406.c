// CTypewriter_Release @ ram:00064406  (158 bytes)

/* gives the object back to its pool */

void CTypewriter_Release(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  for (uVar2 = 0; uVar2 < *(byte *)(param_1 + 0x484); uVar2 = uVar2 + 1 & 0xff) {
    iVar3 = uVar2 * 4;
    iVar1 = *(int *)(*(int *)(iVar3 + param_1 + 0x404) + 0x2c);
    (**(code **)(iVar1 + 0xdc))(*(int *)(param_1 + 0x404 + iVar3) + (int)*(short *)(iVar1 + 0xd8));
    iVar1 = *(int *)(*(int *)(iVar3 + param_1 + 0x404) + 0x2c);
    (**(code **)(iVar1 + 0x5c))(*(int *)(param_1 + 0x404 + iVar3) + (int)*(short *)(iVar1 + 0x58));
    *(undefined4 *)(iVar3 + param_1 + 0x404) = 0;
  }
  *(undefined1 *)(param_1 + 0x484) = 0;
  return;
}


/* ---- disassembly ----
ram:00064406  add -0x10,sp
ram:00064408  st.w lp,0xc[sp]
ram:0006440c  st.w r27,0x8[sp]
ram:00064410  st.w r28,0x4[sp]
ram:00064414  st.w r29,0x0[sp]
ram:00064418  mov r6,r28
ram:0006441a  mov 0x0,r27
ram:0006441c  br 0x00064482
ram:0006441e  LAB_ram_0006441e: mov r27,r29
ram:00064420  shl 0x2,r29
ram:00064422  mov r29,r16
ram:00064424  add r28,r16
ram:00064426  ld.w 0x404[r16],r14
ram:0006442a  movea 0x404,r28,r15
ram:0006442e  mov r15,r13
ram:00064430  add r29,r13
ram:00064432  ld.w 0x2c[r14],r14
ram:00064436  ld.w 0x0[r13],r6
ram:0006443a  ld.h 0xd8[r14],r10
ram:0006443e  ld.w 0xdc[r14],r16
ram:00064442  mov 0x6444e,lp
ram:00064448  mov r10,r17
ram:0006444a  add r17,r6
ram:0006444c  jmp [r16]
ram:0006444e  mov r29,r15
ram:00064450  add r28,r15
ram:00064452  ld.w 0x404[r15],r14
ram:00064456  movea 0x404,r28,r12
ram:0006445a  add r29,r12
ram:0006445c  ld.w 0x2c[r14],r14
ram:00064460  ld.w 0x0[r12],r6
ram:00064464  ld.h 0x58[r14],r16
ram:00064468  ld.w 0x5c[r14],r15
ram:0006446c  mov 0x64478,lp
ram:00064472  mov r16,r10
ram:00064474  add r10,r6
ram:00064476  jmp [r15]
ram:00064478  add r28,r29
ram:0006447a  st.w r0,0x404[r29]
ram:0006447e  add 0x1,r27
ram:00064480  zxb r27
ram:00064482  LAB_ram_00064482: ld.bu 0x484[r28],r11
ram:00064486  cmp r11,r27
ram:00064488  bc 0x0006441e
ram:0006448a  st.b r0,0x484[r28]
ram:0006448e  ld.w 0x8[sp],r27
ram:00064492  ld.w 0x4[sp],r28
ram:00064496  ld.w 0x0[sp],r29
ram:0006449a  ld.w 0xc[sp],lp
ram:0006449e  addi 0x10,sp,sp
ram:000644a2  jmp [lp]
*/
