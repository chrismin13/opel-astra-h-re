// CPanel_RemoveAllChildren @ ram:0004cdc4  (100 bytes)

/* method RemoveAllChildren of the class */

void CPanel_RemoveAllChildren(int param_1)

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
ram:0004cdc4  add -0xc,sp
ram:0004cdc6  st.w lp,0x8[sp]
ram:0004cdca  st.w r28,0x4[sp]
ram:0004cdce  st.w r29,0x0[sp]
ram:0004cdd2  mov r6,r28
ram:0004cdd4  mov 0x0,r29
ram:0004cdd6  br 0x0004ce0c
ram:0004cdd8  LAB_ram_0004cdd8: mov r29,r13
ram:0004cdda  shl 0x2,r13
ram:0004cddc  mov r13,r16
ram:0004cdde  add r28,r16
ram:0004cde0  ld.w 0x30[r16],r11
ram:0004cde4  movea 0x30,r28,r15
ram:0004cde8  mov r15,r12
ram:0004cdea  add r12,r13
ram:0004cdec  ld.w 0x2c[r11],r11
ram:0004cdf0  ld.w 0x0[r13],r6
ram:0004cdf4  ld.h 0x28[r11],r10
ram:0004cdf8  ld.w 0x2c[r11],r16
ram:0004cdfc  mov 0x4ce08,lp
ram:0004ce02  mov r10,r17
ram:0004ce04  add r17,r6
ram:0004ce06  jmp [r16]
ram:0004ce08  add 0x1,r29
ram:0004ce0a  sxh r29
ram:0004ce0c  LAB_ram_0004ce0c: ld.hu 0xf8[r28],r14
ram:0004ce10  cmp r14,r29
ram:0004ce12  blt 0x0004cdd8
ram:0004ce14  st.h r0,0xf8[r28]
ram:0004ce18  ld.w 0x4[sp],r28
ram:0004ce1c  ld.w 0x0[sp],r29
ram:0004ce20  ld.w 0x8[sp],lp
ram:0004ce24  add 0xc,sp
ram:0004ce26  jmp [lp]
*/
