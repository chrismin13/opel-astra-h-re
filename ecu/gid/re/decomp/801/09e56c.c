// FUN_ram_0009e56c @ ram:0009e56c  (90 bytes)

void FUN_ram_0009e56c(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x477] = &DAT_ram_000d9ddc;
    param_1[0x478] = 0;
    param_1[0x2ab] = &DAT_ram_000d9ddc;
    param_1[0x2ac] = 0;
    param_1[0xdf] = &DAT_ram_000d9ddc;
    param_1[0xe0] = 0;
    *param_1 = &DAT_ram_000d9e6c;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009e56c  add -0x4,sp
ram:0009e56e  st.w lp,0x0[sp]
ram:0009e572  mov r6,r10
ram:0009e574  cmp r0,r10
ram:0009e576  be 0x0009e5be
ram:0009e578  mov 0xd9ddc,r17
ram:0009e57e  st.w r17,0x11dc[r10]
ram:0009e582  st.w r0,0x11e0[r10]
ram:0009e586  mov 0xd9ddc,r16
ram:0009e58c  st.w r16,0xaac[r10]
ram:0009e590  st.w r0,0xab0[r10]
ram:0009e594  mov 0xd9ddc,r15
ram:0009e59a  st.w r15,0x37c[r10]
ram:0009e59e  st.w r0,0x380[r10]
ram:0009e5a2  mov 0xd9e6c,r14
ram:0009e5a8  st.w r14,0x0[r10]
ram:0009e5ac  st.w r0,0x8[r10]
ram:0009e5b0  andi 0x1,r7,r13
ram:0009e5b4  cmp r0,r13
ram:0009e5b6  be 0x0009e5be
ram:0009e5b8  mov r10,r6
ram:0009e5ba  jarl 0x000b62e8,lp
ram:0009e5be  LAB_ram_0009e5be: ld.w 0x0[sp],lp
ram:0009e5c2  add 0x4,sp
ram:0009e5c4  jmp [lp]
*/
