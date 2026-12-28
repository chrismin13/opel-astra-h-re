// CListBase_RemoveAllChildren @ ram:00055138  (100 bytes)

/* method RemoveAllChildren of the class */

void CListBase_RemoveAllChildren(int param_1)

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
ram:00055138  add -0xc,sp
ram:0005513a  st.w lp,0x8[sp]
ram:0005513e  st.w r28,0x4[sp]
ram:00055142  st.w r29,0x0[sp]
ram:00055146  mov r6,r28
ram:00055148  mov 0x0,r29
ram:0005514a  br 0x00055180
ram:0005514c  LAB_ram_0005514c: mov r29,r13
ram:0005514e  shl 0x2,r13
ram:00055150  mov r13,r16
ram:00055152  add r28,r16
ram:00055154  ld.w 0x30[r16],r11
ram:00055158  movea 0x30,r28,r15
ram:0005515c  mov r15,r12
ram:0005515e  add r12,r13
ram:00055160  ld.w 0x2c[r11],r11
ram:00055164  ld.w 0x0[r13],r6
ram:00055168  ld.h 0x28[r11],r10
ram:0005516c  ld.w 0x2c[r11],r16
ram:00055170  mov 0x5517c,lp
ram:00055176  mov r10,r17
ram:00055178  add r17,r6
ram:0005517a  jmp [r16]
ram:0005517c  add 0x1,r29
ram:0005517e  sxh r29
ram:00055180  LAB_ram_00055180: ld.hu 0x64[r28],r14
ram:00055184  cmp r14,r29
ram:00055186  blt 0x0005514c
ram:00055188  st.h r0,0x64[r28]
ram:0005518c  ld.w 0x4[sp],r28
ram:00055190  ld.w 0x0[sp],r29
ram:00055194  ld.w 0x8[sp],lp
ram:00055198  add 0xc,sp
ram:0005519a  jmp [lp]
*/
