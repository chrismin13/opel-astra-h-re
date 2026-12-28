// CMenuCtrlPanel_RemoveAllChildren @ ram:000563ac  (100 bytes)

/* method RemoveAllChildren of the class */

void CMenuCtrlPanel_RemoveAllChildren(int param_1)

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
ram:000563ac  add -0xc,sp
ram:000563ae  st.w lp,0x8[sp]
ram:000563b2  st.w r28,0x4[sp]
ram:000563b6  st.w r29,0x0[sp]
ram:000563ba  mov r6,r28
ram:000563bc  mov 0x0,r29
ram:000563be  br 0x000563f4
ram:000563c0  LAB_ram_000563c0: mov r29,r13
ram:000563c2  shl 0x2,r13
ram:000563c4  mov r13,r16
ram:000563c6  add r28,r16
ram:000563c8  ld.w 0x30[r16],r11
ram:000563cc  movea 0x30,r28,r15
ram:000563d0  mov r15,r12
ram:000563d2  add r12,r13
ram:000563d4  ld.w 0x2c[r11],r11
ram:000563d8  ld.w 0x0[r13],r6
ram:000563dc  ld.h 0x28[r11],r10
ram:000563e0  ld.w 0x2c[r11],r16
ram:000563e4  mov 0x563f0,lp
ram:000563ea  mov r10,r17
ram:000563ec  add r17,r6
ram:000563ee  jmp [r16]
ram:000563f0  add 0x1,r29
ram:000563f2  sxh r29
ram:000563f4  LAB_ram_000563f4: ld.hu 0xf8[r28],r14
ram:000563f8  cmp r14,r29
ram:000563fa  blt 0x000563c0
ram:000563fc  st.h r0,0xf8[r28]
ram:00056400  ld.w 0x4[sp],r28
ram:00056404  ld.w 0x0[sp],r29
ram:00056408  ld.w 0x8[sp],lp
ram:0005640c  add 0xc,sp
ram:0005640e  jmp [lp]
*/
