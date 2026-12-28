// CMainPageStandby2_dtor @ ram:000943aa  (48 bytes)

/* Destructor */

void CMainPageStandby2_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000943aa  add -0x4,sp
ram:000943ac  st.w lp,0x0[sp]
ram:000943b0  mov r6,r10
ram:000943b2  cmp r0,r10
ram:000943b4  be 0x000943d2
ram:000943b6  mov 0xd44f8,r17
ram:000943bc  st.w r17,0x0[r10]
ram:000943c0  st.w r0,0x4[r10]
ram:000943c4  andi 0x1,r7,r16
ram:000943c8  cmp r0,r16
ram:000943ca  be 0x000943d2
ram:000943cc  mov r10,r6
ram:000943ce  jarl 0x000afd6e,lp
ram:000943d2  LAB_ram_000943d2: ld.w 0x0[sp],lp
ram:000943d6  add 0x4,sp
ram:000943d8  jmp [lp]
*/
