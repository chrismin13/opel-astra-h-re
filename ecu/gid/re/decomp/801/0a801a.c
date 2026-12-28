// FUN_ram_000a801a @ ram:000a801a  (84 bytes)

void FUN_ram_000a801a(char param_1,undefined2 param_2,undefined1 param_3)

{
  if (param_1 == '\0') {
    DAT_ram_0104220b = 0;
    FUN_ram_000a67bc(DAT_ram_010421f4);
  }
  else {
    DAT_ram_010421fc = param_2;
    DAT_ram_0104220a = param_3;
    FUN_ram_000a67bc(3);
    DAT_ram_0104220b = 1;
  }
  FUN_ram_000a6b9c();
  return;
}


/* ---- disassembly ----
ram:000a801a  add -0x4,sp
ram:000a801c  st.w lp,0x0[sp]
ram:000a8020  zxb r6
ram:000a8022  zxh r7
ram:000a8024  zxb r8
ram:000a8026  mov r6,r17
ram:000a8028  cmp r0,r17
ram:000a802a  be 0x000a804e
ram:000a802c  movhi 0x104,r0,r1
ram:000a8030  st.h r7,0x21fc[r1]
ram:000a8034  movhi 0x104,r0,r1
ram:000a8038  st.b r8,0x220a[r1]
ram:000a803c  mov 0x3,r6
ram:000a803e  jarl 0x000a67bc,lp
ram:000a8042  mov 0x1,r16
ram:000a8044  movhi 0x104,r0,r1
ram:000a8048  st.b r16,0x220b[r1]
ram:000a804c  br 0x000a8062
ram:000a804e  LAB_ram_000a804e: movhi 0x104,r0,r1
ram:000a8052  st.b r0,0x220b[r1]
ram:000a8056  movhi 0x104,r0,r6
ram:000a805a  ld.w 0x21f4[r6],r6
ram:000a805e  jarl 0x000a67bc,lp
ram:000a8062  LAB_ram_000a8062: jarl 0x000a6b9c,lp
ram:000a8066  ld.w 0x0[sp],lp
ram:000a806a  add 0x4,sp
ram:000a806c  jmp [lp]
*/
