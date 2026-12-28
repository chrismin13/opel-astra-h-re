// CPageCtrlPanel_RemoveAllChildren @ ram:00057ecc  (100 bytes)

/* method RemoveAllChildren of the class */

void CPageCtrlPanel_RemoveAllChildren(int param_1)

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
ram:00057ecc  add -0xc,sp
ram:00057ece  st.w lp,0x8[sp]
ram:00057ed2  st.w r28,0x4[sp]
ram:00057ed6  st.w r29,0x0[sp]
ram:00057eda  mov r6,r28
ram:00057edc  mov 0x0,r29
ram:00057ede  br 0x00057f14
ram:00057ee0  LAB_ram_00057ee0: mov r29,r13
ram:00057ee2  shl 0x2,r13
ram:00057ee4  mov r13,r16
ram:00057ee6  add r28,r16
ram:00057ee8  ld.w 0x30[r16],r11
ram:00057eec  movea 0x30,r28,r15
ram:00057ef0  mov r15,r12
ram:00057ef2  add r12,r13
ram:00057ef4  ld.w 0x2c[r11],r11
ram:00057ef8  ld.w 0x0[r13],r6
ram:00057efc  ld.h 0x28[r11],r10
ram:00057f00  ld.w 0x2c[r11],r16
ram:00057f04  mov 0x57f10,lp
ram:00057f0a  mov r10,r17
ram:00057f0c  add r17,r6
ram:00057f0e  jmp [r16]
ram:00057f10  add 0x1,r29
ram:00057f12  sxh r29
ram:00057f14  LAB_ram_00057f14: ld.hu 0xf8[r28],r14
ram:00057f18  cmp r14,r29
ram:00057f1a  blt 0x00057ee0
ram:00057f1c  st.h r0,0xf8[r28]
ram:00057f20  ld.w 0x4[sp],r28
ram:00057f24  ld.w 0x0[sp],r29
ram:00057f28  ld.w 0x8[sp],lp
ram:00057f2c  add 0xc,sp
ram:00057f2e  jmp [lp]
*/
