// FUN_ram_0007ec44 @ ram:0007ec44  (34 bytes)

void FUN_ram_0007ec44(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007ec44  add -0x4,sp
ram:0007ec46  st.w lp,0x0[sp]
ram:0007ec4a  mov r6,r10
ram:0007ec4c  cmp r0,r10
ram:0007ec4e  be 0x0007ec5e
ram:0007ec50  andi 0x1,r7,r17
ram:0007ec54  cmp r0,r17
ram:0007ec56  be 0x0007ec5e
ram:0007ec58  mov r10,r6
ram:0007ec5a  jarl 0x000b5428,lp
ram:0007ec5e  LAB_ram_0007ec5e: ld.w 0x0[sp],lp
ram:0007ec62  add 0x4,sp
ram:0007ec64  jmp [lp]
*/
