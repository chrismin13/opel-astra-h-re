// CGI_DmaRestart @ ram:0002cab6  (164 bytes)

/* Stops, re-points and restarts the receive DMA at a buffer offset */

void CGI_DmaRestart(uint param_1)

{
  log_begin(0x16,8);
  log_printf("CGI Resetting DMA for bmp transfer");
  DMA_SetControl(DAT_ram_010801aa,4);
  DMA_SetDest(DAT_ram_010801aa,(param_1 & 0xffff) + 0x10e0a80);
  dma_reg_c_set(DAT_ram_010801aa,0x1000 - ((param_1 & 0xffff) + 1) & 0xffff);
  DMA_GetControl(DAT_ram_010801aa);
  DMA_SetControl(DAT_ram_010801aa,1);
  return;
}


/* ---- disassembly ----
ram:0002cab6  add -0x8,sp
ram:0002cab8  st.w lp,0x4[sp]
ram:0002cabc  st.w r29,0x0[sp]
ram:0002cac0  mov r6,r29
ram:0002cac2  zxh r29
ram:0002cac4  movea 0x16,r0,r6
ram:0002cac8  mov 0x8,r7
ram:0002caca  jarl 0x0002e1e8,lp
ram:0002cace  mov 0xbd90a,r6
ram:0002cad4  jarl 0x0002e230,lp
ram:0002cad8  movhi 0x108,r0,r17
ram:0002cadc  ld.bu 0x1aa[r17],r17
ram:0002cae0  mov r17,r6
ram:0002cae2  mov 0x4,r7
ram:0002cae4  jarl 0x0006893c,lp
ram:0002cae8  movhi 0x108,r0,r16
ram:0002caec  ld.bu 0x1aa[r16],r16
ram:0002caf0  mov r16,r6
ram:0002caf2  mov 0x10e0a80,r14
ram:0002caf8  mov r29,r15
ram:0002cafa  add r14,r15
ram:0002cafc  mov 0xfffffff,r12
ram:0002cb02  mov r15,r13
ram:0002cb04  and r12,r13
ram:0002cb06  mov r13,r7
ram:0002cb08  jarl 0x0006899c,lp
ram:0002cb0c  movhi 0x108,r0,r11
ram:0002cb10  ld.bu 0x1aa[r11],r11
ram:0002cb14  mov r11,r6
ram:0002cb16  mov r29,r10
ram:0002cb18  addi 0x1,r10,r17
ram:0002cb1c  movea 0x1000,r0,r15
ram:0002cb20  mov r15,r16
ram:0002cb22  sub r17,r16
ram:0002cb24  mov r16,r14
ram:0002cb26  zxh r14
ram:0002cb28  mov r14,r13
ram:0002cb2a  mov r13,r7
ram:0002cb2c  jarl 0x00068a70,lp
ram:0002cb30  movhi 0x108,r0,r12
ram:0002cb34  ld.bu 0x1aa[r12],r12
ram:0002cb38  mov r12,r6
ram:0002cb3a  jarl 0x00068968,lp
ram:0002cb3e  movhi 0x108,r0,r11
ram:0002cb42  ld.bu 0x1aa[r11],r11
ram:0002cb46  mov r11,r6
ram:0002cb48  mov 0x1,r7
ram:0002cb4a  jarl 0x0006893c,lp
ram:0002cb4e  ld.w 0x4[sp],lp
ram:0002cb52  ld.w 0x0[sp],r29
ram:0002cb56  add 0x8,sp
ram:0002cb58  jmp [lp]
*/
