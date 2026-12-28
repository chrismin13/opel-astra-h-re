// FUN_ram_00027a96 @ ram:00027a96  (290 bytes)

byte * FUN_ram_00027a96(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = FUN_ram_0001ad10(param_2);
  bVar2 = DAT_ram_01045058 & 1;
  bVar3 = DAT_ram_01045a24 & 0x80;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar5 = -1 < DAT_ram_010459cb;
  FUN_ram_0001ad10(param_2);
  *param_1 = (bVar2 == 0) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             bVar5;
  return param_1;
}


/* ---- disassembly ----
ram:00027a96  add -0x10,sp
ram:00027a98  st.w lp,0xc[sp]
ram:00027a9c  st.w r27,0x8[sp]
ram:00027aa0  st.w r28,0x4[sp]
ram:00027aa4  st.w r29,0x0[sp]
ram:00027aa8  mov r6,r28
ram:00027aaa  mov r7,r27
ram:00027aac  mov 0x0,r29
ram:00027aae  mov r27,r6
ram:00027ab0  jarl 0x0001ad10,lp
ram:00027ab4  mov r10,r11
ram:00027ab6  movhi 0x104,r0,r17
ram:00027aba  ld.bu 0x5058[r17],r17
ram:00027abe  andi 0x1,r17,r17
ram:00027ac2  mov r17,r10
ram:00027ac4  mov r10,r16
ram:00027ac6  cmp r0,r16
ram:00027ac8  be 0x00027ace
ram:00027aca  mov 0x0,r10
ram:00027acc  br 0x00027ad0
ram:00027ace  LAB_ram_00027ace: mov 0x1,r10
ram:00027ad0  LAB_ram_00027ad0: mov r29,r15
ram:00027ad2  movea 0xef,r0,r18
ram:00027ad6  and r18,r15
ram:00027ad8  andi 0x1,r10,r14
ram:00027adc  shl 0x4,r14
ram:00027ade  or r14,r15
ram:00027ae0  mov r15,r29
ram:00027ae2  zxb r29
ram:00027ae4  mov r11,r13
ram:00027ae6  cmp r0,r13
ram:00027ae8  be 0x00027aee
ram:00027aea  mov 0x1,r10
ram:00027aec  br 0x00027af0
ram:00027aee  LAB_ram_00027aee: mov 0x0,r10
ram:00027af0  LAB_ram_00027af0: mov r29,r12
ram:00027af2  movea 0xfb,r0,r18
ram:00027af6  and r18,r12
ram:00027af8  andi 0x1,r10,r11
ram:00027afc  shl 0x2,r11
ram:00027afe  or r11,r12
ram:00027b00  mov r12,r29
ram:00027b02  zxb r29
ram:00027b04  mov 0x1045a0f,r17
ram:00027b0a  addi 0x15,r17,r10
ram:00027b0e  ld.bu 0x0[r10],r15
ram:00027b12  andi 0x80,r15,r16
ram:00027b16  cmp r0,r16
ram:00027b18  be 0x00027b1e
ram:00027b1a  mov 0x1,r10
ram:00027b1c  br 0x00027b20
ram:00027b1e  LAB_ram_00027b1e: mov 0x0,r10
ram:00027b20  LAB_ram_00027b20: mov r29,r14
ram:00027b22  movea 0xfd,r0,r18
ram:00027b26  and r18,r14
ram:00027b28  andi 0x1,r10,r13
ram:00027b2c  shl 0x1,r13
ram:00027b2e  or r13,r14
ram:00027b30  mov r14,r29
ram:00027b32  zxb r29
ram:00027b34  movhi 0x104,r0,r11
ram:00027b38  ld.bu 0x5a08[r11],r11
ram:00027b3c  mov r11,r12
ram:00027b3e  shr 0x5,r12
ram:00027b40  mov r12,r10
ram:00027b42  zxb r10
ram:00027b44  andi 0x1,r10,r17
ram:00027b48  cmp r0,r17
ram:00027b4a  setfe r10
ram:00027b4e  mov r29,r16
ram:00027b50  movea 0xdf,r0,r18
ram:00027b54  and r18,r16
ram:00027b56  andi 0x1,r10,r15
ram:00027b5a  shl 0x5,r15
ram:00027b5c  or r15,r16
ram:00027b5e  mov r16,r29
ram:00027b60  zxb r29
ram:00027b62  mov 0x10459b6,r13
ram:00027b68  addi 0x15,r13,r14
ram:00027b6c  ld.bu 0x0[r14],r11
ram:00027b70  mov r11,r12
ram:00027b72  shr 0x7,r12
ram:00027b74  mov r12,r10
ram:00027b76  zxb r10
ram:00027b78  andi 0x1,r10,r17
ram:00027b7c  cmp r0,r17
ram:00027b7e  setfe r10
ram:00027b82  mov r29,r16
ram:00027b84  movea 0xfe,r0,r18
ram:00027b88  and r18,r16
ram:00027b8a  andi 0x1,r10,r15
ram:00027b8e  or r15,r16
ram:00027b90  mov r16,r29
ram:00027b92  zxb r29
ram:00027b94  mov r27,r6
ram:00027b96  jarl 0x0001ad10,lp
ram:00027b9a  st.b r29,0x0[r28]
ram:00027b9e  mov r28,r11
ram:00027ba0  mov r11,r10
ram:00027ba2  ld.w 0xc[sp],lp
ram:00027ba6  ld.w 0x0[sp],r29
ram:00027baa  ld.w 0x4[sp],r28
ram:00027bae  ld.w 0x8[sp],r27
ram:00027bb2  addi 0x10,sp,sp
ram:00027bb6  jmp [lp]
*/
