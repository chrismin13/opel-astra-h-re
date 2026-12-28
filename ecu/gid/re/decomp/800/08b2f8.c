// FUN_ram_0008b2f8 @ ram:0008b2f8  (34 bytes)

void FUN_ram_0008b2f8(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008b2f8  add -0x4,sp
ram:0008b2fa  st.w lp,0x0[sp]
ram:0008b2fe  mov r6,r10
ram:0008b300  cmp r0,r10
ram:0008b302  be 0x0008b312
ram:0008b304  andi 0x1,r7,r17
ram:0008b308  cmp r0,r17
ram:0008b30a  be 0x0008b312
ram:0008b30c  mov r10,r6
ram:0008b30e  jarl 0x000b5428,lp
ram:0008b312  LAB_ram_0008b312: ld.w 0x0[sp],lp
ram:0008b316  add 0x4,sp
ram:0008b318  jmp [lp]
*/
