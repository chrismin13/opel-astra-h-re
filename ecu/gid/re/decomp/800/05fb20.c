// FUN_ram_0005fb20 @ ram:0005fb20  (54 bytes)

void FUN_ram_0005fb20(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690be(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005fb20  add -0xc,sp
ram:0005fb22  st.w lp,0x8[sp]
ram:0005fb26  st.w r28,0x4[sp]
ram:0005fb2a  st.w r29,0x0[sp]
ram:0005fb2e  mov r6,r29
ram:0005fb30  mov r7,r28
ram:0005fb32  cmp r0,r29
ram:0005fb34  be 0x0005fb46
ram:0005fb36  mov 0x0,r7
ram:0005fb38  jarl 0x000690be,lp
ram:0005fb3c  shr 0x1,r28
ram:0005fb3e  bnc 0x0005fb46
ram:0005fb40  mov r29,r6
ram:0005fb42  jarl 0x000b5428,lp
ram:0005fb46  LAB_ram_0005fb46: ld.w 0x4[sp],r28
ram:0005fb4a  ld.w 0x0[sp],r29
ram:0005fb4e  ld.w 0x8[sp],lp
ram:0005fb52  add 0xc,sp
ram:0005fb54  jmp [lp]
*/
