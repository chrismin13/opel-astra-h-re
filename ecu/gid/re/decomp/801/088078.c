// FUN_ram_00088078 @ ram:00088078  (48 bytes)

void FUN_ram_00088078(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000d8f74;
    *(undefined4 *)(param_1 + 4) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00088078  add -0x4,sp
ram:0008807a  st.w lp,0x0[sp]
ram:0008807e  mov r6,r10
ram:00088080  cmp r0,r10
ram:00088082  be 0x000880a0
ram:00088084  mov 0xd8f74,r17
ram:0008808a  st.w r17,0x14[r10]
ram:0008808e  st.w r0,0x4[r10]
ram:00088092  andi 0x1,r7,r16
ram:00088096  cmp r0,r16
ram:00088098  be 0x000880a0
ram:0008809a  mov r10,r6
ram:0008809c  jarl 0x000b62e8,lp
ram:000880a0  LAB_ram_000880a0: ld.w 0x0[sp],lp
ram:000880a4  add 0x4,sp
ram:000880a6  jmp [lp]
*/
