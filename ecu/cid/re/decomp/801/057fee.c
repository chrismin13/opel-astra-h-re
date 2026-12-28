// CPageCtrlPanel_RemoveAllChildren @ ram:00057fee  (100 bytes)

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
ram:00057fee  add -0xc,sp
ram:00057ff0  st.w lp,0x8[sp]
ram:00057ff4  st.w r28,0x4[sp]
ram:00057ff8  st.w r29,0x0[sp]
ram:00057ffc  mov r6,r28
ram:00057ffe  mov 0x0,r29
ram:00058000  br 0x00058036
ram:00058002  LAB_ram_00058002: mov r29,r13
ram:00058004  shl 0x2,r13
ram:00058006  mov r13,r16
ram:00058008  add r28,r16
ram:0005800a  ld.w 0x30[r16],r11
ram:0005800e  movea 0x30,r28,r15
ram:00058012  mov r15,r12
ram:00058014  add r12,r13
ram:00058016  ld.w 0x2c[r11],r11
ram:0005801a  ld.w 0x0[r13],r6
ram:0005801e  ld.h 0x28[r11],r10
ram:00058022  ld.w 0x2c[r11],r16
ram:00058026  mov 0x58032,lp
ram:0005802c  mov r10,r17
ram:0005802e  add r17,r6
ram:00058030  jmp [r16]
ram:00058032  add 0x1,r29
ram:00058034  sxh r29
ram:00058036  LAB_ram_00058036: ld.hu 0xf8[r28],r14
ram:0005803a  cmp r14,r29
ram:0005803c  blt 0x00058002
ram:0005803e  st.h r0,0xf8[r28]
ram:00058042  ld.w 0x4[sp],r28
ram:00058046  ld.w 0x0[sp],r29
ram:0005804a  ld.w 0x8[sp],lp
ram:0005804e  add 0xc,sp
ram:00058050  jmp [lp]
*/
