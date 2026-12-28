// FUN_ram_00070212 @ ram:00070212  (34 bytes)

void FUN_ram_00070212(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00070212  add -0x4,sp
ram:00070214  st.w lp,0x0[sp]
ram:00070218  mov r6,r10
ram:0007021a  cmp r0,r10
ram:0007021c  be 0x0007022c
ram:0007021e  andi 0x1,r7,r17
ram:00070222  cmp r0,r17
ram:00070224  be 0x0007022c
ram:00070226  mov r10,r6
ram:00070228  jarl 0x000b5428,lp
ram:0007022c  LAB_ram_0007022c: ld.w 0x0[sp],lp
ram:00070230  add 0x4,sp
ram:00070232  jmp [lp]
*/
