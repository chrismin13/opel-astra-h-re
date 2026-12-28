// CBcPopupIcon_dtor @ ram:00070540  (34 bytes)

/* Destructor */

void CBcPopupIcon_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00070540  add -0x4,sp
ram:00070542  st.w lp,0x0[sp]
ram:00070546  mov r6,r10
ram:00070548  cmp r0,r10
ram:0007054a  be 0x0007055a
ram:0007054c  andi 0x1,r7,r17
ram:00070550  cmp r0,r17
ram:00070552  be 0x0007055a
ram:00070554  mov r10,r6
ram:00070556  jarl 0x000b0c1e,lp
ram:0007055a  LAB_ram_0007055a: ld.w 0x0[sp],lp
ram:0007055e  add 0x4,sp
ram:00070560  jmp [lp]
*/
