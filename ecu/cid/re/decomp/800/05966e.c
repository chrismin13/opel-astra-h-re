// CListWindowCtrlBase_RemoveAllChildren @ ram:0005966e  (100 bytes)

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
ram:0005966e  add -0xc,sp
ram:00059670  st.w lp,0x8[sp]
ram:00059674  st.w r28,0x4[sp]
ram:00059678  st.w r29,0x0[sp]
ram:0005967c  mov r6,r28
ram:0005967e  mov 0x0,r29
ram:00059680  br 0x000596b6
ram:00059682  LAB_ram_00059682: mov r29,r13
ram:00059684  shl 0x2,r13
ram:00059686  mov r13,r16
ram:00059688  add r28,r16
ram:0005968a  ld.w 0x30[r16],r11
ram:0005968e  movea 0x30,r28,r15
ram:00059692  mov r15,r12
ram:00059694  add r12,r13
ram:00059696  ld.w 0x2c[r11],r11
ram:0005969a  ld.w 0x0[r13],r6
ram:0005969e  ld.h 0x28[r11],r10
ram:000596a2  ld.w 0x2c[r11],r16
ram:000596a6  mov 0x596b2,lp
ram:000596ac  mov r10,r17
ram:000596ae  add r17,r6
ram:000596b0  jmp [r16]
ram:000596b2  add 0x1,r29
ram:000596b4  sxh r29
ram:000596b6  LAB_ram_000596b6: ld.hu 0x64[r28],r14
ram:000596ba  cmp r14,r29
ram:000596bc  blt 0x00059682
ram:000596be  st.h r0,0x64[r28]
ram:000596c2  ld.w 0x4[sp],r28
ram:000596c6  ld.w 0x0[sp],r29
ram:000596ca  ld.w 0x8[sp],lp
ram:000596ce  add 0xc,sp
ram:000596d0  jmp [lp]
*/
