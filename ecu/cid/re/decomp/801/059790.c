// CListWindowCtrlBase_RemoveAllChildren @ ram:00059790  (100 bytes)

/* method RemoveAllChildren of the class */

void CListWindowCtrlBase_RemoveAllChildren(int param_1)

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
ram:00059790  add -0xc,sp
ram:00059792  st.w lp,0x8[sp]
ram:00059796  st.w r28,0x4[sp]
ram:0005979a  st.w r29,0x0[sp]
ram:0005979e  mov r6,r28
ram:000597a0  mov 0x0,r29
ram:000597a2  br 0x000597d8
ram:000597a4  LAB_ram_000597a4: mov r29,r13
ram:000597a6  shl 0x2,r13
ram:000597a8  mov r13,r16
ram:000597aa  add r28,r16
ram:000597ac  ld.w 0x30[r16],r11
ram:000597b0  movea 0x30,r28,r15
ram:000597b4  mov r15,r12
ram:000597b6  add r12,r13
ram:000597b8  ld.w 0x2c[r11],r11
ram:000597bc  ld.w 0x0[r13],r6
ram:000597c0  ld.h 0x28[r11],r10
ram:000597c4  ld.w 0x2c[r11],r16
ram:000597c8  mov 0x597d4,lp
ram:000597ce  mov r10,r17
ram:000597d0  add r17,r6
ram:000597d2  jmp [r16]
ram:000597d4  add 0x1,r29
ram:000597d6  sxh r29
ram:000597d8  LAB_ram_000597d8: ld.hu 0x64[r28],r14
ram:000597dc  cmp r14,r29
ram:000597de  blt 0x000597a4
ram:000597e0  st.h r0,0x64[r28]
ram:000597e4  ld.w 0x4[sp],r28
ram:000597e8  ld.w 0x0[sp],r29
ram:000597ec  ld.w 0x8[sp],lp
ram:000597f0  add 0xc,sp
ram:000597f2  jmp [lp]
*/
