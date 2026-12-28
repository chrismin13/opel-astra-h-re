// CPopupCtrlPanel_RemoveAllChildren @ ram:000588b6  (100 bytes)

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
ram:000588b6  add -0xc,sp
ram:000588b8  st.w lp,0x8[sp]
ram:000588bc  st.w r28,0x4[sp]
ram:000588c0  st.w r29,0x0[sp]
ram:000588c4  mov r6,r28
ram:000588c6  mov 0x0,r29
ram:000588c8  br 0x000588fe
ram:000588ca  LAB_ram_000588ca: mov r29,r13
ram:000588cc  shl 0x2,r13
ram:000588ce  mov r13,r16
ram:000588d0  add r28,r16
ram:000588d2  ld.w 0x30[r16],r11
ram:000588d6  movea 0x30,r28,r15
ram:000588da  mov r15,r12
ram:000588dc  add r12,r13
ram:000588de  ld.w 0x2c[r11],r11
ram:000588e2  ld.w 0x0[r13],r6
ram:000588e6  ld.h 0x28[r11],r10
ram:000588ea  ld.w 0x2c[r11],r16
ram:000588ee  mov 0x588fa,lp
ram:000588f4  mov r10,r17
ram:000588f6  add r17,r6
ram:000588f8  jmp [r16]
ram:000588fa  add 0x1,r29
ram:000588fc  sxh r29
ram:000588fe  LAB_ram_000588fe: ld.hu 0xf8[r28],r14
ram:00058902  cmp r14,r29
ram:00058904  blt 0x000588ca
ram:00058906  st.h r0,0xf8[r28]
ram:0005890a  ld.w 0x4[sp],r28
ram:0005890e  ld.w 0x0[sp],r29
ram:00058912  ld.w 0x8[sp],lp
ram:00058916  add 0xc,sp
ram:00058918  jmp [lp]
*/
