// FuMain_store_last_tab @ ram:00093d5a  (40 bytes)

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
ram:00093d5a  add -0x4,sp
ram:00093d5c  st.w lp,0x0[sp]
ram:00093d60  mov r6,r10
ram:00093d62  zxb r7
ram:00093d64  zxb r8
ram:00093d66  mov r7,r17
ram:00093d68  cmp r0,r17
ram:00093d6a  bne 0x00093d7a
ram:00093d6c  st.b r8,0x20a2[r10]
ram:00093d70  mov r10,r6
ram:00093d72  mov r8,r16
ram:00093d74  mov r16,r7
ram:00093d76  jarl 0x00093856,lp
ram:00093d7a  LAB_ram_00093d7a: ld.w 0x0[sp],lp
ram:00093d7e  add 0x4,sp
ram:00093d80  jmp [lp]
*/
