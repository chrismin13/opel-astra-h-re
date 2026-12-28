// uart_setup @ ram:000a82e4  (104 bytes)

/* Console UART buffers of 2 KB */

void uart_setup(byte param_1)

{
  ring_init(&DAT_ram_01101094,&DAT_ram_011010b4,0x800);
  ring_init(&DAT_ram_011010a4,&DAT_ram_011018b4,0x800);
  uart_port_init();
  if (param_1 == 0) {
    uart_reg_set(0,0x84);
  }
  else {
    uart_reg_set(0,param_1 & 0x9f);
  }
  return;
}


/* ---- disassembly ----
ram:000a82e4  add -0x8,sp
ram:000a82e6  st.w lp,0x4[sp]
ram:000a82ea  st.w r29,0x0[sp]
ram:000a82ee  mov r6,r29
ram:000a82f0  zxb r29
ram:000a82f2  mov 0x1101094,r6
ram:000a82f8  mov 0x11010b4,r7
ram:000a82fe  movea 0x800,r0,r8
ram:000a8302  jarl 0x000374fe,lp
ram:000a8306  mov 0x11010a4,r6
ram:000a830c  mov 0x11018b4,r7
ram:000a8312  movea 0x800,r0,r8
ram:000a8316  jarl 0x000374fe,lp
ram:000a831a  jarl 0x000a8cee,lp
ram:000a831e  mov r29,r17
ram:000a8320  cmp r0,r17
ram:000a8322  be 0x000a8336
ram:000a8324  andi 0x9f,r29,r29
ram:000a8328  zxb r29
ram:000a832a  mov r29,r16
ram:000a832c  mov r16,r7
ram:000a832e  mov 0x0,r6
ram:000a8330  jarl 0x000a8d08,lp
ram:000a8334  br 0x000a8340
ram:000a8336  LAB_ram_000a8336: mov 0x0,r6
ram:000a8338  movea 0x84,r0,r7
ram:000a833c  jarl 0x000a8d08,lp
ram:000a8340  LAB_ram_000a8340: ld.w 0x4[sp],lp
ram:000a8344  ld.w 0x0[sp],r29
ram:000a8348  add 0x8,sp
ram:000a834a  jmp [lp]
*/
