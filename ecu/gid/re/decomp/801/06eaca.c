// FUN_ram_0006eaca @ ram:0006eaca  (70 bytes)

void FUN_ram_0006eaca(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  DAT_ram_01029ef2 = DAT_ram_01029ef2 + -1;
  FUN_ram_0002ea64(DAT_ram_01029edc,8);
  log_printf("FURUCOM_ReleaseBuffer. Released bufferHandle: %x",param_1);
  return;
}


/* ---- disassembly ----
ram:0006eaca  add -0x8,sp
ram:0006eacc  st.w lp,0x4[sp]
ram:0006ead0  st.w r29,0x0[sp]
ram:0006ead4  mov r6,r29
ram:0006ead6  st.w r0,0x8[r29]
ram:0006eada  mov 0x1029ef2,r10
ram:0006eae0  ld.bu 0x0[r10],r17
ram:0006eae4  add -0x1,r17
ram:0006eae6  st.b r17,0x0[r10]
ram:0006eaea  movhi 0x103,r0,r6
ram:0006eaee  ld.w -0x6124[r6],r6
ram:0006eaf2  mov 0x8,r7
ram:0006eaf4  jarl 0x0002ea64,lp
ram:0006eaf8  mov r29,r7
ram:0006eafa  mov 0xd3f26,r6
ram:0006eb00  jarl 0x0002eac0,lp
ram:0006eb04  ld.w 0x4[sp],lp
ram:0006eb08  ld.w 0x0[sp],r29
ram:0006eb0c  add 0x8,sp
ram:0006eb0e  jmp [lp]
*/
