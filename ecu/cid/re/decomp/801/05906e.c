// CPopupInfoStringPanel_RemoveAllChildren @ ram:0005906e  (100 bytes)

/* method RemoveAllChildren of the class */

void CPopupInfoStringPanel_RemoveAllChildren(int param_1)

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
ram:0005906e  add -0xc,sp
ram:00059070  st.w lp,0x8[sp]
ram:00059074  st.w r28,0x4[sp]
ram:00059078  st.w r29,0x0[sp]
ram:0005907c  mov r6,r28
ram:0005907e  mov 0x0,r29
ram:00059080  br 0x000590b6
ram:00059082  LAB_ram_00059082: mov r29,r13
ram:00059084  shl 0x2,r13
ram:00059086  mov r13,r16
ram:00059088  add r28,r16
ram:0005908a  ld.w 0x30[r16],r11
ram:0005908e  movea 0x30,r28,r15
ram:00059092  mov r15,r12
ram:00059094  add r12,r13
ram:00059096  ld.w 0x2c[r11],r11
ram:0005909a  ld.w 0x0[r13],r6
ram:0005909e  ld.h 0x28[r11],r10
ram:000590a2  ld.w 0x2c[r11],r16
ram:000590a6  mov 0x590b2,lp
ram:000590ac  mov r10,r17
ram:000590ae  add r17,r6
ram:000590b0  jmp [r16]
ram:000590b2  add 0x1,r29
ram:000590b4  sxh r29
ram:000590b6  LAB_ram_000590b6: ld.hu 0xf8[r28],r14
ram:000590ba  cmp r14,r29
ram:000590bc  blt 0x00059082
ram:000590be  st.h r0,0xf8[r28]
ram:000590c2  ld.w 0x4[sp],r28
ram:000590c6  ld.w 0x0[sp],r29
ram:000590ca  ld.w 0x8[sp],lp
ram:000590ce  add 0xc,sp
ram:000590d0  jmp [lp]
*/
