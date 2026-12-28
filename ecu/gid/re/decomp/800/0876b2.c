// FUN_ram_000876b2 @ ram:000876b2  (48 bytes)

void FUN_ram_000876b2(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000d7cfc;
    *(undefined4 *)(param_1 + 4) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000876b2  add -0x4,sp
ram:000876b4  st.w lp,0x0[sp]
ram:000876b8  mov r6,r10
ram:000876ba  cmp r0,r10
ram:000876bc  be 0x000876da
ram:000876be  mov 0xd7cfc,r17
ram:000876c4  st.w r17,0x14[r10]
ram:000876c8  st.w r0,0x4[r10]
ram:000876cc  andi 0x1,r7,r16
ram:000876d0  cmp r0,r16
ram:000876d2  be 0x000876da
ram:000876d4  mov r10,r6
ram:000876d6  jarl 0x000b5428,lp
ram:000876da  LAB_ram_000876da: ld.w 0x0[sp],lp
ram:000876de  add 0x4,sp
ram:000876e0  jmp [lp]
*/
