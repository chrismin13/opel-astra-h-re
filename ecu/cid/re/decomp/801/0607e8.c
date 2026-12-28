// CTextBase_HandleTemplate @ ram:000607e8  (40 bytes)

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
ram:000607e8  ld.w 0x4[r7],r10
ram:000607ec  mov 0x0,r14
ram:000607ee  cmp r0,r10
ram:000607f0  be 0x0006080a
ram:000607f2  mov 0xc,r17
ram:000607f4  st.b r17,0x8c[r6]
ram:000607f8  ld.b 0x9[r10],r16
ram:000607fc  st.b r16,0x8b[r6]
ram:00060800  ld.b 0x8[r10],r15
ram:00060804  mov 0x1,r14
ram:00060806  st.b r15,0x8a[r6]
ram:0006080a  LAB_ram_0006080a: mov r14,r10
ram:0006080c  zxb r10
ram:0006080e  jmp [lp]
*/
