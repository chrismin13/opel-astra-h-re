// FUN_ram_0009513a @ ram:0009513a  (48 bytes)

void FUN_ram_0009513a(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d8b64;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009513a  add -0x4,sp
ram:0009513c  st.w lp,0x0[sp]
ram:00095140  mov r6,r10
ram:00095142  cmp r0,r10
ram:00095144  be 0x00095162
ram:00095146  mov 0xd8b64,r17
ram:0009514c  st.w r17,0x0[r10]
ram:00095150  st.w r0,0x4[r10]
ram:00095154  andi 0x1,r7,r16
ram:00095158  cmp r0,r16
ram:0009515a  be 0x00095162
ram:0009515c  mov r10,r6
ram:0009515e  jarl 0x000b5428,lp
ram:00095162  LAB_ram_00095162: ld.w 0x0[sp],lp
ram:00095166  add 0x4,sp
ram:00095168  jmp [lp]
*/
