// CBcTitleItem_dtor @ ram:0007040a  (34 bytes)

/* Destructor */

void CBcTitleItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007040a  add -0x4,sp
ram:0007040c  st.w lp,0x0[sp]
ram:00070410  mov r6,r10
ram:00070412  cmp r0,r10
ram:00070414  be 0x00070424
ram:00070416  andi 0x1,r7,r17
ram:0007041a  cmp r0,r17
ram:0007041c  be 0x00070424
ram:0007041e  mov r10,r6
ram:00070420  jarl 0x000b0c1e,lp
ram:00070424  LAB_ram_00070424: ld.w 0x0[sp],lp
ram:00070428  add 0x4,sp
ram:0007042a  jmp [lp]
*/
