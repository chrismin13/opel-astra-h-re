// CNaviPictogramBase_RemoveAllChildren @ ram:000576e0  (100 bytes)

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
ram:000576e0  add -0xc,sp
ram:000576e2  st.w lp,0x8[sp]
ram:000576e6  st.w r28,0x4[sp]
ram:000576ea  st.w r29,0x0[sp]
ram:000576ee  mov r6,r28
ram:000576f0  mov 0x0,r29
ram:000576f2  br 0x00057728
ram:000576f4  LAB_ram_000576f4: mov r29,r13
ram:000576f6  shl 0x2,r13
ram:000576f8  mov r13,r16
ram:000576fa  add r28,r16
ram:000576fc  ld.w 0x30[r16],r11
ram:00057700  movea 0x30,r28,r15
ram:00057704  mov r15,r12
ram:00057706  add r12,r13
ram:00057708  ld.w 0x2c[r11],r11
ram:0005770c  ld.w 0x0[r13],r6
ram:00057710  ld.h 0x28[r11],r10
ram:00057714  ld.w 0x2c[r11],r16
ram:00057718  mov 0x57724,lp
ram:0005771e  mov r10,r17
ram:00057720  add r17,r6
ram:00057722  jmp [r16]
ram:00057724  add 0x1,r29
ram:00057726  sxh r29
ram:00057728  LAB_ram_00057728: ld.hu 0x64[r28],r14
ram:0005772c  cmp r14,r29
ram:0005772e  blt 0x000576f4
ram:00057730  st.h r0,0x64[r28]
ram:00057734  ld.w 0x4[sp],r28
ram:00057738  ld.w 0x0[sp],r29
ram:0005773c  ld.w 0x8[sp],lp
ram:00057740  add 0xc,sp
ram:00057742  jmp [lp]
*/
