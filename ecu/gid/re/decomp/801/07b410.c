// FUN_ram_0007b410 @ ram:0007b410  (48 bytes)

void FUN_ram_0007b410(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d6170;
    param_1[0x44] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007b410  add -0x4,sp
ram:0007b412  st.w lp,0x0[sp]
ram:0007b416  mov r6,r10
ram:0007b418  cmp r0,r10
ram:0007b41a  be 0x0007b438
ram:0007b41c  mov 0xd6170,r17
ram:0007b422  st.w r17,0x0[r10]
ram:0007b426  st.w r0,0x110[r10]
ram:0007b42a  andi 0x1,r7,r16
ram:0007b42e  cmp r0,r16
ram:0007b430  be 0x0007b438
ram:0007b432  mov r10,r6
ram:0007b434  jarl 0x000b62e8,lp
ram:0007b438  LAB_ram_0007b438: ld.w 0x0[sp],lp
ram:0007b43c  add 0x4,sp
ram:0007b43e  jmp [lp]
*/
