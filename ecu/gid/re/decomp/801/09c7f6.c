// FUN_ram_0009c7f6 @ ram:0009c7f6  (34 bytes)

void FUN_ram_0009c7f6(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009c7f6  add -0x4,sp
ram:0009c7f8  st.w lp,0x0[sp]
ram:0009c7fc  mov r6,r10
ram:0009c7fe  cmp r0,r10
ram:0009c800  be 0x0009c810
ram:0009c802  andi 0x1,r7,r17
ram:0009c806  cmp r0,r17
ram:0009c808  be 0x0009c810
ram:0009c80a  mov r10,r6
ram:0009c80c  jarl 0x000b62e8,lp
ram:0009c810  LAB_ram_0009c810: ld.w 0x0[sp],lp
ram:0009c814  add 0x4,sp
ram:0009c816  jmp [lp]
*/
