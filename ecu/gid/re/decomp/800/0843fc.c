// FUN_ram_000843fc @ ram:000843fc  (48 bytes)

void FUN_ram_000843fc(int param_1,uint param_2)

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
ram:000843fc  add -0x4,sp
ram:000843fe  st.w lp,0x0[sp]
ram:00084402  mov r6,r10
ram:00084404  cmp r0,r10
ram:00084406  be 0x00084424
ram:00084408  mov 0xd70d0,r17
ram:0008440e  st.w r17,0x1c[r10]
ram:00084412  st.w r0,0x20[r10]
ram:00084416  andi 0x1,r7,r16
ram:0008441a  cmp r0,r16
ram:0008441c  be 0x00084424
ram:0008441e  mov r10,r6
ram:00084420  jarl 0x000b5428,lp
ram:00084424  LAB_ram_00084424: ld.w 0x0[sp],lp
ram:00084428  add 0x4,sp
ram:0008442a  jmp [lp]
*/
