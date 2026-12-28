// CCcPopupText_dtor @ ram:0008596a  (48 bytes)

/* Destructor */

void CCcPopupText_dtor(undefined4 *param_1,uint param_2)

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
ram:0008596a  add -0x4,sp
ram:0008596c  st.w lp,0x0[sp]
ram:00085970  mov r6,r10
ram:00085972  cmp r0,r10
ram:00085974  be 0x00085992
ram:00085976  mov 0xd5688,r17
ram:0008597c  st.w r17,0x0[r10]
ram:00085980  st.w r0,0x4[r10]
ram:00085984  andi 0x1,r7,r16
ram:00085988  cmp r0,r16
ram:0008598a  be 0x00085992
ram:0008598c  mov r10,r6
ram:0008598e  jarl 0x000b0c1e,lp
ram:00085992  LAB_ram_00085992: ld.w 0x0[sp],lp
ram:00085996  add 0x4,sp
ram:00085998  jmp [lp]
*/
