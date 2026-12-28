// eeprom_spi_write @ ram:0006a7e6  (580 bytes)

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
  DAT_ram_010aa3f0 = '\0';
  DAT_ram_010aa3c8 = 6;
  DAT_ram_010aa3c9 = 0;
  spi_send(&DAT_ram_010aa3c8,1);
  do {
  } while (DAT_ram_010aa3f0 == '\0');
  DAT_ram_010aa3f0 = '\0';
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
    DAT_ram_010aa3c8 = 2;
    DAT_ram_010aa3c9 = (undefined1)(uVar3 + (param_1 & 0xffff) >> 8);
    DAT_ram_010aa3ca = (char)uVar3 + (char)(param_1 & 0xffff);
    for (uVar1 = 0; ((int)uVar1 < (int)((param_3 & 0xffff) - uVar3) && (uVar1 < 0x20));
        uVar1 = uVar1 + 1 & 0xffff) {
      (&DAT_ram_010aa3cb)[uVar1] = *(undefined1 *)(uVar1 + uVar3 + param_2);
    }
    uVar3 = uVar3 + uVar1 & 0xffff;
    spi_send(&DAT_ram_010aa3c8,uVar1 + 3 & 0xffff);
    do {
    } while (DAT_ram_010aa3f0 == '\0');
    DAT_ram_010aa3f0 = '\0';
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
ram:0006a7e6  addi -0x14,sp,sp
ram:0006a7ea  st.w lp,0x10[sp]
ram:0006a7ee  st.w r26,0xc[sp]
ram:0006a7f2  st.w r27,0x8[sp]
ram:0006a7f6  st.w r28,0x4[sp]
ram:0006a7fa  st.w r29,0x0[sp]
ram:0006a7fe  mov r6,r28
ram:0006a800  zxh r28
ram:0006a802  mov r7,r26
ram:0006a804  mov r8,r27
ram:0006a806  zxh r27
ram:0006a808  jarl 0x000a3268,lp
ram:0006a80c  mov 0x0,r10
ram:0006a80e  LAB_ram_0006a80e: nop
ram:0006a810  nop
ram:0006a812  nop
ram:0006a814  nop
ram:0006a816  nop
ram:0006a818  nop
ram:0006a81a  nop
ram:0006a81c  nop
ram:0006a81e  nop
ram:0006a820  nop
ram:0006a822  nop
ram:0006a824  nop
ram:0006a826  nop
ram:0006a828  nop
ram:0006a82a  nop
ram:0006a82c  nop
ram:0006a82e  nop
ram:0006a830  nop
ram:0006a832  nop
ram:0006a834  nop
ram:0006a836  add 0x1,r10
ram:0006a838  zxb r10
ram:0006a83a  mov r10,r17
ram:0006a83c  addi -0x10,r17,r0
ram:0006a840  bnc 0x0006a80e
ram:0006a842  jarl 0x000a325a,lp
ram:0006a846  movhi 0x10b,r0,r1
ram:0006a84a  st.b r0,-0x5c10[r1]
ram:0006a84e  mov 0x6,r16
ram:0006a850  movhi 0x10b,r0,r1
ram:0006a854  st.b r16,-0x5c38[r1]
ram:0006a858  mov 0x10aa3c8,r14
ram:0006a85e  addi 0x1,r14,r15
ram:0006a862  st.b r0,0x0[r15]
ram:0006a866  mov 0x10aa3c8,r6
ram:0006a86c  mov 0x1,r7
ram:0006a86e  jarl 0x000a68e0,lp
ram:0006a872  LAB_ram_0006a872: movhi 0x10b,r0,r13
ram:0006a876  ld.bu -0x5c10[r13],r13
ram:0006a87a  cmp r0,r13
ram:0006a87c  be 0x0006a872
ram:0006a87e  movhi 0x10b,r0,r1
ram:0006a882  st.b r0,-0x5c10[r1]
ram:0006a886  jarl 0x000a3268,lp
ram:0006a88a  mov 0x0,r10
ram:0006a88c  LAB_ram_0006a88c: nop
ram:0006a88e  nop
ram:0006a890  nop
ram:0006a892  nop
ram:0006a894  nop
ram:0006a896  nop
ram:0006a898  nop
ram:0006a89a  nop
ram:0006a89c  nop
ram:0006a89e  nop
ram:0006a8a0  nop
ram:0006a8a2  nop
ram:0006a8a4  nop
ram:0006a8a6  nop
ram:0006a8a8  nop
ram:0006a8aa  nop
ram:0006a8ac  nop
ram:0006a8ae  nop
ram:0006a8b0  nop
ram:0006a8b2  nop
ram:0006a8b4  add 0x1,r10
ram:0006a8b6  zxb r10
ram:0006a8b8  mov r10,r12
ram:0006a8ba  addi -0x10,r12,r0
ram:0006a8be  bnc 0x0006a88c
ram:0006a8c0  mov 0x0,r10
ram:0006a8c2  LAB_ram_0006a8c2: nop
ram:0006a8c4  nop
ram:0006a8c6  nop
ram:0006a8c8  nop
ram:0006a8ca  nop
ram:0006a8cc  nop
ram:0006a8ce  nop
ram:0006a8d0  nop
ram:0006a8d2  nop
ram:0006a8d4  nop
ram:0006a8d6  nop
ram:0006a8d8  nop
ram:0006a8da  nop
ram:0006a8dc  nop
ram:0006a8de  nop
ram:0006a8e0  nop
ram:0006a8e2  nop
ram:0006a8e4  nop
ram:0006a8e6  nop
ram:0006a8e8  nop
ram:0006a8ea  add 0x1,r10
ram:0006a8ec  zxb r10
ram:0006a8ee  mov r10,r11
ram:0006a8f0  addi -0x10,r11,r0
ram:0006a8f4  bnc 0x0006a8c2
ram:0006a8f6  mov 0x0,r29
ram:0006a8f8  jarl 0x000a325a,lp
ram:0006a8fc  LAB_ram_0006a8fc: mov 0x2,r10
ram:0006a8fe  movhi 0x10b,r0,r1
ram:0006a902  st.b r10,-0x5c38[r1]
ram:0006a906  mov 0x10aa3c8,r16
ram:0006a90c  addi 0x1,r16,r17
ram:0006a910  mov r28,r15
ram:0006a912  mov r29,r14
ram:0006a914  mov r14,r13
ram:0006a916  add r15,r13
ram:0006a918  mov r13,r12
ram:0006a91a  sar 0x8,r12
ram:0006a91c  andi 0xff,r12,r11
ram:0006a920  mov r11,r10
ram:0006a922  zxb r10
ram:0006a924  st.b r10,0x0[r17]
ram:0006a928  mov 0x10aa3c8,r16
ram:0006a92e  addi 0x2,r16,r17
ram:0006a932  mov r28,r15
ram:0006a934  mov r29,r14
ram:0006a936  mov r14,r13
ram:0006a938  add r15,r13
ram:0006a93a  andi 0xff,r13,r12
ram:0006a93e  mov r12,r11
ram:0006a940  zxb r11
ram:0006a942  st.b r11,0x0[r17]
ram:0006a946  mov 0x0,r9
ram:0006a948  br 0x0006a972
ram:0006a94a  LAB_ram_0006a94a: mov 0x10aa3c8,r17
ram:0006a950  addi 0x3,r17,r10
ram:0006a954  mov r9,r16
ram:0006a956  mov r16,r15
ram:0006a958  add r10,r15
ram:0006a95a  mov r29,r14
ram:0006a95c  mov r9,r13
ram:0006a95e  mov r13,r12
ram:0006a960  add r14,r12
ram:0006a962  mov r12,r11
ram:0006a964  add r26,r11
ram:0006a966  ld.bu 0x0[r11],r10
ram:0006a96a  st.b r10,0x0[r15]
ram:0006a96e  add 0x1,r9
ram:0006a970  zxh r9
ram:0006a972  LAB_ram_0006a972: mov r9,r17
ram:0006a974  mov r27,r16
ram:0006a976  mov r29,r15
ram:0006a978  mov r16,r14
ram:0006a97a  sub r15,r14
ram:0006a97c  cmp r14,r17
ram:0006a97e  blt 0x0006a982
ram:0006a980  br 0x0006a98a
ram:0006a982  LAB_ram_0006a982: mov r9,r13
ram:0006a984  addi -0x20,r13,r0
ram:0006a988  bnc 0x0006a94a
ram:0006a98a  LAB_ram_0006a98a: mov r9,r12
ram:0006a98c  mov r12,r11
ram:0006a98e  add r11,r29
ram:0006a990  zxh r29
ram:0006a992  mov r9,r10
ram:0006a994  addi 0x3,r10,r17
ram:0006a998  mov r17,r16
ram:0006a99a  zxh r16
ram:0006a99c  mov r16,r15
ram:0006a99e  mov r15,r7
ram:0006a9a0  mov 0x10aa3c8,r6
ram:0006a9a6  jarl 0x000a68e0,lp
ram:0006a9aa  LAB_ram_0006a9aa: movhi 0x10b,r0,r14
ram:0006a9ae  ld.bu -0x5c10[r14],r14
ram:0006a9b2  cmp r0,r14
ram:0006a9b4  be 0x0006a9aa
ram:0006a9b6  movhi 0x10b,r0,r1
ram:0006a9ba  st.b r0,-0x5c10[r1]
ram:0006a9be  mov 0x0,r10
ram:0006a9c0  LAB_ram_0006a9c0: nop
ram:0006a9c2  nop
ram:0006a9c4  nop
ram:0006a9c6  nop
ram:0006a9c8  nop
ram:0006a9ca  nop
ram:0006a9cc  nop
ram:0006a9ce  nop
ram:0006a9d0  nop
ram:0006a9d2  nop
ram:0006a9d4  nop
ram:0006a9d6  nop
ram:0006a9d8  nop
ram:0006a9da  nop
ram:0006a9dc  nop
ram:0006a9de  nop
ram:0006a9e0  nop
ram:0006a9e2  nop
ram:0006a9e4  nop
ram:0006a9e6  nop
ram:0006a9e8  add 0x1,r10
ram:0006a9ea  zxb r10
ram:0006a9ec  mov r10,r13
ram:0006a9ee  addi -0x10,r13,r0
ram:0006a9f2  bnc 0x0006a9c0
ram:0006a9f4  jarl 0x000a3268,lp
ram:0006a9f8  LAB_ram_0006a9f8: jarl 0x0006a728,lp
ram:0006a9fc  andi 0x1,r10,r10
ram:0006aa00  cmp r0,r10
ram:0006aa02  bne 0x0006a9f8
ram:0006aa04  mov r29,r12
ram:0006aa06  mov r27,r11
ram:0006aa08  cmp r11,r12
ram:0006aa0a  bnc 0x0006aa10
ram:0006aa0c  jr 0x0006a8fc
ram:0006aa10  LAB_ram_0006aa10: ld.w 0x10[sp],lp
ram:0006aa14  ld.w 0x0[sp],r29
ram:0006aa18  ld.w 0x4[sp],r28
ram:0006aa1c  ld.w 0x8[sp],r27
ram:0006aa20  ld.w 0xc[sp],r26
ram:0006aa24  addi 0x14,sp,sp
ram:0006aa28  jmp [lp]
*/
