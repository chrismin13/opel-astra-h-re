// CListWindowBase_RemoveAllChildren @ ram:000621a6  (100 bytes)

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
ram:000621a6  add -0xc,sp
ram:000621a8  st.w lp,0x8[sp]
ram:000621ac  st.w r28,0x4[sp]
ram:000621b0  st.w r29,0x0[sp]
ram:000621b4  mov r6,r28
ram:000621b6  mov 0x0,r29
ram:000621b8  br 0x000621ee
ram:000621ba  LAB_ram_000621ba: mov r29,r13
ram:000621bc  shl 0x2,r13
ram:000621be  mov r13,r16
ram:000621c0  add r28,r16
ram:000621c2  ld.w 0x30[r16],r11
ram:000621c6  movea 0x30,r28,r15
ram:000621ca  mov r15,r12
ram:000621cc  add r12,r13
ram:000621ce  ld.w 0x2c[r11],r11
ram:000621d2  ld.w 0x0[r13],r6
ram:000621d6  ld.h 0x28[r11],r10
ram:000621da  ld.w 0x2c[r11],r16
ram:000621de  mov 0x621ea,lp
ram:000621e4  mov r10,r17
ram:000621e6  add r17,r6
ram:000621e8  jmp [r16]
ram:000621ea  add 0x1,r29
ram:000621ec  sxh r29
ram:000621ee  LAB_ram_000621ee: ld.hu 0x64[r28],r14
ram:000621f2  cmp r14,r29
ram:000621f4  blt 0x000621ba
ram:000621f6  st.h r0,0x64[r28]
ram:000621fa  ld.w 0x4[sp],r28
ram:000621fe  ld.w 0x0[sp],r29
ram:00062202  ld.w 0x8[sp],lp
ram:00062206  add 0xc,sp
ram:00062208  jmp [lp]
*/
