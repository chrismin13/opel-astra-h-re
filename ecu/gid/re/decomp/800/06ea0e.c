// FUN_ram_0006ea0e @ ram:0006ea0e  (70 bytes)

void FUN_ram_0006ea0e(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  DAT_ram_01029dc6 = DAT_ram_01029dc6 + -1;
  FUN_ram_0002ed06(DAT_ram_01029db0,8);
  log_printf("FURUCOM_ReleaseBuffer. Released bufferHandle: %x",param_1);
  return;
}


/* ---- disassembly ----
ram:0006ea0e  add -0x8,sp
ram:0006ea10  st.w lp,0x4[sp]
ram:0006ea14  st.w r29,0x0[sp]
ram:0006ea18  mov r6,r29
ram:0006ea1a  st.w r0,0x8[r29]
ram:0006ea1e  mov 0x1029dc6,r10
ram:0006ea24  ld.bu 0x0[r10],r17
ram:0006ea28  add -0x1,r17
ram:0006ea2a  st.b r17,0x0[r10]
ram:0006ea2e  movhi 0x103,r0,r6
ram:0006ea32  ld.w -0x6250[r6],r6
ram:0006ea36  mov 0x8,r7
ram:0006ea38  jarl 0x0002ed06,lp
ram:0006ea3c  mov r29,r7
ram:0006ea3e  mov 0xd2e1e,r6
ram:0006ea44  jarl 0x0002ed62,lp
ram:0006ea48  ld.w 0x4[sp],lp
ram:0006ea4c  ld.w 0x0[sp],r29
ram:0006ea50  add 0x8,sp
ram:0006ea52  jmp [lp]
*/
