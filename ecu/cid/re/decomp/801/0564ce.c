// CMenuCtrlPanel_RemoveAllChildren @ ram:000564ce  (100 bytes)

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
ram:000564ce  add -0xc,sp
ram:000564d0  st.w lp,0x8[sp]
ram:000564d4  st.w r28,0x4[sp]
ram:000564d8  st.w r29,0x0[sp]
ram:000564dc  mov r6,r28
ram:000564de  mov 0x0,r29
ram:000564e0  br 0x00056516
ram:000564e2  LAB_ram_000564e2: mov r29,r13
ram:000564e4  shl 0x2,r13
ram:000564e6  mov r13,r16
ram:000564e8  add r28,r16
ram:000564ea  ld.w 0x30[r16],r11
ram:000564ee  movea 0x30,r28,r15
ram:000564f2  mov r15,r12
ram:000564f4  add r12,r13
ram:000564f6  ld.w 0x2c[r11],r11
ram:000564fa  ld.w 0x0[r13],r6
ram:000564fe  ld.h 0x28[r11],r10
ram:00056502  ld.w 0x2c[r11],r16
ram:00056506  mov 0x56512,lp
ram:0005650c  mov r10,r17
ram:0005650e  add r17,r6
ram:00056510  jmp [r16]
ram:00056512  add 0x1,r29
ram:00056514  sxh r29
ram:00056516  LAB_ram_00056516: ld.hu 0xf8[r28],r14
ram:0005651a  cmp r14,r29
ram:0005651c  blt 0x000564e2
ram:0005651e  st.h r0,0xf8[r28]
ram:00056522  ld.w 0x4[sp],r28
ram:00056526  ld.w 0x0[sp],r29
ram:0005652a  ld.w 0x8[sp],lp
ram:0005652e  add 0xc,sp
ram:00056530  jmp [lp]
*/
