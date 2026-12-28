// CPanel_RemoveAllChildren @ ram:0004ccba  (100 bytes)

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
ram:0004ccba  add -0xc,sp
ram:0004ccbc  st.w lp,0x8[sp]
ram:0004ccc0  st.w r28,0x4[sp]
ram:0004ccc4  st.w r29,0x0[sp]
ram:0004ccc8  mov r6,r28
ram:0004ccca  mov 0x0,r29
ram:0004cccc  br 0x0004cd02
ram:0004ccce  LAB_ram_0004ccce: mov r29,r13
ram:0004ccd0  shl 0x2,r13
ram:0004ccd2  mov r13,r16
ram:0004ccd4  add r28,r16
ram:0004ccd6  ld.w 0x30[r16],r11
ram:0004ccda  movea 0x30,r28,r15
ram:0004ccde  mov r15,r12
ram:0004cce0  add r12,r13
ram:0004cce2  ld.w 0x2c[r11],r11
ram:0004cce6  ld.w 0x0[r13],r6
ram:0004ccea  ld.h 0x28[r11],r10
ram:0004ccee  ld.w 0x2c[r11],r16
ram:0004ccf2  mov 0x4ccfe,lp
ram:0004ccf8  mov r10,r17
ram:0004ccfa  add r17,r6
ram:0004ccfc  jmp [r16]
ram:0004ccfe  add 0x1,r29
ram:0004cd00  sxh r29
ram:0004cd02  LAB_ram_0004cd02: ld.hu 0xf8[r28],r14
ram:0004cd06  cmp r14,r29
ram:0004cd08  blt 0x0004ccce
ram:0004cd0a  st.h r0,0xf8[r28]
ram:0004cd0e  ld.w 0x4[sp],r28
ram:0004cd12  ld.w 0x0[sp],r29
ram:0004cd16  ld.w 0x8[sp],lp
ram:0004cd1a  add 0xc,sp
ram:0004cd1c  jmp [lp]
*/
