// FUN_ram_00048e42 @ ram:00048e42  (34 bytes)

void FUN_ram_00048e42(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00048e42  add -0x4,sp
ram:00048e44  st.w lp,0x0[sp]
ram:00048e48  mov r6,r10
ram:00048e4a  cmp r0,r10
ram:00048e4c  be 0x00048e5c
ram:00048e4e  andi 0x1,r7,r17
ram:00048e52  cmp r0,r17
ram:00048e54  be 0x00048e5c
ram:00048e56  mov r10,r6
ram:00048e58  jarl 0x000b5428,lp
ram:00048e5c  LAB_ram_00048e5c: ld.w 0x0[sp],lp
ram:00048e60  add 0x4,sp
ram:00048e62  jmp [lp]
*/
