// FUN_ram_0003ca38 @ ram:0003ca38  (70 bytes)

void FUN_ram_0003ca38(int param_1,uint param_2)

{
  if (param_1 != 0) {
    FUN_ram_0003e16e(param_1 + 0x198,2);
    FUN_ram_0003e16e(param_1,2);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0003ca38  add -0xc,sp
ram:0003ca3a  st.w lp,0x8[sp]
ram:0003ca3e  st.w r28,0x4[sp]
ram:0003ca42  st.w r29,0x0[sp]
ram:0003ca46  mov r6,r29
ram:0003ca48  mov r7,r28
ram:0003ca4a  cmp r0,r29
ram:0003ca4c  be 0x0003ca6e
ram:0003ca4e  movea 0x198,r29,r6
ram:0003ca52  mov 0x2,r7
ram:0003ca54  jarl 0x0003e16e,lp
ram:0003ca58  mov r29,r6
ram:0003ca5a  mov 0x2,r7
ram:0003ca5c  jarl 0x0003e16e,lp
ram:0003ca60  andi 0x1,r28,r17
ram:0003ca64  cmp r0,r17
ram:0003ca66  be 0x0003ca6e
ram:0003ca68  mov r29,r6
ram:0003ca6a  jarl 0x000b62e8,lp
ram:0003ca6e  LAB_ram_0003ca6e: ld.w 0x8[sp],lp
ram:0003ca72  ld.w 0x0[sp],r29
ram:0003ca76  ld.w 0x4[sp],r28
ram:0003ca7a  add 0xc,sp
ram:0003ca7c  jmp [lp]
*/
