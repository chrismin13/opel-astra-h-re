// FUN_ram_0000bedc @ ram:0000bedc  (88 bytes)

uint FUN_ram_0000bedc(ushort param_1,short param_2,int param_3)

{
  uint uVar1;
  
  *(ushort *)(DAT_ram_000c18d4 + 10) = param_2 + (((param_1 & 0xff) + 1) * 0x100 | 0x800);
  uVar1 = *(ushort *)(DAT_ram_000c18d4 + 10) & 0xff;
  if (((*(ushort *)(DAT_ram_000c18d4 + 10) & 0x100) == 0) || (param_3 <= (int)uVar1)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0000bedc  movhi 0xc,r0,r17
ram:0000bee0  ld.w 0x18d4[r17],r17
ram:0000bee4  mov r6,r16
ram:0000bee6  zxb r16
ram:0000bee8  mov r16,r15
ram:0000beea  addi 0x1,r15,r14
ram:0000beee  mov r14,r13
ram:0000bef0  shl 0x8,r13
ram:0000bef2  ori 0x800,r13,r12
ram:0000bef6  mov r7,r11
ram:0000bef8  mov r11,r10
ram:0000befa  add r12,r10
ram:0000befc  mov r10,r16
ram:0000befe  zxh r16
ram:0000bf00  st.h r16,0xa[r17]
ram:0000bf04  movhi 0xc,r0,r15
ram:0000bf08  ld.w 0x18d4[r15],r15
ram:0000bf0c  ld.hu 0xa[r15],r14
ram:0000bf10  andi 0xff,r14,r10
ram:0000bf14  movhi 0xc,r0,r13
ram:0000bf18  ld.w 0x18d4[r13],r13
ram:0000bf1c  ld.hu 0xa[r13],r11
ram:0000bf20  andi 0x100,r11,r12
ram:0000bf24  cmp r0,r12
ram:0000bf26  be 0x0000bf2c
ram:0000bf28  cmp r8,r10
ram:0000bf2a  blt 0x0000bf2e
ram:0000bf2c  LAB_ram_0000bf2c: mov 0x0,r10
ram:0000bf2e  LAB_ram_0000bf2e: mov r10,r11
ram:0000bf30  mov r11,r10
ram:0000bf32  jmp [lp]
*/
