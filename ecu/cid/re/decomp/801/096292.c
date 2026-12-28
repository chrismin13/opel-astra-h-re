// CDisplaySafePopup_dtor @ ram:00096292  (48 bytes)

/* Destructor */

void CDisplaySafePopup_dtor(undefined4 *param_1,uint param_2)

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
ram:00096292  add -0x4,sp
ram:00096294  st.w lp,0x0[sp]
ram:00096298  mov r6,r10
ram:0009629a  cmp r0,r10
ram:0009629c  be 0x000962ba
ram:0009629e  mov 0xd5688,r17
ram:000962a4  st.w r17,0x0[r10]
ram:000962a8  st.w r0,0x4[r10]
ram:000962ac  andi 0x1,r7,r16
ram:000962b0  cmp r0,r16
ram:000962b2  be 0x000962ba
ram:000962b4  mov r10,r6
ram:000962b6  jarl 0x000b0c1e,lp
ram:000962ba  LAB_ram_000962ba: ld.w 0x0[sp],lp
ram:000962be  add 0x4,sp
ram:000962c0  jmp [lp]
*/
