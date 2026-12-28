// CPriorityHandling_CountPopupAttr @ ram:0003d246  (30 bytes)

/* Sum of the low two attribute bits of all popup entries */

undefined2 CPriorityHandling_CountPopupAttr(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = CPriorityTable_CountAttr(param_1 + 0x198);
  return uVar1;
}


/* ---- disassembly ----
ram:0003d246  add -0x4,sp
ram:0003d248  st.w lp,0x0[sp]
ram:0003d24c  mov r6,r10
ram:0003d24e  movea 0x198,r10,r6
ram:0003d252  jarl 0x0003e574,lp
ram:0003d256  mov r10,r11
ram:0003d258  zxh r11
ram:0003d25a  mov r11,r10
ram:0003d25c  ld.w 0x0[sp],lp
ram:0003d260  add 0x4,sp
ram:0003d262  jmp [lp]
*/
