// log_begin @ ram:0002e1e8  (72 bytes)

/* Selects module number and level for the next log_printf */

void log_begin(uint param_1,undefined1 param_2)

{
  if ((param_1 & 0xffff) < 0x18) {
    DAT_ram_01083d8c = log_get_module(param_1);
    DAT_ram_01083d92 = param_2;
  }
  else {
    DAT_ram_01083d8c = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0002e1e8  add -0x8,sp
ram:0002e1ea  st.w lp,0x4[sp]
ram:0002e1ee  st.w r29,0x0[sp]
ram:0002e1f2  mov r6,r10
ram:0002e1f4  mov r7,r29
ram:0002e1f6  zxb r29
ram:0002e1f8  mov r10,r17
ram:0002e1fa  zxh r17
ram:0002e1fc  mov r17,r16
ram:0002e1fe  addi -0x18,r16,r0
ram:0002e202  bc 0x0002e21c
ram:0002e204  mov r10,r6
ram:0002e206  jarl 0x0002e140,lp
ram:0002e20a  movhi 0x108,r0,r1
ram:0002e20e  st.w r10,0x3d8c[r1]
ram:0002e212  movhi 0x108,r0,r1
ram:0002e216  st.b r29,0x3d92[r1]
ram:0002e21a  br 0x0002e224
ram:0002e21c  LAB_ram_0002e21c: movhi 0x108,r0,r1
ram:0002e220  st.w r0,0x3d8c[r1]
ram:0002e224  LAB_ram_0002e224: ld.w 0x4[sp],lp
ram:0002e228  ld.w 0x0[sp],r29
ram:0002e22c  add 0x8,sp
ram:0002e22e  jmp [lp]
*/
