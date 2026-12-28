// FUN_ram_0002cc4a @ ram:0002cc4a  (164 bytes)

void FUN_ram_0002cc4a(uint param_1)

{
  FUN_ram_0002ea78(0x16,8);
  log_printf("CGI Resetting DMA for bmp transfer");
  FUN_ram_00069f3c(DAT_ram_010001aa,4);
  FUN_ram_00069f9c(DAT_ram_010001aa,(param_1 & 0xffff) + 0x1051870);
  FUN_ram_0006a070(DAT_ram_010001aa,0x1000 - ((param_1 & 0xffff) + 1) & 0xffff);
  FUN_ram_00069f68(DAT_ram_010001aa);
  FUN_ram_00069f3c(DAT_ram_010001aa,1);
  return;
}


/* ---- disassembly ----
ram:0002cc4a  add -0x8,sp
ram:0002cc4c  st.w lp,0x4[sp]
ram:0002cc50  st.w r29,0x0[sp]
ram:0002cc54  mov r6,r29
ram:0002cc56  zxh r29
ram:0002cc58  movea 0x16,r0,r6
ram:0002cc5c  mov 0x8,r7
ram:0002cc5e  jarl 0x0002ea78,lp
ram:0002cc62  mov 0xc328a,r6
ram:0002cc68  jarl 0x0002eac0,lp
ram:0002cc6c  movhi 0x100,r0,r17
ram:0002cc70  ld.bu 0x1aa[r17],r17
ram:0002cc74  mov r17,r6
ram:0002cc76  mov 0x4,r7
ram:0002cc78  jarl 0x00069f3c,lp
ram:0002cc7c  movhi 0x100,r0,r16
ram:0002cc80  ld.bu 0x1aa[r16],r16
ram:0002cc84  mov r16,r6
ram:0002cc86  mov 0x1051870,r14
ram:0002cc8c  mov r29,r15
ram:0002cc8e  add r14,r15
ram:0002cc90  mov 0xfffffff,r12
ram:0002cc96  mov r15,r13
ram:0002cc98  and r12,r13
ram:0002cc9a  mov r13,r7
ram:0002cc9c  jarl 0x00069f9c,lp
ram:0002cca0  movhi 0x100,r0,r11
ram:0002cca4  ld.bu 0x1aa[r11],r11
ram:0002cca8  mov r11,r6
ram:0002ccaa  mov r29,r10
ram:0002ccac  addi 0x1,r10,r17
ram:0002ccb0  movea 0x1000,r0,r15
ram:0002ccb4  mov r15,r16
ram:0002ccb6  sub r17,r16
ram:0002ccb8  mov r16,r14
ram:0002ccba  zxh r14
ram:0002ccbc  mov r14,r13
ram:0002ccbe  mov r13,r7
ram:0002ccc0  jarl 0x0006a070,lp
ram:0002ccc4  movhi 0x100,r0,r12
ram:0002ccc8  ld.bu 0x1aa[r12],r12
ram:0002cccc  mov r12,r6
ram:0002ccce  jarl 0x00069f68,lp
ram:0002ccd2  movhi 0x100,r0,r11
ram:0002ccd6  ld.bu 0x1aa[r11],r11
ram:0002ccda  mov r11,r6
ram:0002ccdc  mov 0x1,r7
ram:0002ccde  jarl 0x00069f3c,lp
ram:0002cce2  ld.w 0x4[sp],lp
ram:0002cce6  ld.w 0x0[sp],r29
ram:0002ccea  add 0x8,sp
ram:0002ccec  jmp [lp]
*/
