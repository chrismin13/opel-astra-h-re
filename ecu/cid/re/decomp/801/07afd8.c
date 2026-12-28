// CCounterParkHeater_dtor @ ram:0007afd8  (34 bytes)

/* Destructor */

void CCounterParkHeater_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007afd8  add -0x4,sp
ram:0007afda  st.w lp,0x0[sp]
ram:0007afde  mov r6,r10
ram:0007afe0  cmp r0,r10
ram:0007afe2  be 0x0007aff2
ram:0007afe4  andi 0x1,r7,r17
ram:0007afe8  cmp r0,r17
ram:0007afea  be 0x0007aff2
ram:0007afec  mov r10,r6
ram:0007afee  jarl 0x000b0c1e,lp
ram:0007aff2  LAB_ram_0007aff2: ld.w 0x0[sp],lp
ram:0007aff6  add 0x4,sp
ram:0007aff8  jmp [lp]
*/
