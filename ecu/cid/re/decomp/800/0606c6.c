// CTextBase_HandleTemplate @ ram:000606c6  (40 bytes)

/* font, horizontal alignment, vertical middle */

bool CTextBase_HandleTemplate(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x8c) = 0xc;
    *(undefined1 *)(param_1 + 0x8b) = *(undefined1 *)(iVar1 + 9);
    *(undefined1 *)(param_1 + 0x8a) = *(undefined1 *)(iVar1 + 8);
  }
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:000606c6  ld.w 0x4[r7],r10
ram:000606ca  mov 0x0,r14
ram:000606cc  cmp r0,r10
ram:000606ce  be 0x000606e8
ram:000606d0  mov 0xc,r17
ram:000606d2  st.b r17,0x8c[r6]
ram:000606d6  ld.b 0x9[r10],r16
ram:000606da  st.b r16,0x8b[r6]
ram:000606de  ld.b 0x8[r10],r15
ram:000606e2  mov 0x1,r14
ram:000606e4  st.b r15,0x8a[r6]
ram:000606e8  LAB_ram_000606e8: mov r14,r10
ram:000606ea  zxb r10
ram:000606ec  jmp [lp]
*/
