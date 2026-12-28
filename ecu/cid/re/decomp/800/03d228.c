// CPriorityHandling_CountPopupAttr @ ram:0003d228  (30 bytes)

/* Sum of the low two attribute bits of all popup entries */

undefined2 CPriorityHandling_CountPopupAttr(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = CPriorityTable_CountAttr(param_1 + 0x198);
  return uVar1;
}


/* ---- disassembly ----
ram:0003d228  add -0x4,sp
ram:0003d22a  st.w lp,0x0[sp]
ram:0003d22e  mov r6,r10
ram:0003d230  movea 0x198,r10,r6
ram:0003d234  jarl 0x0003e556,lp
ram:0003d238  mov r10,r11
ram:0003d23a  zxh r11
ram:0003d23c  mov r11,r10
ram:0003d23e  ld.w 0x0[sp],lp
ram:0003d242  add 0x4,sp
ram:0003d244  jmp [lp]
*/
