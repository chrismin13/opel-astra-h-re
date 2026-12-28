// CScrollBarBase_RemoveAllChildren @ ram:000530aa  (100 bytes)

/* method RemoveAllChildren of the class */

void CScrollBarBase_RemoveAllChildren(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0x34);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 0x34) = 0;
  return;
}


/* ---- disassembly ----
ram:000530aa  add -0xc,sp
ram:000530ac  st.w lp,0x8[sp]
ram:000530b0  st.w r28,0x4[sp]
ram:000530b4  st.w r29,0x0[sp]
ram:000530b8  mov r6,r28
ram:000530ba  mov 0x0,r29
ram:000530bc  br 0x000530f2
ram:000530be  LAB_ram_000530be: mov r29,r13
ram:000530c0  shl 0x2,r13
ram:000530c2  mov r13,r16
ram:000530c4  add r28,r16
ram:000530c6  ld.w 0x30[r16],r11
ram:000530ca  movea 0x30,r28,r15
ram:000530ce  mov r15,r12
ram:000530d0  add r12,r13
ram:000530d2  ld.w 0x2c[r11],r11
ram:000530d6  ld.w 0x0[r13],r6
ram:000530da  ld.h 0x28[r11],r10
ram:000530de  ld.w 0x2c[r11],r16
ram:000530e2  mov 0x530ee,lp
ram:000530e8  mov r10,r17
ram:000530ea  add r17,r6
ram:000530ec  jmp [r16]
ram:000530ee  add 0x1,r29
ram:000530f0  sxh r29
ram:000530f2  LAB_ram_000530f2: ld.hu 0x34[r28],r14
ram:000530f6  cmp r14,r29
ram:000530f8  blt 0x000530be
ram:000530fa  st.h r0,0x34[r28]
ram:000530fe  ld.w 0x4[sp],r28
ram:00053102  ld.w 0x0[sp],r29
ram:00053106  ld.w 0x8[sp],lp
ram:0005310a  add 0xc,sp
ram:0005310c  jmp [lp]
*/
