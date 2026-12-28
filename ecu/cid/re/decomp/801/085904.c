// CCcPopupBase_dtor @ ram:00085904  (48 bytes)

/* Destructor */

void CCcPopupBase_dtor(undefined4 *param_1,uint param_2)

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
ram:00085904  add -0x4,sp
ram:00085906  st.w lp,0x0[sp]
ram:0008590a  mov r6,r10
ram:0008590c  cmp r0,r10
ram:0008590e  be 0x0008592c
ram:00085910  mov 0xd5688,r17
ram:00085916  st.w r17,0x0[r10]
ram:0008591a  st.w r0,0x4[r10]
ram:0008591e  andi 0x1,r7,r16
ram:00085922  cmp r0,r16
ram:00085924  be 0x0008592c
ram:00085926  mov r10,r6
ram:00085928  jarl 0x000b0c1e,lp
ram:0008592c  LAB_ram_0008592c: ld.w 0x0[sp],lp
ram:00085930  add 0x4,sp
ram:00085932  jmp [lp]
*/
