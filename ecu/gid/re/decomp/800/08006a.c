// FUN_ram_0008006a @ ram:0008006a  (34 bytes)

void FUN_ram_0008006a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008006a  add -0x4,sp
ram:0008006c  st.w lp,0x0[sp]
ram:00080070  mov r6,r10
ram:00080072  cmp r0,r10
ram:00080074  be 0x00080084
ram:00080076  andi 0x1,r7,r17
ram:0008007a  cmp r0,r17
ram:0008007c  be 0x00080084
ram:0008007e  mov r10,r6
ram:00080080  jarl 0x000b5428,lp
ram:00080084  LAB_ram_00080084: ld.w 0x0[sp],lp
ram:00080088  add 0x4,sp
ram:0008008a  jmp [lp]
*/
