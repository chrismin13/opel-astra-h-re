// FUN_ram_0008439c @ ram:0008439c  (48 bytes)

void FUN_ram_0008439c(int param_1,uint param_2)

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
ram:0008439c  add -0x4,sp
ram:0008439e  st.w lp,0x0[sp]
ram:000843a2  mov r6,r10
ram:000843a4  cmp r0,r10
ram:000843a6  be 0x000843c4
ram:000843a8  mov 0xd70d0,r17
ram:000843ae  st.w r17,0x1c[r10]
ram:000843b2  st.w r0,0x20[r10]
ram:000843b6  andi 0x1,r7,r16
ram:000843ba  cmp r0,r16
ram:000843bc  be 0x000843c4
ram:000843be  mov r10,r6
ram:000843c0  jarl 0x000b5428,lp
ram:000843c4  LAB_ram_000843c4: ld.w 0x0[sp],lp
ram:000843c8  add 0x4,sp
ram:000843ca  jmp [lp]
*/
