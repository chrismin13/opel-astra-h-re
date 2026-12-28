// FUN_ram_00093e2c @ ram:00093e2c  (140 bytes)

void FUN_ram_00093e2c(int param_1)

{
  *(undefined1 *)(param_1 + 0x8d0) = 1;
  FUN_ram_0008b3de(param_1 + 0x8cc,0x8000);
  FUN_ram_0008dd90(param_1 + 0xc5c,param_1 + 0x8cc);
  FUN_ram_0008dcb6(param_1 + 0x8cc,param_1 + 0x18d4);
  *(undefined1 *)(param_1 + 0xc63) = 1;
  menu_set_cursor(param_1 + 0xc5c,1);
  FUN_ram_0008ddc2(param_1 + 0xc5c,0x6208);
  *(undefined1 *)(param_1 + 4) = 0xc;
  FUN_ram_0008b536(param_1 + 0x1abc,0xc,0x20);
  FUN_ram_0008b536(param_1 + 0x1ccc,0xc,0x21);
  FUN_ram_0008b536(param_1 + 0x1edc,4,1);
  return;
}


/* ---- disassembly ----
ram:00093e2c  add -0x8,sp
ram:00093e2e  st.w lp,0x4[sp]
ram:00093e32  st.w r29,0x0[sp]
ram:00093e36  mov r6,r29
ram:00093e38  mov 0x1,r17
ram:00093e3a  st.b r17,0x8d0[r29]
ram:00093e3e  movea 0x8cc,r29,r6
ram:00093e42  ori 0x8000,r0,r7
ram:00093e46  jarl 0x0008b3de,lp
ram:00093e4a  movea 0xc5c,r29,r6
ram:00093e4e  movea 0x8cc,r29,r7
ram:00093e52  jarl 0x0008dd90,lp
ram:00093e56  movea 0x8cc,r29,r6
ram:00093e5a  movea 0x18d4,r29,r7
ram:00093e5e  jarl 0x0008dcb6,lp
ram:00093e62  mov 0x1,r16
ram:00093e64  st.b r16,0xc63[r29]
ram:00093e68  movea 0xc5c,r29,r6
ram:00093e6c  mov 0x1,r7
ram:00093e6e  jarl 0x0008ddda,lp
ram:00093e72  movea 0xc5c,r29,r6
ram:00093e76  movea 0x6208,r0,r7
ram:00093e7a  jarl 0x0008ddc2,lp
ram:00093e7e  mov 0xc,r15
ram:00093e80  st.b r15,0x4[r29]
ram:00093e84  movea 0x1abc,r29,r6
ram:00093e88  mov 0xc,r7
ram:00093e8a  movea 0x20,r0,r8
ram:00093e8e  jarl 0x0008b536,lp
ram:00093e92  movea 0x1ccc,r29,r6
ram:00093e96  mov 0xc,r7
ram:00093e98  movea 0x21,r0,r8
ram:00093e9c  jarl 0x0008b536,lp
ram:00093ea0  movea 0x1edc,r29,r6
ram:00093ea4  mov 0x4,r7
ram:00093ea6  mov 0x1,r8
ram:00093ea8  jarl 0x0008b536,lp
ram:00093eac  ld.w 0x4[sp],lp
ram:00093eb0  ld.w 0x0[sp],r29
ram:00093eb4  add 0x8,sp
ram:00093eb6  jmp [lp]
*/
