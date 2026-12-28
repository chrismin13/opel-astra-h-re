// CListWindowBase_RemoveAllChildren @ ram:00062084  (100 bytes)

/* method RemoveAllChildren of the class */

void CListWindowBase_RemoveAllChildren(int param_1)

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
ram:00062084  add -0xc,sp
ram:00062086  st.w lp,0x8[sp]
ram:0006208a  st.w r28,0x4[sp]
ram:0006208e  st.w r29,0x0[sp]
ram:00062092  mov r6,r28
ram:00062094  mov 0x0,r29
ram:00062096  br 0x000620cc
ram:00062098  LAB_ram_00062098: mov r29,r13
ram:0006209a  shl 0x2,r13
ram:0006209c  mov r13,r16
ram:0006209e  add r28,r16
ram:000620a0  ld.w 0x30[r16],r11
ram:000620a4  movea 0x30,r28,r15
ram:000620a8  mov r15,r12
ram:000620aa  add r12,r13
ram:000620ac  ld.w 0x2c[r11],r11
ram:000620b0  ld.w 0x0[r13],r6
ram:000620b4  ld.h 0x28[r11],r10
ram:000620b8  ld.w 0x2c[r11],r16
ram:000620bc  mov 0x620c8,lp
ram:000620c2  mov r10,r17
ram:000620c4  add r17,r6
ram:000620c6  jmp [r16]
ram:000620c8  add 0x1,r29
ram:000620ca  sxh r29
ram:000620cc  LAB_ram_000620cc: ld.hu 0x64[r28],r14
ram:000620d0  cmp r14,r29
ram:000620d2  blt 0x00062098
ram:000620d4  st.h r0,0x64[r28]
ram:000620d8  ld.w 0x4[sp],r28
ram:000620dc  ld.w 0x0[sp],r29
ram:000620e0  ld.w 0x8[sp],lp
ram:000620e4  add 0xc,sp
ram:000620e6  jmp [lp]
*/
