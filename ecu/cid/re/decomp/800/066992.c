// CSubPanelBase_RemoveAllChildren @ ram:00066992  (100 bytes)

/* method RemoveAllChildren of the class */

void CSubPanelBase_RemoveAllChildren(int param_1)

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
ram:00066992  add -0xc,sp
ram:00066994  st.w lp,0x8[sp]
ram:00066998  st.w r28,0x4[sp]
ram:0006699c  st.w r29,0x0[sp]
ram:000669a0  mov r6,r28
ram:000669a2  mov 0x0,r29
ram:000669a4  br 0x000669da
ram:000669a6  LAB_ram_000669a6: mov r29,r13
ram:000669a8  shl 0x2,r13
ram:000669aa  mov r13,r16
ram:000669ac  add r28,r16
ram:000669ae  ld.w 0x30[r16],r11
ram:000669b2  movea 0x30,r28,r15
ram:000669b6  mov r15,r12
ram:000669b8  add r12,r13
ram:000669ba  ld.w 0x2c[r11],r11
ram:000669be  ld.w 0x0[r13],r6
ram:000669c2  ld.h 0x28[r11],r10
ram:000669c6  ld.w 0x2c[r11],r16
ram:000669ca  mov 0x669d6,lp
ram:000669d0  mov r10,r17
ram:000669d2  add r17,r6
ram:000669d4  jmp [r16]
ram:000669d6  add 0x1,r29
ram:000669d8  sxh r29
ram:000669da  LAB_ram_000669da: ld.hu 0x64[r28],r14
ram:000669de  cmp r14,r29
ram:000669e0  blt 0x000669a6
ram:000669e2  st.h r0,0x64[r28]
ram:000669e6  ld.w 0x4[sp],r28
ram:000669ea  ld.w 0x0[sp],r29
ram:000669ee  ld.w 0x8[sp],lp
ram:000669f2  add 0xc,sp
ram:000669f4  jmp [lp]
*/
