// FUN_ram_0008478c @ ram:0008478c  (48 bytes)

void FUN_ram_0008478c(int param_1,uint param_2)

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
ram:0008478c  add -0x4,sp
ram:0008478e  st.w lp,0x0[sp]
ram:00084792  mov r6,r10
ram:00084794  cmp r0,r10
ram:00084796  be 0x000847b4
ram:00084798  mov 0xd70d0,r17
ram:0008479e  st.w r17,0x1c[r10]
ram:000847a2  st.w r0,0x20[r10]
ram:000847a6  andi 0x1,r7,r16
ram:000847aa  cmp r0,r16
ram:000847ac  be 0x000847b4
ram:000847ae  mov r10,r6
ram:000847b0  jarl 0x000b5428,lp
ram:000847b4  LAB_ram_000847b4: ld.w 0x0[sp],lp
ram:000847b8  add 0x4,sp
ram:000847ba  jmp [lp]
*/
