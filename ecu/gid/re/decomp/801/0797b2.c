// FUN_ram_000797b2 @ ram:000797b2  (48 bytes)

void FUN_ram_000797b2(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d5e10;
    param_1[0x44] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000797b2  add -0x4,sp
ram:000797b4  st.w lp,0x0[sp]
ram:000797b8  mov r6,r10
ram:000797ba  cmp r0,r10
ram:000797bc  be 0x000797da
ram:000797be  mov 0xd5e10,r17
ram:000797c4  st.w r17,0x0[r10]
ram:000797c8  st.w r0,0x110[r10]
ram:000797cc  andi 0x1,r7,r16
ram:000797d0  cmp r0,r16
ram:000797d2  be 0x000797da
ram:000797d4  mov r10,r6
ram:000797d6  jarl 0x000b62e8,lp
ram:000797da  LAB_ram_000797da: ld.w 0x0[sp],lp
ram:000797de  add 0x4,sp
ram:000797e0  jmp [lp]
*/
