// FUN_ram_0008bc7a @ ram:0008bc7a  (34 bytes)

void FUN_ram_0008bc7a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008bc7a  add -0x4,sp
ram:0008bc7c  st.w lp,0x0[sp]
ram:0008bc80  mov r6,r10
ram:0008bc82  cmp r0,r10
ram:0008bc84  be 0x0008bc94
ram:0008bc86  andi 0x1,r7,r17
ram:0008bc8a  cmp r0,r17
ram:0008bc8c  be 0x0008bc94
ram:0008bc8e  mov r10,r6
ram:0008bc90  jarl 0x000b62e8,lp
ram:0008bc94  LAB_ram_0008bc94: ld.w 0x0[sp],lp
ram:0008bc98  add 0x4,sp
ram:0008bc9a  jmp [lp]
*/
