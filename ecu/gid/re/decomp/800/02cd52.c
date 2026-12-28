// FUN_ram_0002cd52 @ ram:0002cd52  (164 bytes)

void FUN_ram_0002cd52(uint param_1)

{
  FUN_ram_0002ed1a(0x16,8);
  log_printf("CGI Resetting DMA for bmp transfer");
  FUN_ram_00069f02(DAT_ram_010001aa,4);
  FUN_ram_00069f62(DAT_ram_010001aa,&DAT_ram_01050f48 + (param_1 & 0xffff));
  FUN_ram_0006a036(DAT_ram_010001aa,0x1000 - ((param_1 & 0xffff) + 1) & 0xffff);
  FUN_ram_00069f2e(DAT_ram_010001aa);
  FUN_ram_00069f02(DAT_ram_010001aa,1);
  return;
}


/* ---- disassembly ----
ram:0002cd52  add -0x8,sp
ram:0002cd54  st.w lp,0x4[sp]
ram:0002cd58  st.w r29,0x0[sp]
ram:0002cd5c  mov r6,r29
ram:0002cd5e  zxh r29
ram:0002cd60  movea 0x16,r0,r6
ram:0002cd64  mov 0x8,r7
ram:0002cd66  jarl 0x0002ed1a,lp
ram:0002cd6a  mov 0xc2432,r6
ram:0002cd70  jarl 0x0002ed62,lp
ram:0002cd74  movhi 0x100,r0,r17
ram:0002cd78  ld.bu 0x1aa[r17],r17
ram:0002cd7c  mov r17,r6
ram:0002cd7e  mov 0x4,r7
ram:0002cd80  jarl 0x00069f02,lp
ram:0002cd84  movhi 0x100,r0,r16
ram:0002cd88  ld.bu 0x1aa[r16],r16
ram:0002cd8c  mov r16,r6
ram:0002cd8e  mov 0x1050f48,r14
ram:0002cd94  mov r29,r15
ram:0002cd96  add r14,r15
ram:0002cd98  mov 0xfffffff,r12
ram:0002cd9e  mov r15,r13
ram:0002cda0  and r12,r13
ram:0002cda2  mov r13,r7
ram:0002cda4  jarl 0x00069f62,lp
ram:0002cda8  movhi 0x100,r0,r11
ram:0002cdac  ld.bu 0x1aa[r11],r11
ram:0002cdb0  mov r11,r6
ram:0002cdb2  mov r29,r10
ram:0002cdb4  addi 0x1,r10,r17
ram:0002cdb8  movea 0x1000,r0,r15
ram:0002cdbc  mov r15,r16
ram:0002cdbe  sub r17,r16
ram:0002cdc0  mov r16,r14
ram:0002cdc2  zxh r14
ram:0002cdc4  mov r14,r13
ram:0002cdc6  mov r13,r7
ram:0002cdc8  jarl 0x0006a036,lp
ram:0002cdcc  movhi 0x100,r0,r12
ram:0002cdd0  ld.bu 0x1aa[r12],r12
ram:0002cdd4  mov r12,r6
ram:0002cdd6  jarl 0x00069f2e,lp
ram:0002cdda  movhi 0x100,r0,r11
ram:0002cdde  ld.bu 0x1aa[r11],r11
ram:0002cde2  mov r11,r6
ram:0002cde4  mov 0x1,r7
ram:0002cde6  jarl 0x00069f02,lp
ram:0002cdea  ld.w 0x4[sp],lp
ram:0002cdee  ld.w 0x0[sp],r29
ram:0002cdf2  add 0x8,sp
ram:0002cdf4  jmp [lp]
*/
