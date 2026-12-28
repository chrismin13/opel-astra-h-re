// CPriorityTable_ctor @ ram:0003d962  (76 bytes)

/* Table object (0x198 bytes), kind 0 main, 1 popup */

int CPriorityTable_ctor(int param_1,undefined4 param_2)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x198), param_1 != 0)) {
    *(undefined4 *)(param_1 + 0x68) = param_2;
    *(undefined1 *)(param_1 + 100) = 0;
    *(undefined1 *)(param_1 + 0x65) = 0;
    CPriorityTable_Clear(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0003d962  add -0xc,sp
ram:0003d964  st.w lp,0x8[sp]
ram:0003d968  st.w r28,0x4[sp]
ram:0003d96c  st.w r29,0x0[sp]
ram:0003d970  mov r6,r29
ram:0003d972  mov r7,r28
ram:0003d974  cmp r0,r29
ram:0003d976  bne 0x0003d988
ram:0003d978  movea 0x198,r0,r6
ram:0003d97c  jarl 0x000afbec,lp
ram:0003d980  mov r10,r11
ram:0003d982  mov r11,r29
ram:0003d984  cmp r0,r29
ram:0003d986  be 0x0003d99a
ram:0003d988  LAB_ram_0003d988: st.w r28,0x68[r29]
ram:0003d98c  st.b r0,0x64[r29]
ram:0003d990  st.b r0,0x65[r29]
ram:0003d994  mov r29,r6
ram:0003d996  jarl 0x0003d9d0,lp
ram:0003d99a  LAB_ram_0003d99a: mov r29,r11
ram:0003d99c  mov r11,r10
ram:0003d99e  ld.w 0x8[sp],lp
ram:0003d9a2  ld.w 0x0[sp],r29
ram:0003d9a6  ld.w 0x4[sp],r28
ram:0003d9aa  add 0xc,sp
ram:0003d9ac  jmp [lp]
*/
