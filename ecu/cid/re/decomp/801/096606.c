// CSettingsTitle_dtor @ ram:00096606  (34 bytes)

/* Destructor */

void CSettingsTitle_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00096606  add -0x4,sp
ram:00096608  st.w lp,0x0[sp]
ram:0009660c  mov r6,r10
ram:0009660e  cmp r0,r10
ram:00096610  be 0x00096620
ram:00096612  andi 0x1,r7,r17
ram:00096616  cmp r0,r17
ram:00096618  be 0x00096620
ram:0009661a  mov r10,r6
ram:0009661c  jarl 0x000b0c1e,lp
ram:00096620  LAB_ram_00096620: ld.w 0x0[sp],lp
ram:00096624  add 0x4,sp
ram:00096626  jmp [lp]
*/
