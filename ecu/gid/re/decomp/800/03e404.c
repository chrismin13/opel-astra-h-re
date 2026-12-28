// FUN_ram_0003e404 @ ram:0003e404  (34 bytes)

void FUN_ram_0003e404(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003e404  add -0x4,sp
ram:0003e406  st.w lp,0x0[sp]
ram:0003e40a  mov r6,r10
ram:0003e40c  cmp r0,r10
ram:0003e40e  be 0x0003e41e
ram:0003e410  andi 0x1,r7,r17
ram:0003e414  cmp r0,r17
ram:0003e416  be 0x0003e41e
ram:0003e418  mov r10,r6
ram:0003e41a  jarl 0x000b5428,lp
ram:0003e41e  LAB_ram_0003e41e: ld.w 0x0[sp],lp
ram:0003e422  add 0x4,sp
ram:0003e424  jmp [lp]
*/
