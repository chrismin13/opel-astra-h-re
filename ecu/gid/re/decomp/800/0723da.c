// FUN_ram_000723da @ ram:000723da  (48 bytes)

void FUN_ram_000723da(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d352c;
    param_1[0x44] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000723da  add -0x4,sp
ram:000723dc  st.w lp,0x0[sp]
ram:000723e0  mov r6,r10
ram:000723e2  cmp r0,r10
ram:000723e4  be 0x00072402
ram:000723e6  mov 0xd352c,r17
ram:000723ec  st.w r17,0x0[r10]
ram:000723f0  st.w r0,0x110[r10]
ram:000723f4  andi 0x1,r7,r16
ram:000723f8  cmp r0,r16
ram:000723fa  be 0x00072402
ram:000723fc  mov r10,r6
ram:000723fe  jarl 0x000b5428,lp
ram:00072402  LAB_ram_00072402: ld.w 0x0[sp],lp
ram:00072406  add 0x4,sp
ram:00072408  jmp [lp]
*/
