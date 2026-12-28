// nm_on_remote @ ram:0000a17e  (90 bytes)

/* (flag) "ApplNmRemoteChanged": other node asks us to stay awake: message 0x84 / 0x85 and a bus
   request */

void nm_on_remote(char param_1)

{
  log_printf_to(DAT_ram_010d3fdc,4,"ApplNmRemoteChanged. RemotedFlag = %x",param_1);
  if (param_1 == '\0') {
    cs_post_message(0x85,0,0);
    nm_release_bus();
  }
  else {
    cs_post_message(0x84,0,0);
    nm_request_bus();
  }
  return;
}


/* ---- disassembly ----
ram:0000a17e  add -0x8,sp
ram:0000a180  st.w lp,0x4[sp]
ram:0000a184  st.w r29,0x0[sp]
ram:0000a188  mov r6,r29
ram:0000a18a  zxb r29
ram:0000a18c  movhi 0x10d,r0,r6
ram:0000a190  ld.w 0x3fdc[r6],r6
ram:0000a194  mov r29,r17
ram:0000a196  mov r17,r9
ram:0000a198  mov 0x4,r7
ram:0000a19a  mov 0xbb024,r8
ram:0000a1a0  jarl 0x0002e4c4,lp
ram:0000a1a4  mov r29,r16
ram:0000a1a6  cmp r0,r16
ram:0000a1a8  be 0x0000a1bc
ram:0000a1aa  movea 0x84,r0,r6
ram:0000a1ae  mov 0x0,r7
ram:0000a1b0  mov 0x0,r8
ram:0000a1b2  jarl 0x00039be2,lp
ram:0000a1b6  jarl 0x00009e6c,lp
ram:0000a1ba  br 0x0000a1cc
ram:0000a1bc  LAB_ram_0000a1bc: movea 0x85,r0,r6
ram:0000a1c0  mov 0x0,r7
ram:0000a1c2  mov 0x0,r8
ram:0000a1c4  jarl 0x00039be2,lp
ram:0000a1c8  jarl 0x00009eb8,lp
ram:0000a1cc  LAB_ram_0000a1cc: ld.w 0x4[sp],lp
ram:0000a1d0  ld.w 0x0[sp],r29
ram:0000a1d4  add 0x8,sp
ram:0000a1d6  jmp [lp]
*/
