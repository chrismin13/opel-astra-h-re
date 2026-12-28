// CNaviPictogramBase_RemoveAllChildren @ ram:000575be  (100 bytes)

/* method RemoveAllChildren of the class */

void CNaviPictogramBase_RemoveAllChildren(int param_1)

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
ram:000575be  add -0xc,sp
ram:000575c0  st.w lp,0x8[sp]
ram:000575c4  st.w r28,0x4[sp]
ram:000575c8  st.w r29,0x0[sp]
ram:000575cc  mov r6,r28
ram:000575ce  mov 0x0,r29
ram:000575d0  br 0x00057606
ram:000575d2  LAB_ram_000575d2: mov r29,r13
ram:000575d4  shl 0x2,r13
ram:000575d6  mov r13,r16
ram:000575d8  add r28,r16
ram:000575da  ld.w 0x30[r16],r11
ram:000575de  movea 0x30,r28,r15
ram:000575e2  mov r15,r12
ram:000575e4  add r12,r13
ram:000575e6  ld.w 0x2c[r11],r11
ram:000575ea  ld.w 0x0[r13],r6
ram:000575ee  ld.h 0x28[r11],r10
ram:000575f2  ld.w 0x2c[r11],r16
ram:000575f6  mov 0x57602,lp
ram:000575fc  mov r10,r17
ram:000575fe  add r17,r6
ram:00057600  jmp [r16]
ram:00057602  add 0x1,r29
ram:00057604  sxh r29
ram:00057606  LAB_ram_00057606: ld.hu 0x64[r28],r14
ram:0005760a  cmp r14,r29
ram:0005760c  blt 0x000575d2
ram:0005760e  st.h r0,0x64[r28]
ram:00057612  ld.w 0x4[sp],r28
ram:00057616  ld.w 0x0[sp],r29
ram:0005761a  ld.w 0x8[sp],lp
ram:0005761e  add 0xc,sp
ram:00057620  jmp [lp]
*/
