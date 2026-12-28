// log_begin @ ram:0002e1d6  (72 bytes)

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
ram:0002e1d6  add -0x8,sp
ram:0002e1d8  st.w lp,0x4[sp]
ram:0002e1dc  st.w r29,0x0[sp]
ram:0002e1e0  mov r6,r10
ram:0002e1e2  mov r7,r29
ram:0002e1e4  zxb r29
ram:0002e1e6  mov r10,r17
ram:0002e1e8  zxh r17
ram:0002e1ea  mov r17,r16
ram:0002e1ec  addi -0x18,r16,r0
ram:0002e1f0  bc 0x0002e20a
ram:0002e1f2  mov r10,r6
ram:0002e1f4  jarl 0x0002e12e,lp
ram:0002e1f8  movhi 0x108,r0,r1
ram:0002e1fc  st.w r10,0x3d8c[r1]
ram:0002e200  movhi 0x108,r0,r1
ram:0002e204  st.b r29,0x3d92[r1]
ram:0002e208  br 0x0002e212
ram:0002e20a  LAB_ram_0002e20a: movhi 0x108,r0,r1
ram:0002e20e  st.w r0,0x3d8c[r1]
ram:0002e212  LAB_ram_0002e212: ld.w 0x4[sp],lp
ram:0002e216  ld.w 0x0[sp],r29
ram:0002e21a  add 0x8,sp
ram:0002e21c  jmp [lp]
*/
