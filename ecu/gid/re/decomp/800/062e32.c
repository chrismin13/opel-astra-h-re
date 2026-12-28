// FUN_ram_00062e32 @ ram:00062e32  (66 bytes)

void FUN_ram_00062e32(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x4850) = 1;
  *(undefined1 *)(param_1 + 0x4851) = 1;
  FUN_ram_00062db2(param_1 + 0x7c);
  FUN_ram_0002ed1a(0x16,8);
  log_printf("Nr Partitions %d",param_2);
  return;
}


/* ---- disassembly ----
ram:00062e32  add -0x8,sp
ram:00062e34  st.w lp,0x4[sp]
ram:00062e38  mov 0x1,r17
ram:00062e3a  st.w r29,0x0[sp]
ram:00062e3e  st.b r17,0x4850[r6]
ram:00062e42  st.b r17,0x4851[r6]
ram:00062e46  movea 0x7c,r6,r6
ram:00062e4a  zxb r7
ram:00062e4c  mov r7,r29
ram:00062e4e  jarl 0x00062db2,lp
ram:00062e52  movea 0x16,r0,r6
ram:00062e56  mov 0x8,r7
ram:00062e58  jarl 0x0002ed1a,lp
ram:00062e5c  mov r29,r7
ram:00062e5e  mov 0xd0c68,r6
ram:00062e64  jarl 0x0002ed62,lp
ram:00062e68  ld.w 0x0[sp],r29
ram:00062e6c  ld.w 0x4[sp],lp
ram:00062e70  add 0x8,sp
ram:00062e72  jmp [lp]
*/
