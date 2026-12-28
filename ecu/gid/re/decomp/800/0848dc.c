// FUN_ram_000848dc @ ram:000848dc  (48 bytes)

void FUN_ram_000848dc(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000d70d0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000848dc  add -0x4,sp
ram:000848de  st.w lp,0x0[sp]
ram:000848e2  mov r6,r10
ram:000848e4  cmp r0,r10
ram:000848e6  be 0x00084904
ram:000848e8  mov 0xd70d0,r17
ram:000848ee  st.w r17,0x1c[r10]
ram:000848f2  st.w r0,0x20[r10]
ram:000848f6  andi 0x1,r7,r16
ram:000848fa  cmp r0,r16
ram:000848fc  be 0x00084904
ram:000848fe  mov r10,r6
ram:00084900  jarl 0x000b5428,lp
ram:00084904  LAB_ram_00084904: ld.w 0x0[sp],lp
ram:00084908  add 0x4,sp
ram:0008490a  jmp [lp]
*/
