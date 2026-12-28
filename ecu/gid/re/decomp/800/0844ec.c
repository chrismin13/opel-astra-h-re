// FUN_ram_000844ec @ ram:000844ec  (48 bytes)

void FUN_ram_000844ec(int param_1,uint param_2)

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
ram:000844ec  add -0x4,sp
ram:000844ee  st.w lp,0x0[sp]
ram:000844f2  mov r6,r10
ram:000844f4  cmp r0,r10
ram:000844f6  be 0x00084514
ram:000844f8  mov 0xd70d0,r17
ram:000844fe  st.w r17,0x1c[r10]
ram:00084502  st.w r0,0x20[r10]
ram:00084506  andi 0x1,r7,r16
ram:0008450a  cmp r0,r16
ram:0008450c  be 0x00084514
ram:0008450e  mov r10,r6
ram:00084510  jarl 0x000b5428,lp
ram:00084514  LAB_ram_00084514: ld.w 0x0[sp],lp
ram:00084518  add 0x4,sp
ram:0008451a  jmp [lp]
*/
