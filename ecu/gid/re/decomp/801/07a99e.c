// FUN_ram_0007a99e @ ram:0007a99e  (48 bytes)

void FUN_ram_0007a99e(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d5f18;
    param_1[0x44] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007a99e  add -0x4,sp
ram:0007a9a0  st.w lp,0x0[sp]
ram:0007a9a4  mov r6,r10
ram:0007a9a6  cmp r0,r10
ram:0007a9a8  be 0x0007a9c6
ram:0007a9aa  mov 0xd5f18,r17
ram:0007a9b0  st.w r17,0x0[r10]
ram:0007a9b4  st.w r0,0x110[r10]
ram:0007a9b8  andi 0x1,r7,r16
ram:0007a9bc  cmp r0,r16
ram:0007a9be  be 0x0007a9c6
ram:0007a9c0  mov r10,r6
ram:0007a9c2  jarl 0x000b62e8,lp
ram:0007a9c6  LAB_ram_0007a9c6: ld.w 0x0[sp],lp
ram:0007a9ca  add 0x4,sp
ram:0007a9cc  jmp [lp]
*/
