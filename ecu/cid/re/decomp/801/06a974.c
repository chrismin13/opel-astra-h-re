// eeprom_spi_write @ ram:0006a974  (580 bytes)

/* (chip address, data, length) Waits for the end */

void eeprom_spi_write(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  eeprom_deselect();
  bVar2 = 0;
  do {
    bVar2 = bVar2 + 1;
  } while (bVar2 < 0x10);
  eeprom_select();
  DAT_ram_010aa51c = '\0';
  DAT_ram_010aa4f4 = 6;
  DAT_ram_010aa4f5 = 0;
  spi_send(&DAT_ram_010aa4f4,1);
  do {
  } while (DAT_ram_010aa51c == '\0');
  DAT_ram_010aa51c = '\0';
  eeprom_deselect();
  bVar2 = 0;
  do {
    bVar2 = bVar2 + 1;
  } while (bVar2 < 0x10);
  bVar2 = 0;
  do {
    bVar2 = bVar2 + 1;
  } while (bVar2 < 0x10);
  uVar3 = 0;
  eeprom_select();
  do {
    DAT_ram_010aa4f4 = 2;
    DAT_ram_010aa4f5 = (undefined1)(uVar3 + (param_1 & 0xffff) >> 8);
    DAT_ram_010aa4f6 = (char)uVar3 + (char)(param_1 & 0xffff);
    for (uVar1 = 0; ((int)uVar1 < (int)((param_3 & 0xffff) - uVar3) && (uVar1 < 0x20));
        uVar1 = uVar1 + 1 & 0xffff) {
      (&DAT_ram_010aa4f7)[uVar1] = *(undefined1 *)(uVar1 + uVar3 + param_2);
    }
    uVar3 = uVar3 + uVar1 & 0xffff;
    spi_send(&DAT_ram_010aa4f4,uVar1 + 3 & 0xffff);
    do {
    } while (DAT_ram_010aa51c == '\0');
    DAT_ram_010aa51c = '\0';
    bVar2 = 0;
    do {
      bVar2 = bVar2 + 1;
    } while (bVar2 < 0x10);
    eeprom_deselect();
    do {
      uVar1 = eeprom_spi_status();
    } while ((uVar1 & 1) != 0);
  } while (uVar3 < (param_3 & 0xffff));
  return;
}


/* ---- disassembly ----
ram:0006a974  addi -0x14,sp,sp
ram:0006a978  st.w lp,0x10[sp]
ram:0006a97c  st.w r26,0xc[sp]
ram:0006a980  st.w r27,0x8[sp]
ram:0006a984  st.w r28,0x4[sp]
ram:0006a988  st.w r29,0x0[sp]
ram:0006a98c  mov r6,r28
ram:0006a98e  zxh r28
ram:0006a990  mov r7,r26
ram:0006a992  mov r8,r27
ram:0006a994  zxh r27
ram:0006a996  jarl 0x000a411a,lp
ram:0006a99a  mov 0x0,r10
ram:0006a99c  LAB_ram_0006a99c: nop
ram:0006a99e  nop
ram:0006a9a0  nop
ram:0006a9a2  nop
ram:0006a9a4  nop
ram:0006a9a6  nop
ram:0006a9a8  nop
ram:0006a9aa  nop
ram:0006a9ac  nop
ram:0006a9ae  nop
ram:0006a9b0  nop
ram:0006a9b2  nop
ram:0006a9b4  nop
ram:0006a9b6  nop
ram:0006a9b8  nop
ram:0006a9ba  nop
ram:0006a9bc  nop
ram:0006a9be  nop
ram:0006a9c0  nop
ram:0006a9c2  nop
ram:0006a9c4  add 0x1,r10
ram:0006a9c6  zxb r10
ram:0006a9c8  mov r10,r17
ram:0006a9ca  addi -0x10,r17,r0
ram:0006a9ce  bnc 0x0006a99c
ram:0006a9d0  jarl 0x000a410c,lp
ram:0006a9d4  movhi 0x10b,r0,r1
ram:0006a9d8  st.b r0,-0x5ae4[r1]
ram:0006a9dc  mov 0x6,r16
ram:0006a9de  movhi 0x10b,r0,r1
ram:0006a9e2  st.b r16,-0x5b0c[r1]
ram:0006a9e6  mov 0x10aa4f4,r14
ram:0006a9ec  addi 0x1,r14,r15
ram:0006a9f0  st.b r0,0x0[r15]
ram:0006a9f4  mov 0x10aa4f4,r6
ram:0006a9fa  mov 0x1,r7
ram:0006a9fc  jarl 0x000a7792,lp
ram:0006aa00  LAB_ram_0006aa00: movhi 0x10b,r0,r13
ram:0006aa04  ld.bu -0x5ae4[r13],r13
ram:0006aa08  cmp r0,r13
ram:0006aa0a  be 0x0006aa00
ram:0006aa0c  movhi 0x10b,r0,r1
ram:0006aa10  st.b r0,-0x5ae4[r1]
ram:0006aa14  jarl 0x000a411a,lp
ram:0006aa18  mov 0x0,r10
ram:0006aa1a  LAB_ram_0006aa1a: nop
ram:0006aa1c  nop
ram:0006aa1e  nop
ram:0006aa20  nop
ram:0006aa22  nop
ram:0006aa24  nop
ram:0006aa26  nop
ram:0006aa28  nop
ram:0006aa2a  nop
ram:0006aa2c  nop
ram:0006aa2e  nop
ram:0006aa30  nop
ram:0006aa32  nop
ram:0006aa34  nop
ram:0006aa36  nop
ram:0006aa38  nop
ram:0006aa3a  nop
ram:0006aa3c  nop
ram:0006aa3e  nop
ram:0006aa40  nop
ram:0006aa42  add 0x1,r10
ram:0006aa44  zxb r10
ram:0006aa46  mov r10,r12
ram:0006aa48  addi -0x10,r12,r0
ram:0006aa4c  bnc 0x0006aa1a
ram:0006aa4e  mov 0x0,r10
ram:0006aa50  LAB_ram_0006aa50: nop
ram:0006aa52  nop
ram:0006aa54  nop
ram:0006aa56  nop
ram:0006aa58  nop
ram:0006aa5a  nop
ram:0006aa5c  nop
ram:0006aa5e  nop
ram:0006aa60  nop
ram:0006aa62  nop
ram:0006aa64  nop
ram:0006aa66  nop
ram:0006aa68  nop
ram:0006aa6a  nop
ram:0006aa6c  nop
ram:0006aa6e  nop
ram:0006aa70  nop
ram:0006aa72  nop
ram:0006aa74  nop
ram:0006aa76  nop
ram:0006aa78  add 0x1,r10
ram:0006aa7a  zxb r10
ram:0006aa7c  mov r10,r11
ram:0006aa7e  addi -0x10,r11,r0
ram:0006aa82  bnc 0x0006aa50
ram:0006aa84  mov 0x0,r29
ram:0006aa86  jarl 0x000a410c,lp
ram:0006aa8a  LAB_ram_0006aa8a: mov 0x2,r10
ram:0006aa8c  movhi 0x10b,r0,r1
ram:0006aa90  st.b r10,-0x5b0c[r1]
ram:0006aa94  mov 0x10aa4f4,r16
ram:0006aa9a  addi 0x1,r16,r17
ram:0006aa9e  mov r28,r15
ram:0006aaa0  mov r29,r14
ram:0006aaa2  mov r14,r13
ram:0006aaa4  add r15,r13
ram:0006aaa6  mov r13,r12
ram:0006aaa8  sar 0x8,r12
ram:0006aaaa  andi 0xff,r12,r11
ram:0006aaae  mov r11,r10
ram:0006aab0  zxb r10
ram:0006aab2  st.b r10,0x0[r17]
ram:0006aab6  mov 0x10aa4f4,r16
ram:0006aabc  addi 0x2,r16,r17
ram:0006aac0  mov r28,r15
ram:0006aac2  mov r29,r14
ram:0006aac4  mov r14,r13
ram:0006aac6  add r15,r13
ram:0006aac8  andi 0xff,r13,r12
ram:0006aacc  mov r12,r11
ram:0006aace  zxb r11
ram:0006aad0  st.b r11,0x0[r17]
ram:0006aad4  mov 0x0,r9
ram:0006aad6  br 0x0006ab00
ram:0006aad8  LAB_ram_0006aad8: mov 0x10aa4f4,r17
ram:0006aade  addi 0x3,r17,r10
ram:0006aae2  mov r9,r16
ram:0006aae4  mov r16,r15
ram:0006aae6  add r10,r15
ram:0006aae8  mov r29,r14
ram:0006aaea  mov r9,r13
ram:0006aaec  mov r13,r12
ram:0006aaee  add r14,r12
ram:0006aaf0  mov r12,r11
ram:0006aaf2  add r26,r11
ram:0006aaf4  ld.bu 0x0[r11],r10
ram:0006aaf8  st.b r10,0x0[r15]
ram:0006aafc  add 0x1,r9
ram:0006aafe  zxh r9
ram:0006ab00  LAB_ram_0006ab00: mov r9,r17
ram:0006ab02  mov r27,r16
ram:0006ab04  mov r29,r15
ram:0006ab06  mov r16,r14
ram:0006ab08  sub r15,r14
ram:0006ab0a  cmp r14,r17
ram:0006ab0c  blt 0x0006ab10
ram:0006ab0e  br 0x0006ab18
ram:0006ab10  LAB_ram_0006ab10: mov r9,r13
ram:0006ab12  addi -0x20,r13,r0
ram:0006ab16  bnc 0x0006aad8
ram:0006ab18  LAB_ram_0006ab18: mov r9,r12
ram:0006ab1a  mov r12,r11
ram:0006ab1c  add r11,r29
ram:0006ab1e  zxh r29
ram:0006ab20  mov r9,r10
ram:0006ab22  addi 0x3,r10,r17
ram:0006ab26  mov r17,r16
ram:0006ab28  zxh r16
ram:0006ab2a  mov r16,r15
ram:0006ab2c  mov r15,r7
ram:0006ab2e  mov 0x10aa4f4,r6
ram:0006ab34  jarl 0x000a7792,lp
ram:0006ab38  LAB_ram_0006ab38: movhi 0x10b,r0,r14
ram:0006ab3c  ld.bu -0x5ae4[r14],r14
ram:0006ab40  cmp r0,r14
ram:0006ab42  be 0x0006ab38
ram:0006ab44  movhi 0x10b,r0,r1
ram:0006ab48  st.b r0,-0x5ae4[r1]
ram:0006ab4c  mov 0x0,r10
ram:0006ab4e  LAB_ram_0006ab4e: nop
ram:0006ab50  nop
ram:0006ab52  nop
ram:0006ab54  nop
ram:0006ab56  nop
ram:0006ab58  nop
ram:0006ab5a  nop
ram:0006ab5c  nop
ram:0006ab5e  nop
ram:0006ab60  nop
ram:0006ab62  nop
ram:0006ab64  nop
ram:0006ab66  nop
ram:0006ab68  nop
ram:0006ab6a  nop
ram:0006ab6c  nop
ram:0006ab6e  nop
ram:0006ab70  nop
ram:0006ab72  nop
ram:0006ab74  nop
ram:0006ab76  add 0x1,r10
ram:0006ab78  zxb r10
ram:0006ab7a  mov r10,r13
ram:0006ab7c  addi -0x10,r13,r0
ram:0006ab80  bnc 0x0006ab4e
ram:0006ab82  jarl 0x000a411a,lp
ram:0006ab86  LAB_ram_0006ab86: jarl 0x0006a8b6,lp
ram:0006ab8a  andi 0x1,r10,r10
ram:0006ab8e  cmp r0,r10
ram:0006ab90  bne 0x0006ab86
ram:0006ab92  mov r29,r12
ram:0006ab94  mov r27,r11
ram:0006ab96  cmp r11,r12
ram:0006ab98  bnc 0x0006ab9e
ram:0006ab9a  jr 0x0006aa8a
ram:0006ab9e  LAB_ram_0006ab9e: ld.w 0x10[sp],lp
ram:0006aba2  ld.w 0x0[sp],r29
ram:0006aba6  ld.w 0x4[sp],r28
ram:0006abaa  ld.w 0x8[sp],r27
ram:0006abae  ld.w 0xc[sp],r26
ram:0006abb2  addi 0x14,sp,sp
ram:0006abb6  jmp [lp]
*/
