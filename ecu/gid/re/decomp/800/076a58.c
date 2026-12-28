// FUN_ram_00076a58 @ ram:00076a58  (70 bytes)

void FUN_ram_00076a58(int param_1,char param_2)

{
  FUN_ram_0002ed1a(0xf,8);
  log_printf("OAT: SetVnClimate: %i",param_2);
  *(bool *)(param_1 + 0x80) = param_2 == '\0';
  return;
}


/* ---- disassembly ----
ram:00076a58  add -0xc,sp
ram:00076a5a  st.w lp,0x8[sp]
ram:00076a5e  st.w r28,0x4[sp]
ram:00076a62  st.w r29,0x0[sp]
ram:00076a66  mov r6,r28
ram:00076a68  mov r7,r29
ram:00076a6a  zxb r29
ram:00076a6c  mov 0xf,r6
ram:00076a6e  mov 0x8,r7
ram:00076a70  jarl 0x0002ed1a,lp
ram:00076a74  mov r29,r17
ram:00076a76  mov r17,r7
ram:00076a78  mov 0xd4300,r6
ram:00076a7e  jarl 0x0002ed62,lp
ram:00076a82  mov r29,r16
ram:00076a84  cmp r0,r16
ram:00076a86  setfe r10
ram:00076a8a  st.b r10,0x80[r28]
ram:00076a8e  ld.w 0x8[sp],lp
ram:00076a92  ld.w 0x0[sp],r29
ram:00076a96  ld.w 0x4[sp],r28
ram:00076a9a  add 0xc,sp
ram:00076a9c  jmp [lp]
*/
