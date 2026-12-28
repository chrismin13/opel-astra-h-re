// FUN_ram_0008580a @ ram:0008580a  (48 bytes)

void FUN_ram_0008580a(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002c0be;
  return;
}


/* ---- disassembly ----
ram:0008580a  add -0x8,sp
ram:0008580c  st.w lp,0x4[sp]
ram:00085810  st.w r29,0x0[sp]
ram:00085814  mov r6,r29
ram:00085816  mov r29,r6
ram:00085818  jarl 0x00084aa4,lp
ram:0008581c  st.b r0,0x18[r29]
ram:00085820  st.b r0,0x9[r29]
ram:00085824  mov 0x2c0be,r17
ram:0008582a  st.w r17,0x20[r29]
ram:0008582e  ld.w 0x4[sp],lp
ram:00085832  ld.w 0x0[sp],r29
ram:00085836  add 0x8,sp
ram:00085838  jmp [lp]
*/
