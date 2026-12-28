// FUN_ram_0006ea54 @ ram:0006ea54  (56 bytes)

void FUN_ram_0006ea54(undefined4 param_1,undefined2 param_2,undefined4 *param_3)

{
  FUN_ram_000abd0e(*param_3,param_1,param_2);
  *(undefined2 *)(param_3 + 1) = param_2;
  return;
}


/* ---- disassembly ----
ram:0006ea54  add -0xc,sp
ram:0006ea56  st.w lp,0x8[sp]
ram:0006ea5a  st.w r28,0x4[sp]
ram:0006ea5e  st.w r29,0x0[sp]
ram:0006ea62  mov r6,r10
ram:0006ea64  mov r7,r29
ram:0006ea66  zxh r29
ram:0006ea68  mov r8,r28
ram:0006ea6a  ld.w 0x0[r28],r6
ram:0006ea6e  mov r10,r7
ram:0006ea70  mov r29,r17
ram:0006ea72  mov r17,r8
ram:0006ea74  jarl 0x000abd0e,lp
ram:0006ea78  st.h r29,0x4[r28]
ram:0006ea7c  ld.w 0x8[sp],lp
ram:0006ea80  ld.w 0x0[sp],r29
ram:0006ea84  ld.w 0x4[sp],r28
ram:0006ea88  add 0xc,sp
ram:0006ea8a  jmp [lp]
*/
