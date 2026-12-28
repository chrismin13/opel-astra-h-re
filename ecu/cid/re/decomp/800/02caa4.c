// CGI_DmaRestart @ ram:0002caa4  (164 bytes)

/* Stops, re-points and restarts the receive DMA at a buffer offset */

void CGI_DmaRestart(uint param_1)

{
  log_begin(0x16,8);
  log_printf("CGI Resetting DMA for bmp transfer");
  DMA_SetControl(DAT_ram_010801aa,4);
  DMA_SetDest(DAT_ram_010801aa,(param_1 & 0xffff) + 0x10e0158);
  dma_reg_c_set(DAT_ram_010801aa,0x1000 - ((param_1 & 0xffff) + 1) & 0xffff);
  DMA_GetControl(DAT_ram_010801aa);
  DMA_SetControl(DAT_ram_010801aa,1);
  return;
}


/* ---- disassembly ----
ram:0002caa4  add -0x8,sp
ram:0002caa6  st.w lp,0x4[sp]
ram:0002caaa  st.w r29,0x0[sp]
ram:0002caae  mov r6,r29
ram:0002cab0  zxh r29
ram:0002cab2  movea 0x16,r0,r6
ram:0002cab6  mov 0x8,r7
ram:0002cab8  jarl 0x0002e1d6,lp
ram:0002cabc  mov 0xbca3e,r6
ram:0002cac2  jarl 0x0002e21e,lp
ram:0002cac6  movhi 0x108,r0,r17
ram:0002caca  ld.bu 0x1aa[r17],r17
ram:0002cace  mov r17,r6
ram:0002cad0  mov 0x4,r7
ram:0002cad2  jarl 0x0006881a,lp
ram:0002cad6  movhi 0x108,r0,r16
ram:0002cada  ld.bu 0x1aa[r16],r16
ram:0002cade  mov r16,r6
ram:0002cae0  mov 0x10e0158,r14
ram:0002cae6  mov r29,r15
ram:0002cae8  add r14,r15
ram:0002caea  mov 0xfffffff,r12
ram:0002caf0  mov r15,r13
ram:0002caf2  and r12,r13
ram:0002caf4  mov r13,r7
ram:0002caf6  jarl 0x0006887a,lp
ram:0002cafa  movhi 0x108,r0,r11
ram:0002cafe  ld.bu 0x1aa[r11],r11
ram:0002cb02  mov r11,r6
ram:0002cb04  mov r29,r10
ram:0002cb06  addi 0x1,r10,r17
ram:0002cb0a  movea 0x1000,r0,r15
ram:0002cb0e  mov r15,r16
ram:0002cb10  sub r17,r16
ram:0002cb12  mov r16,r14
ram:0002cb14  zxh r14
ram:0002cb16  mov r14,r13
ram:0002cb18  mov r13,r7
ram:0002cb1a  jarl 0x0006894e,lp
ram:0002cb1e  movhi 0x108,r0,r12
ram:0002cb22  ld.bu 0x1aa[r12],r12
ram:0002cb26  mov r12,r6
ram:0002cb28  jarl 0x00068846,lp
ram:0002cb2c  movhi 0x108,r0,r11
ram:0002cb30  ld.bu 0x1aa[r11],r11
ram:0002cb34  mov r11,r6
ram:0002cb36  mov 0x1,r7
ram:0002cb38  jarl 0x0006881a,lp
ram:0002cb3c  ld.w 0x4[sp],lp
ram:0002cb40  ld.w 0x0[sp],r29
ram:0002cb44  add 0x8,sp
ram:0002cb46  jmp [lp]
*/
