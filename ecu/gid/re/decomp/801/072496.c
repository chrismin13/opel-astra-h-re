// FUN_ram_00072496 @ ram:00072496  (48 bytes)

void FUN_ram_00072496(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d4634;
    param_1[0x44] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00072496  add -0x4,sp
ram:00072498  st.w lp,0x0[sp]
ram:0007249c  mov r6,r10
ram:0007249e  cmp r0,r10
ram:000724a0  be 0x000724be
ram:000724a2  mov 0xd4634,r17
ram:000724a8  st.w r17,0x0[r10]
ram:000724ac  st.w r0,0x110[r10]
ram:000724b0  andi 0x1,r7,r16
ram:000724b4  cmp r0,r16
ram:000724b6  be 0x000724be
ram:000724b8  mov r10,r6
ram:000724ba  jarl 0x000b62e8,lp
ram:000724be  LAB_ram_000724be: ld.w 0x0[sp],lp
ram:000724c2  add 0x4,sp
ram:000724c4  jmp [lp]
*/
