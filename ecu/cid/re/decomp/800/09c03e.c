// CSettingsMenuEntry_dtor @ ram:0009c03e  (34 bytes)

/* Destructor */

void CSettingsMenuEntry_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009c03e  add -0x4,sp
ram:0009c040  st.w lp,0x0[sp]
ram:0009c044  mov r6,r10
ram:0009c046  cmp r0,r10
ram:0009c048  be 0x0009c058
ram:0009c04a  andi 0x1,r7,r17
ram:0009c04e  cmp r0,r17
ram:0009c050  be 0x0009c058
ram:0009c052  mov r10,r6
ram:0009c054  jarl 0x000afd6e,lp
ram:0009c058  LAB_ram_0009c058: ld.w 0x0[sp],lp
ram:0009c05c  add 0x4,sp
ram:0009c05e  jmp [lp]
*/
