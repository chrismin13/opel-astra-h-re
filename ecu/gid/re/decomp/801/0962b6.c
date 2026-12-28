// FUN_ram_000962b6 @ ram:000962b6  (48 bytes)

void FUN_ram_000962b6(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d9ddc;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000962b6  add -0x4,sp
ram:000962b8  st.w lp,0x0[sp]
ram:000962bc  mov r6,r10
ram:000962be  cmp r0,r10
ram:000962c0  be 0x000962de
ram:000962c2  mov 0xd9ddc,r17
ram:000962c8  st.w r17,0x0[r10]
ram:000962cc  st.w r0,0x4[r10]
ram:000962d0  andi 0x1,r7,r16
ram:000962d4  cmp r0,r16
ram:000962d6  be 0x000962de
ram:000962d8  mov r10,r6
ram:000962da  jarl 0x000b62e8,lp
ram:000962de  LAB_ram_000962de: ld.w 0x0[sp],lp
ram:000962e2  add 0x4,sp
ram:000962e4  jmp [lp]
*/
