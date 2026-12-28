// FuRuCom_GetBuffer @ ram:0006d0e0  (120 bytes)

/* (size <= 0x1000) free buffer from the pool, stamps owner 0x18 and time; 0 when none */

int FuRuCom_GetBuffer(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = FuRuCom_AllocBuffer(param_1);
  if (iVar1 == 0) {
    FuRuCom_LogOutOfBuffers();
    log_begin_module(DAT_ram_010aa418,8);
    log_printf("FURUCOM_GetBuffer. No buffers available!");
  }
  else {
    *(undefined4 *)(iVar1 + 0xc) = 0x18;
    *(undefined4 *)(iVar1 + 0x10) = DAT_ram_010d3fac;
  }
  log_begin_module(DAT_ram_010aa418,8);
  log_printf("FURUCOM_GetBuffer. Returned bufferHandle: %x",iVar1);
  return iVar1;
}


/* ---- disassembly ----
ram:0006d0e0  add -0x8,sp
ram:0006d0e2  st.w lp,0x4[sp]
ram:0006d0e6  st.w r29,0x0[sp]
ram:0006d0ea  mov r6,r10
ram:0006d0ec  zxh r10
ram:0006d0ee  mov r10,r17
ram:0006d0f0  mov r17,r6
ram:0006d0f2  jarl 0x0006d1d6,lp
ram:0006d0f6  mov r10,r29
ram:0006d0f8  cmp r0,r29
ram:0006d0fa  bne 0x0006d11a
ram:0006d0fc  jarl 0x0006d014,lp
ram:0006d100  movhi 0x10b,r0,r6
ram:0006d104  ld.w -0x5be8[r6],r6
ram:0006d108  mov 0x8,r7
ram:0006d10a  jarl 0x0002e1c2,lp
ram:0006d10e  mov 0xce76e,r6
ram:0006d114  jarl 0x0002e21e,lp
ram:0006d118  br 0x0006d12e
ram:0006d11a  LAB_ram_0006d11a: movea 0x18,r0,r16
ram:0006d11e  st.w r16,0xc[r29]
ram:0006d122  movhi 0x10d,r0,r15
ram:0006d126  ld.w 0x3fac[r15],r15
ram:0006d12a  st.w r15,0x10[r29]
ram:0006d12e  LAB_ram_0006d12e: movhi 0x10b,r0,r6
ram:0006d132  ld.w -0x5be8[r6],r6
ram:0006d136  mov 0x8,r7
ram:0006d138  jarl 0x0002e1c2,lp
ram:0006d13c  mov r29,r7
ram:0006d13e  mov 0xce79a,r6
ram:0006d144  jarl 0x0002e21e,lp
ram:0006d148  mov r29,r11
ram:0006d14a  mov r11,r10
ram:0006d14c  ld.w 0x4[sp],lp
ram:0006d150  ld.w 0x0[sp],r29
ram:0006d154  add 0x8,sp
ram:0006d156  jmp [lp]
*/
