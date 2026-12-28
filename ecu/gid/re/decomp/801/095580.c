// FUN_ram_00095580 @ ram:00095580  (48 bytes)

void FUN_ram_00095580(undefined4 *param_1,uint param_2)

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
ram:00095580  add -0x4,sp
ram:00095582  st.w lp,0x0[sp]
ram:00095586  mov r6,r10
ram:00095588  cmp r0,r10
ram:0009558a  be 0x000955a8
ram:0009558c  mov 0xd9ddc,r17
ram:00095592  st.w r17,0x0[r10]
ram:00095596  st.w r0,0x4[r10]
ram:0009559a  andi 0x1,r7,r16
ram:0009559e  cmp r0,r16
ram:000955a0  be 0x000955a8
ram:000955a2  mov r10,r6
ram:000955a4  jarl 0x000b62e8,lp
ram:000955a8  LAB_ram_000955a8: ld.w 0x0[sp],lp
ram:000955ac  add 0x4,sp
ram:000955ae  jmp [lp]
*/
