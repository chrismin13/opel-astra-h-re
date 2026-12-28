// CListWindow_Configure @ ram:000617ee  (66 bytes)

/* WOD 70: number of pictures */

void CListWindow_Configure(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x4850) = 1;
  *(undefined1 *)(param_1 + 0x4851) = 1;
  CCGIStore_Reset(param_1 + 0x7c);
  log_begin(0x16,8);
  log_printf("Nr Partitions %d",param_2);
  return;
}


/* ---- disassembly ----
ram:000617ee  add -0x8,sp
ram:000617f0  st.w lp,0x4[sp]
ram:000617f4  mov 0x1,r17
ram:000617f6  st.w r29,0x0[sp]
ram:000617fa  st.b r17,0x4850[r6]
ram:000617fe  st.b r17,0x4851[r6]
ram:00061802  movea 0x7c,r6,r6
ram:00061806  zxb r7
ram:00061808  mov r7,r29
ram:0006180a  jarl 0x0006176e,lp
ram:0006180e  movea 0x16,r0,r6
ram:00061812  mov 0x8,r7
ram:00061814  jarl 0x0002e1d6,lp
ram:00061818  mov r29,r7
ram:0006181a  mov 0xca6ac,r6
ram:00061820  jarl 0x0002e21e,lp
ram:00061824  ld.w 0x0[sp],r29
ram:00061828  ld.w 0x4[sp],lp
ram:0006182c  add 0x8,sp
ram:0006182e  jmp [lp]
*/
