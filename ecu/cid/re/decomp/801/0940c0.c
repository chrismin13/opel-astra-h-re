// CMainPageAudio_dtor @ ram:000940c0  (48 bytes)

/* Destructor */

void CMainPageAudio_dtor(undefined4 *param_1,uint param_2)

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
ram:000940c0  add -0x4,sp
ram:000940c2  st.w lp,0x0[sp]
ram:000940c6  mov r6,r10
ram:000940c8  cmp r0,r10
ram:000940ca  be 0x000940e8
ram:000940cc  mov 0xd5688,r17
ram:000940d2  st.w r17,0x0[r10]
ram:000940d6  st.w r0,0x4[r10]
ram:000940da  andi 0x1,r7,r16
ram:000940de  cmp r0,r16
ram:000940e0  be 0x000940e8
ram:000940e2  mov r10,r6
ram:000940e4  jarl 0x000b0c1e,lp
ram:000940e8  LAB_ram_000940e8: ld.w 0x0[sp],lp
ram:000940ec  add 0x4,sp
ram:000940ee  jmp [lp]
*/
