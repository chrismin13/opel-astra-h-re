// FUN_ram_00076efa @ ram:00076efa  (70 bytes)

void FUN_ram_00076efa(int param_1,char param_2)

{
  FUN_ram_0002ea78(0xf,8);
  log_printf("OAT: SetVnClimate: %i",param_2);
  *(bool *)(param_1 + 0x80) = param_2 == '\0';
  return;
}


/* ---- disassembly ----
ram:00076efa  add -0xc,sp
ram:00076efc  st.w lp,0x8[sp]
ram:00076f00  st.w r28,0x4[sp]
ram:00076f04  st.w r29,0x0[sp]
ram:00076f08  mov r6,r28
ram:00076f0a  mov r7,r29
ram:00076f0c  zxb r29
ram:00076f0e  mov 0xf,r6
ram:00076f10  mov 0x8,r7
ram:00076f12  jarl 0x0002ea78,lp
ram:00076f16  mov r29,r17
ram:00076f18  mov r17,r7
ram:00076f1a  mov 0xd543c,r6
ram:00076f20  jarl 0x0002eac0,lp
ram:00076f24  mov r29,r16
ram:00076f26  cmp r0,r16
ram:00076f28  setfe r10
ram:00076f2c  st.b r10,0x80[r28]
ram:00076f30  ld.w 0x8[sp],lp
ram:00076f34  ld.w 0x0[sp],r29
ram:00076f38  ld.w 0x4[sp],r28
ram:00076f3c  add 0xc,sp
ram:00076f3e  jmp [lp]
*/
