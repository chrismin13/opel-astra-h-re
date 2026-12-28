// eeprom_page_ok @ ram:0006a31c  (186 bytes)

/* (page) Checksum of the page in the chip */

undefined4 eeprom_page_ok(uint param_1)

{
  uint uVar1;
  ushort uVar2;
  undefined4 uVar3;
  short sVar4;
  byte local_2c [30];
  short local_e;
  
  uVar3 = 1;
  sVar4 = 0;
  if ((param_1 & 0xff) != 0) {
    DAT_ram_010aa51e = 1;
    eeprom_spi_read((param_1 & 0xff) << 5,local_2c,0x20);
    DAT_ram_010aa51e = 0;
    uVar1 = 0;
    do {
      if ((uVar1 & 1) == 0) {
        uVar2 = (ushort)local_2c[uVar1] << 8;
      }
      else {
        uVar2 = (ushort)local_2c[uVar1];
      }
      sVar4 = sVar4 + uVar2;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 0x1e);
    if (local_e != sVar4) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0006a31c  addi -0x2c,sp,sp
ram:0006a320  st.w lp,0x28[sp]
ram:0006a324  st.w r28,0x24[sp]
ram:0006a328  st.w r29,0x20[sp]
ram:0006a32c  mov r6,r10
ram:0006a32e  zxb r10
ram:0006a330  mov 0x1,r28
ram:0006a332  mov 0x0,r29
ram:0006a334  mov r10,r17
ram:0006a336  cmp r0,r17
ram:0006a338  be 0x0006a3bc
ram:0006a33a  mov 0x1,r16
ram:0006a33c  movhi 0x10b,r0,r1
ram:0006a340  st.b r16,-0x5ae2[r1]
ram:0006a344  mov r10,r14
ram:0006a346  shl 0x5,r14
ram:0006a348  mov r14,r15
ram:0006a34a  mov r15,r13
ram:0006a34c  zxh r13
ram:0006a34e  mov r13,r12
ram:0006a350  mov r12,r6
ram:0006a352  movea 0x0,sp,r7
ram:0006a356  movea 0x20,r0,r8
ram:0006a35a  jarl 0x0006a7f0,lp
ram:0006a35e  movhi 0x10b,r0,r1
ram:0006a362  st.b r0,-0x5ae2[r1]
ram:0006a366  movea 0x0,sp,r10
ram:0006a36a  addi 0x1e,r10,r11
ram:0006a36e  ld.hu 0x0[r11],r8
ram:0006a372  mov 0x0,r9
ram:0006a374  LAB_ram_0006a374: andi 0x1,r9,r17
ram:0006a378  mov r17,r16
ram:0006a37a  cmp r0,r16
ram:0006a37c  be 0x0006a392
ram:0006a37e  movea 0x0,sp,r14
ram:0006a382  mov r9,r15
ram:0006a384  add r14,r15
ram:0006a386  ld.bu 0x0[r15],r13
ram:0006a38a  mov r13,r12
ram:0006a38c  add r12,r29
ram:0006a38e  zxh r29
ram:0006a390  br 0x0006a3a6
ram:0006a392  LAB_ram_0006a392: movea 0x0,sp,r10
ram:0006a396  mov r9,r11
ram:0006a398  add r10,r11
ram:0006a39a  ld.bu 0x0[r11],r17
ram:0006a39e  mov r17,r16
ram:0006a3a0  shl 0x8,r16
ram:0006a3a2  add r16,r29
ram:0006a3a4  zxh r29
ram:0006a3a6  LAB_ram_0006a3a6: add 0x1,r9
ram:0006a3a8  zxb r9
ram:0006a3aa  mov r9,r15
ram:0006a3ac  addi -0x1e,r15,r0
ram:0006a3b0  bnc 0x0006a374
ram:0006a3b2  mov r8,r14
ram:0006a3b4  mov r29,r13
ram:0006a3b6  cmp r13,r14
ram:0006a3b8  be 0x0006a3bc
ram:0006a3ba  mov 0x0,r28
ram:0006a3bc  LAB_ram_0006a3bc: mov r28,r12
ram:0006a3be  mov r12,r11
ram:0006a3c0  zxb r11
ram:0006a3c2  mov r11,r10
ram:0006a3c4  ld.w 0x28[sp],lp
ram:0006a3c8  ld.w 0x20[sp],r29
ram:0006a3cc  ld.w 0x24[sp],r28
ram:0006a3d0  addi 0x2c,sp,sp
ram:0006a3d4  jmp [lp]
*/
