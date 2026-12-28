// CTypewriterBase_RemoveAllChildren @ ram:0006486c  (100 bytes)

/* method RemoveAllChildren of the class */

void CTypewriterBase_RemoveAllChildren(int param_1)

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
ram:0006486c  add -0xc,sp
ram:0006486e  st.w lp,0x8[sp]
ram:00064872  st.w r28,0x4[sp]
ram:00064876  st.w r29,0x0[sp]
ram:0006487a  mov r6,r28
ram:0006487c  mov 0x0,r29
ram:0006487e  br 0x000648b4
ram:00064880  LAB_ram_00064880: mov r29,r13
ram:00064882  shl 0x2,r13
ram:00064884  mov r13,r16
ram:00064886  add r28,r16
ram:00064888  ld.w 0x30[r16],r11
ram:0006488c  movea 0x30,r28,r15
ram:00064890  mov r15,r12
ram:00064892  add r12,r13
ram:00064894  ld.w 0x2c[r11],r11
ram:00064898  ld.w 0x0[r13],r6
ram:0006489c  ld.h 0x28[r11],r10
ram:000648a0  ld.w 0x2c[r11],r16
ram:000648a4  mov 0x648b0,lp
ram:000648aa  mov r10,r17
ram:000648ac  add r17,r6
ram:000648ae  jmp [r16]
ram:000648b0  add 0x1,r29
ram:000648b2  sxh r29
ram:000648b4  LAB_ram_000648b4: ld.hu 0x64[r28],r14
ram:000648b8  cmp r14,r29
ram:000648ba  blt 0x00064880
ram:000648bc  st.h r0,0x64[r28]
ram:000648c0  ld.w 0x4[sp],r28
ram:000648c4  ld.w 0x0[sp],r29
ram:000648c8  ld.w 0x8[sp],lp
ram:000648cc  add 0xc,sp
ram:000648ce  jmp [lp]
*/
