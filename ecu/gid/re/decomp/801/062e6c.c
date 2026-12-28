// FUN_ram_00062e6c @ ram:00062e6c  (66 bytes)

void FUN_ram_00062e6c(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x4850) = 1;
  *(undefined1 *)(param_1 + 0x4851) = 1;
  FUN_ram_00062dec(param_1 + 0x7c);
  FUN_ram_0002ea78(0x16,8);
  log_printf("Nr Partitions %d",param_2);
  return;
}


/* ---- disassembly ----
ram:00062e6c  add -0x8,sp
ram:00062e6e  st.w lp,0x4[sp]
ram:00062e72  mov 0x1,r17
ram:00062e74  st.w r29,0x0[sp]
ram:00062e78  st.b r17,0x4850[r6]
ram:00062e7c  st.b r17,0x4851[r6]
ram:00062e80  movea 0x7c,r6,r6
ram:00062e84  zxb r7
ram:00062e86  mov r7,r29
ram:00062e88  jarl 0x00062dec,lp
ram:00062e8c  movea 0x16,r0,r6
ram:00062e90  mov 0x8,r7
ram:00062e92  jarl 0x0002ea78,lp
ram:00062e96  mov r29,r7
ram:00062e98  mov 0xd1c8c,r6
ram:00062e9e  jarl 0x0002eac0,lp
ram:00062ea2  ld.w 0x0[sp],r29
ram:00062ea6  ld.w 0x4[sp],lp
ram:00062eaa  add 0x8,sp
ram:00062eac  jmp [lp]
*/
