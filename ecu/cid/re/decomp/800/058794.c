// CPopupCtrlPanel_RemoveAllChildren @ ram:00058794  (100 bytes)

/* method RemoveAllChildren of the class */

void CPopupCtrlPanel_RemoveAllChildren(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 0xf8) = 0;
  return;
}


/* ---- disassembly ----
ram:00058794  add -0xc,sp
ram:00058796  st.w lp,0x8[sp]
ram:0005879a  st.w r28,0x4[sp]
ram:0005879e  st.w r29,0x0[sp]
ram:000587a2  mov r6,r28
ram:000587a4  mov 0x0,r29
ram:000587a6  br 0x000587dc
ram:000587a8  LAB_ram_000587a8: mov r29,r13
ram:000587aa  shl 0x2,r13
ram:000587ac  mov r13,r16
ram:000587ae  add r28,r16
ram:000587b0  ld.w 0x30[r16],r11
ram:000587b4  movea 0x30,r28,r15
ram:000587b8  mov r15,r12
ram:000587ba  add r12,r13
ram:000587bc  ld.w 0x2c[r11],r11
ram:000587c0  ld.w 0x0[r13],r6
ram:000587c4  ld.h 0x28[r11],r10
ram:000587c8  ld.w 0x2c[r11],r16
ram:000587cc  mov 0x587d8,lp
ram:000587d2  mov r10,r17
ram:000587d4  add r17,r6
ram:000587d6  jmp [r16]
ram:000587d8  add 0x1,r29
ram:000587da  sxh r29
ram:000587dc  LAB_ram_000587dc: ld.hu 0xf8[r28],r14
ram:000587e0  cmp r14,r29
ram:000587e2  blt 0x000587a8
ram:000587e4  st.h r0,0xf8[r28]
ram:000587e8  ld.w 0x4[sp],r28
ram:000587ec  ld.w 0x0[sp],r29
ram:000587f0  ld.w 0x8[sp],lp
ram:000587f4  add 0xc,sp
ram:000587f6  jmp [lp]
*/
