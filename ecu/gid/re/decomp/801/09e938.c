// FUN_ram_0009e938 @ ram:0009e938  (80 bytes)

void FUN_ram_0009e938(int param_1,char param_2,undefined4 param_3,char param_4)

{
  if ((param_4 == -2) || ((param_4 == '\0' && (param_2 == '\0')))) {
    FUN_ram_0008e788(param_1 + 0x10,0x140);
    FUN_ram_0008eb4c(param_1 + 0x10,0);
    menu_set_cursor(param_1 + 0x10,2);
  }
  return;
}


/* ---- disassembly ----
ram:0009e938  add -0x8,sp
ram:0009e93a  st.w lp,0x4[sp]
ram:0009e93e  st.w r29,0x0[sp]
ram:0009e942  mov r6,r29
ram:0009e944  zxb r7
ram:0009e946  zxb r9
ram:0009e948  mov r9,r17
ram:0009e94a  addi -0xfe,r17,r0
ram:0009e94e  be 0x0009e95c
ram:0009e950  mov r9,r16
ram:0009e952  cmp r0,r16
ram:0009e954  bne 0x0009e97c
ram:0009e956  mov r7,r15
ram:0009e958  cmp r0,r15
ram:0009e95a  bne 0x0009e97c
ram:0009e95c  LAB_ram_0009e95c: movea 0x10,r29,r6
ram:0009e960  movea 0x140,r0,r7
ram:0009e964  jarl 0x0008e788,lp
ram:0009e968  movea 0x10,r29,r6
ram:0009e96c  mov 0x0,r7
ram:0009e96e  jarl 0x0008eb4c,lp
ram:0009e972  movea 0x10,r29,r6
ram:0009e976  mov 0x2,r7
ram:0009e978  jarl 0x0008e7a0,lp
ram:0009e97c  LAB_ram_0009e97c: ld.w 0x4[sp],lp
ram:0009e980  ld.w 0x0[sp],r29
ram:0009e984  add 0x8,sp
ram:0009e986  jmp [lp]
*/
