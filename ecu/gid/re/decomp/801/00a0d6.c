// FUN_ram_0000a0d6 @ ram:0000a0d6  (90 bytes)

void FUN_ram_0000a0d6(char param_1)

{
  FUN_ram_0002ed66(DAT_ram_01045738,4,"ApplNmRemoteChanged. RemotedFlag = %x",param_1);
  if (param_1 == '\0') {
    FUN_ram_0003a3a2(0x85,0,0);
    FUN_ram_00009e10();
  }
  else {
    FUN_ram_0003a3a2(0x84,0,0);
    FUN_ram_00009dc4();
  }
  return;
}


/* ---- disassembly ----
ram:0000a0d6  add -0x8,sp
ram:0000a0d8  st.w lp,0x4[sp]
ram:0000a0dc  st.w r29,0x0[sp]
ram:0000a0e0  mov r6,r29
ram:0000a0e2  zxb r29
ram:0000a0e4  movhi 0x104,r0,r6
ram:0000a0e8  ld.w 0x5738[r6],r6
ram:0000a0ec  mov r29,r17
ram:0000a0ee  mov r17,r9
ram:0000a0f0  mov 0x4,r7
ram:0000a0f2  mov 0xc184c,r8
ram:0000a0f8  jarl 0x0002ed66,lp
ram:0000a0fc  mov r29,r16
ram:0000a0fe  cmp r0,r16
ram:0000a100  be 0x0000a114
ram:0000a102  movea 0x84,r0,r6
ram:0000a106  mov 0x0,r7
ram:0000a108  mov 0x0,r8
ram:0000a10a  jarl 0x0003a3a2,lp
ram:0000a10e  jarl 0x00009dc4,lp
ram:0000a112  br 0x0000a124
ram:0000a114  LAB_ram_0000a114: movea 0x85,r0,r6
ram:0000a118  mov 0x0,r7
ram:0000a11a  mov 0x0,r8
ram:0000a11c  jarl 0x0003a3a2,lp
ram:0000a120  jarl 0x00009e10,lp
ram:0000a124  LAB_ram_0000a124: ld.w 0x4[sp],lp
ram:0000a128  ld.w 0x0[sp],r29
ram:0000a12c  add 0x8,sp
ram:0000a12e  jmp [lp]
*/
