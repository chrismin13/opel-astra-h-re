// FUN_ram_0008472c @ ram:0008472c  (48 bytes)

void FUN_ram_0008472c(int param_1,uint param_2)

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
ram:0008472c  add -0x4,sp
ram:0008472e  st.w lp,0x0[sp]
ram:00084732  mov r6,r10
ram:00084734  cmp r0,r10
ram:00084736  be 0x00084754
ram:00084738  mov 0xd70d0,r17
ram:0008473e  st.w r17,0x1c[r10]
ram:00084742  st.w r0,0x20[r10]
ram:00084746  andi 0x1,r7,r16
ram:0008474a  cmp r0,r16
ram:0008474c  be 0x00084754
ram:0008474e  mov r10,r6
ram:00084750  jarl 0x000b5428,lp
ram:00084754  LAB_ram_00084754: ld.w 0x0[sp],lp
ram:00084758  add 0x4,sp
ram:0008475a  jmp [lp]
*/
