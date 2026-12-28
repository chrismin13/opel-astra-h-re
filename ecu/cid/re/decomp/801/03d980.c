// CPriorityTable_ctor @ ram:0003d980  (76 bytes)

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
ram:0003d980  add -0xc,sp
ram:0003d982  st.w lp,0x8[sp]
ram:0003d986  st.w r28,0x4[sp]
ram:0003d98a  st.w r29,0x0[sp]
ram:0003d98e  mov r6,r29
ram:0003d990  mov r7,r28
ram:0003d992  cmp r0,r29
ram:0003d994  bne 0x0003d9a6
ram:0003d996  movea 0x198,r0,r6
ram:0003d99a  jarl 0x000b0a9c,lp
ram:0003d99e  mov r10,r11
ram:0003d9a0  mov r11,r29
ram:0003d9a2  cmp r0,r29
ram:0003d9a4  be 0x0003d9b8
ram:0003d9a6  LAB_ram_0003d9a6: st.w r28,0x68[r29]
ram:0003d9aa  st.b r0,0x64[r29]
ram:0003d9ae  st.b r0,0x65[r29]
ram:0003d9b2  mov r29,r6
ram:0003d9b4  jarl 0x0003d9ee,lp
ram:0003d9b8  LAB_ram_0003d9b8: mov r29,r11
ram:0003d9ba  mov r11,r10
ram:0003d9bc  ld.w 0x8[sp],lp
ram:0003d9c0  ld.w 0x0[sp],r29
ram:0003d9c4  ld.w 0x4[sp],r28
ram:0003d9c8  add 0xc,sp
ram:0003d9ca  jmp [lp]
*/
