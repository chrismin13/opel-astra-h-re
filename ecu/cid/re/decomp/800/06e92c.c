// CBcValueItem_dtor @ ram:0006e92c  (34 bytes)

/* Destructor */

void CBcValueItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006e92c  add -0x4,sp
ram:0006e92e  st.w lp,0x0[sp]
ram:0006e932  mov r6,r10
ram:0006e934  cmp r0,r10
ram:0006e936  be 0x0006e946
ram:0006e938  andi 0x1,r7,r17
ram:0006e93c  cmp r0,r17
ram:0006e93e  be 0x0006e946
ram:0006e940  mov r10,r6
ram:0006e942  jarl 0x000afd6e,lp
ram:0006e946  LAB_ram_0006e946: ld.w 0x0[sp],lp
ram:0006e94a  add 0x4,sp
ram:0006e94c  jmp [lp]
*/
