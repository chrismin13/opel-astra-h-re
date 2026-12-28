// CBcTextItem_dtor @ ram:0006e8fa  (34 bytes)

/* Destructor */

void CBcTextItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006e8fa  add -0x4,sp
ram:0006e8fc  st.w lp,0x0[sp]
ram:0006e900  mov r6,r10
ram:0006e902  cmp r0,r10
ram:0006e904  be 0x0006e914
ram:0006e906  andi 0x1,r7,r17
ram:0006e90a  cmp r0,r17
ram:0006e90c  be 0x0006e914
ram:0006e90e  mov r10,r6
ram:0006e910  jarl 0x000afd6e,lp
ram:0006e914  LAB_ram_0006e914: ld.w 0x0[sp],lp
ram:0006e918  add 0x4,sp
ram:0006e91a  jmp [lp]
*/
