// CListWindow_Configure @ ram:00061910  (66 bytes)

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
ram:00061910  add -0x8,sp
ram:00061912  st.w lp,0x4[sp]
ram:00061916  mov 0x1,r17
ram:00061918  st.w r29,0x0[sp]
ram:0006191c  st.b r17,0x4850[r6]
ram:00061920  st.b r17,0x4851[r6]
ram:00061924  movea 0x7c,r6,r6
ram:00061928  zxb r7
ram:0006192a  mov r7,r29
ram:0006192c  jarl 0x00061890,lp
ram:00061930  movea 0x16,r0,r6
ram:00061934  mov 0x8,r7
ram:00061936  jarl 0x0002e1e8,lp
ram:0006193a  mov r29,r7
ram:0006193c  mov 0xcb5e8,r6
ram:00061942  jarl 0x0002e230,lp
ram:00061946  ld.w 0x0[sp],r29
ram:0006194a  ld.w 0x4[sp],lp
ram:0006194e  add 0x8,sp
ram:00061950  jmp [lp]
*/
