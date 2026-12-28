// FUN_ram_0008dcda @ ram:0008dcda  (34 bytes)

void FUN_ram_0008dcda(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008dcda  add -0x4,sp
ram:0008dcdc  st.w lp,0x0[sp]
ram:0008dce0  mov r6,r10
ram:0008dce2  cmp r0,r10
ram:0008dce4  be 0x0008dcf4
ram:0008dce6  andi 0x1,r7,r17
ram:0008dcea  cmp r0,r17
ram:0008dcec  be 0x0008dcf4
ram:0008dcee  mov r10,r6
ram:0008dcf0  jarl 0x000b5428,lp
ram:0008dcf4  LAB_ram_0008dcf4: ld.w 0x0[sp],lp
ram:0008dcf8  add 0x4,sp
ram:0008dcfa  jmp [lp]
*/
