// CItem_RemoveAllChildren @ ram:00060138  (100 bytes)

/* method RemoveAllChildren of the class */

void CItem_RemoveAllChildren(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 100) = 0;
  return;
}


/* ---- disassembly ----
ram:00060138  add -0xc,sp
ram:0006013a  st.w lp,0x8[sp]
ram:0006013e  st.w r28,0x4[sp]
ram:00060142  st.w r29,0x0[sp]
ram:00060146  mov r6,r28
ram:00060148  mov 0x0,r29
ram:0006014a  br 0x00060180
ram:0006014c  LAB_ram_0006014c: mov r29,r13
ram:0006014e  shl 0x2,r13
ram:00060150  mov r13,r16
ram:00060152  add r28,r16
ram:00060154  ld.w 0x30[r16],r11
ram:00060158  movea 0x30,r28,r15
ram:0006015c  mov r15,r12
ram:0006015e  add r12,r13
ram:00060160  ld.w 0x2c[r11],r11
ram:00060164  ld.w 0x0[r13],r6
ram:00060168  ld.h 0x28[r11],r10
ram:0006016c  ld.w 0x2c[r11],r16
ram:00060170  mov 0x6017c,lp
ram:00060176  mov r10,r17
ram:00060178  add r17,r6
ram:0006017a  jmp [r16]
ram:0006017c  add 0x1,r29
ram:0006017e  sxh r29
ram:00060180  LAB_ram_00060180: ld.hu 0x64[r28],r14
ram:00060184  cmp r14,r29
ram:00060186  blt 0x0006014c
ram:00060188  st.h r0,0x64[r28]
ram:0006018c  ld.w 0x4[sp],r28
ram:00060190  ld.w 0x0[sp],r29
ram:00060194  ld.w 0x8[sp],lp
ram:00060198  add 0xc,sp
ram:0006019a  jmp [lp]
*/
