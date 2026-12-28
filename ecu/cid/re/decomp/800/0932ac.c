// FuMain_store_last_tab @ ram:000932ac  (40 bytes)

/* Remembers the tab */

void FuMain_store_last_tab(int param_1,char param_2,undefined1 param_3)

{
  if (param_2 == '\0') {
    *(undefined1 *)(param_1 + 0x20a2) = param_3;
    FuMain_select_tab(param_1,param_3);
  }
  return;
}


/* ---- disassembly ----
ram:000932ac  add -0x4,sp
ram:000932ae  st.w lp,0x0[sp]
ram:000932b2  mov r6,r10
ram:000932b4  zxb r7
ram:000932b6  zxb r8
ram:000932b8  mov r7,r17
ram:000932ba  cmp r0,r17
ram:000932bc  bne 0x000932cc
ram:000932be  st.b r8,0x20a2[r10]
ram:000932c2  mov r10,r6
ram:000932c4  mov r8,r16
ram:000932c6  mov r16,r7
ram:000932c8  jarl 0x00092da8,lp
ram:000932cc  LAB_ram_000932cc: ld.w 0x0[sp],lp
ram:000932d0  add 0x4,sp
ram:000932d2  jmp [lp]
*/
