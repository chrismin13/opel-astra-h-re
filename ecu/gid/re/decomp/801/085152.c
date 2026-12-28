// FUN_ram_00085152 @ ram:00085152  (48 bytes)

void FUN_ram_00085152(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00085152  add -0x4,sp
ram:00085154  st.w lp,0x0[sp]
ram:00085158  mov r6,r10
ram:0008515a  cmp r0,r10
ram:0008515c  be 0x0008517a
ram:0008515e  mov 0xd8348,r17
ram:00085164  st.w r17,0x1c[r10]
ram:00085168  st.w r0,0x20[r10]
ram:0008516c  andi 0x1,r7,r16
ram:00085170  cmp r0,r16
ram:00085172  be 0x0008517a
ram:00085174  mov r10,r6
ram:00085176  jarl 0x000b62e8,lp
ram:0008517a  LAB_ram_0008517a: ld.w 0x0[sp],lp
ram:0008517e  add 0x4,sp
ram:00085180  jmp [lp]
*/
