// FuRuCom_GetBuffer @ ram:0006d284  (120 bytes)

/* (size <= 0x1000) free buffer from the pool, stamps owner 0x18 and time; 0 when none */

int FuRuCom_GetBuffer(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = FuRuCom_AllocBuffer(param_1);
  if (iVar1 == 0) {
    FuRuCom_LogOutOfBuffers();
    log_begin_module(DAT_ram_010aa544,8);
    log_printf("FURUCOM_GetBuffer. No buffers available!");
  }
  else {
    *(undefined4 *)(iVar1 + 0xc) = 0x18;
    *(undefined4 *)(iVar1 + 0x10) = DAT_ram_010d48d4;
  }
  log_begin_module(DAT_ram_010aa544,8);
  log_printf("FURUCOM_GetBuffer. Returned bufferHandle: %x",iVar1);
  return iVar1;
}


/* ---- disassembly ----
ram:0006d284  add -0x8,sp
ram:0006d286  st.w lp,0x4[sp]
ram:0006d28a  st.w r29,0x0[sp]
ram:0006d28e  mov r6,r10
ram:0006d290  zxh r10
ram:0006d292  mov r10,r17
ram:0006d294  mov r17,r6
ram:0006d296  jarl 0x0006d37a,lp
ram:0006d29a  mov r10,r29
ram:0006d29c  cmp r0,r29
ram:0006d29e  bne 0x0006d2be
ram:0006d2a0  jarl 0x0006d1b8,lp
ram:0006d2a4  movhi 0x10b,r0,r6
ram:0006d2a8  ld.w -0x5abc[r6],r6
ram:0006d2ac  mov 0x8,r7
ram:0006d2ae  jarl 0x0002e1d4,lp
ram:0006d2b2  mov 0xcf78e,r6
ram:0006d2b8  jarl 0x0002e230,lp
ram:0006d2bc  br 0x0006d2d2
ram:0006d2be  LAB_ram_0006d2be: movea 0x18,r0,r16
ram:0006d2c2  st.w r16,0xc[r29]
ram:0006d2c6  movhi 0x10d,r0,r15
ram:0006d2ca  ld.w 0x48d4[r15],r15
ram:0006d2ce  st.w r15,0x10[r29]
ram:0006d2d2  LAB_ram_0006d2d2: movhi 0x10b,r0,r6
ram:0006d2d6  ld.w -0x5abc[r6],r6
ram:0006d2da  mov 0x8,r7
ram:0006d2dc  jarl 0x0002e1d4,lp
ram:0006d2e0  mov r29,r7
ram:0006d2e2  mov 0xcf7ba,r6
ram:0006d2e8  jarl 0x0002e230,lp
ram:0006d2ec  mov r29,r11
ram:0006d2ee  mov r11,r10
ram:0006d2f0  ld.w 0x4[sp],lp
ram:0006d2f4  ld.w 0x0[sp],r29
ram:0006d2f8  add 0x8,sp
ram:0006d2fa  jmp [lp]
*/
