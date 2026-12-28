// FUN_ram_00011d54 @ ram:00011d54  (56 bytes)

void FUN_ram_00011d54(undefined4 param_1,undefined1 param_2)

{
  FUN_ram_00011176(param_1,param_2);
  FUN_ram_0001159c(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:00011d54  add -0xc,sp
ram:00011d56  st.w lp,0x8[sp]
ram:00011d5a  st.w r28,0x4[sp]
ram:00011d5e  st.w r29,0x0[sp]
ram:00011d62  mov r6,r28
ram:00011d64  mov r7,r29
ram:00011d66  zxb r29
ram:00011d68  mov r28,r6
ram:00011d6a  mov r29,r17
ram:00011d6c  mov r17,r7
ram:00011d6e  jarl 0x00011176,lp
ram:00011d72  mov r28,r6
ram:00011d74  mov r29,r16
ram:00011d76  mov r16,r7
ram:00011d78  jarl 0x0001159c,lp
ram:00011d7c  ld.w 0x8[sp],lp
ram:00011d80  ld.w 0x0[sp],r29
ram:00011d84  ld.w 0x4[sp],r28
ram:00011d88  add 0xc,sp
ram:00011d8a  jmp [lp]
*/
