// FUN_ram_0008bc40 @ ram:0008bc40  (34 bytes)

void FUN_ram_0008bc40(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008bc40  add -0x4,sp
ram:0008bc42  st.w lp,0x0[sp]
ram:0008bc46  mov r6,r10
ram:0008bc48  cmp r0,r10
ram:0008bc4a  be 0x0008bc5a
ram:0008bc4c  andi 0x1,r7,r17
ram:0008bc50  cmp r0,r17
ram:0008bc52  be 0x0008bc5a
ram:0008bc54  mov r10,r6
ram:0008bc56  jarl 0x000b62e8,lp
ram:0008bc5a  LAB_ram_0008bc5a: ld.w 0x0[sp],lp
ram:0008bc5e  add 0x4,sp
ram:0008bc60  jmp [lp]
*/
