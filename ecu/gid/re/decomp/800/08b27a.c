// FUN_ram_0008b27a @ ram:0008b27a  (34 bytes)

void FUN_ram_0008b27a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008b27a  add -0x4,sp
ram:0008b27c  st.w lp,0x0[sp]
ram:0008b280  mov r6,r10
ram:0008b282  cmp r0,r10
ram:0008b284  be 0x0008b294
ram:0008b286  andi 0x1,r7,r17
ram:0008b28a  cmp r0,r17
ram:0008b28c  be 0x0008b294
ram:0008b28e  mov r10,r6
ram:0008b290  jarl 0x000b5428,lp
ram:0008b294  LAB_ram_0008b294: ld.w 0x0[sp],lp
ram:0008b298  add 0x4,sp
ram:0008b29a  jmp [lp]
*/
