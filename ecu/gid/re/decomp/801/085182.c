// FUN_ram_00085182 @ ram:00085182  (48 bytes)

void FUN_ram_00085182(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00085182  add -0x4,sp
ram:00085184  st.w lp,0x0[sp]
ram:00085188  mov r6,r10
ram:0008518a  cmp r0,r10
ram:0008518c  be 0x000851aa
ram:0008518e  mov 0xd8348,r17
ram:00085194  st.w r17,0x1c[r10]
ram:00085198  st.w r0,0x20[r10]
ram:0008519c  andi 0x1,r7,r16
ram:000851a0  cmp r0,r16
ram:000851a2  be 0x000851aa
ram:000851a4  mov r10,r6
ram:000851a6  jarl 0x000b62e8,lp
ram:000851aa  LAB_ram_000851aa: ld.w 0x0[sp],lp
ram:000851ae  add 0x4,sp
ram:000851b0  jmp [lp]
*/
