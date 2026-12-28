// FUN_ram_00096f5a @ ram:00096f5a  (34 bytes)

void FUN_ram_00096f5a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00096f5a  add -0x4,sp
ram:00096f5c  st.w lp,0x0[sp]
ram:00096f60  mov r6,r10
ram:00096f62  cmp r0,r10
ram:00096f64  be 0x00096f74
ram:00096f66  andi 0x1,r7,r17
ram:00096f6a  cmp r0,r17
ram:00096f6c  be 0x00096f74
ram:00096f6e  mov r10,r6
ram:00096f70  jarl 0x000b5428,lp
ram:00096f74  LAB_ram_00096f74: ld.w 0x0[sp],lp
ram:00096f78  add 0x4,sp
ram:00096f7a  jmp [lp]
*/
