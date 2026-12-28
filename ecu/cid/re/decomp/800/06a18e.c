// eeprom_page_ok @ ram:0006a18e  (186 bytes)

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
    DAT_ram_010aa3f2 = 1;
    eeprom_spi_read((param_1 & 0xff) << 5,local_2c,0x20);
    DAT_ram_010aa3f2 = 0;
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
ram:0006a18e  addi -0x2c,sp,sp
ram:0006a192  st.w lp,0x28[sp]
ram:0006a196  st.w r28,0x24[sp]
ram:0006a19a  st.w r29,0x20[sp]
ram:0006a19e  mov r6,r10
ram:0006a1a0  zxb r10
ram:0006a1a2  mov 0x1,r28
ram:0006a1a4  mov 0x0,r29
ram:0006a1a6  mov r10,r17
ram:0006a1a8  cmp r0,r17
ram:0006a1aa  be 0x0006a22e
ram:0006a1ac  mov 0x1,r16
ram:0006a1ae  movhi 0x10b,r0,r1
ram:0006a1b2  st.b r16,-0x5c0e[r1]
ram:0006a1b6  mov r10,r14
ram:0006a1b8  shl 0x5,r14
ram:0006a1ba  mov r14,r15
ram:0006a1bc  mov r15,r13
ram:0006a1be  zxh r13
ram:0006a1c0  mov r13,r12
ram:0006a1c2  mov r12,r6
ram:0006a1c4  movea 0x0,sp,r7
ram:0006a1c8  movea 0x20,r0,r8
ram:0006a1cc  jarl 0x0006a662,lp
ram:0006a1d0  movhi 0x10b,r0,r1
ram:0006a1d4  st.b r0,-0x5c0e[r1]
ram:0006a1d8  movea 0x0,sp,r10
ram:0006a1dc  addi 0x1e,r10,r11
ram:0006a1e0  ld.hu 0x0[r11],r8
ram:0006a1e4  mov 0x0,r9
ram:0006a1e6  LAB_ram_0006a1e6: andi 0x1,r9,r17
ram:0006a1ea  mov r17,r16
ram:0006a1ec  cmp r0,r16
ram:0006a1ee  be 0x0006a204
ram:0006a1f0  movea 0x0,sp,r14
ram:0006a1f4  mov r9,r15
ram:0006a1f6  add r14,r15
ram:0006a1f8  ld.bu 0x0[r15],r13
ram:0006a1fc  mov r13,r12
ram:0006a1fe  add r12,r29
ram:0006a200  zxh r29
ram:0006a202  br 0x0006a218
ram:0006a204  LAB_ram_0006a204: movea 0x0,sp,r10
ram:0006a208  mov r9,r11
ram:0006a20a  add r10,r11
ram:0006a20c  ld.bu 0x0[r11],r17
ram:0006a210  mov r17,r16
ram:0006a212  shl 0x8,r16
ram:0006a214  add r16,r29
ram:0006a216  zxh r29
ram:0006a218  LAB_ram_0006a218: add 0x1,r9
ram:0006a21a  zxb r9
ram:0006a21c  mov r9,r15
ram:0006a21e  addi -0x1e,r15,r0
ram:0006a222  bnc 0x0006a1e6
ram:0006a224  mov r8,r14
ram:0006a226  mov r29,r13
ram:0006a228  cmp r13,r14
ram:0006a22a  be 0x0006a22e
ram:0006a22c  mov 0x0,r28
ram:0006a22e  LAB_ram_0006a22e: mov r28,r12
ram:0006a230  mov r12,r11
ram:0006a232  zxb r11
ram:0006a234  mov r11,r10
ram:0006a236  ld.w 0x28[sp],lp
ram:0006a23a  ld.w 0x20[sp],r29
ram:0006a23e  ld.w 0x24[sp],r28
ram:0006a242  addi 0x2c,sp,sp
ram:0006a246  jmp [lp]
*/
