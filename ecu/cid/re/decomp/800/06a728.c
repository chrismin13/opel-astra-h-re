// eeprom_spi_status @ ram:0006a728  (190 bytes)

/* Status register of the chip */

undefined1 eeprom_spi_status(void)

{
  byte bVar1;
  undefined1 uStack_5;
  
  eeprom_deselect();
  DAT_ram_010aa3f0 = '\0';
  DAT_ram_010aa3f1 = '\0';
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x10);
  eeprom_select();
  DAT_ram_010aa3c8 = 5;
  DAT_ram_010aa3c9 = 0;
  spi_send(&DAT_ram_010aa3c8,1);
  do {
  } while (DAT_ram_010aa3f0 == '\0');
  DAT_ram_010aa3f0 = 0;
  spi_receive(&uStack_5,1);
  do {
  } while (DAT_ram_010aa3f1 == '\0');
  DAT_ram_010aa3f1 = 0;
  eeprom_deselect();
  return uStack_5;
}


/* ---- disassembly ----
ram:0006a728  add -0x8,sp
ram:0006a72a  st.w lp,0x4[sp]
ram:0006a72e  jarl 0x000a3268,lp
ram:0006a732  movhi 0x10b,r0,r1
ram:0006a736  st.b r0,-0x5c10[r1]
ram:0006a73a  movhi 0x10b,r0,r1
ram:0006a73e  st.b r0,-0x5c0f[r1]
ram:0006a742  mov 0x0,r10
ram:0006a744  LAB_ram_0006a744: nop
ram:0006a746  nop
ram:0006a748  nop
ram:0006a74a  nop
ram:0006a74c  nop
ram:0006a74e  nop
ram:0006a750  nop
ram:0006a752  nop
ram:0006a754  nop
ram:0006a756  nop
ram:0006a758  nop
ram:0006a75a  nop
ram:0006a75c  nop
ram:0006a75e  nop
ram:0006a760  nop
ram:0006a762  nop
ram:0006a764  nop
ram:0006a766  nop
ram:0006a768  nop
ram:0006a76a  nop
ram:0006a76c  add 0x1,r10
ram:0006a76e  zxb r10
ram:0006a770  mov r10,r17
ram:0006a772  addi -0x10,r17,r0
ram:0006a776  bnc 0x0006a744
ram:0006a778  jarl 0x000a325a,lp
ram:0006a77c  mov 0x5,r16
ram:0006a77e  movhi 0x10b,r0,r1
ram:0006a782  st.b r16,-0x5c38[r1]
ram:0006a786  mov 0x10aa3c8,r14
ram:0006a78c  addi 0x1,r14,r15
ram:0006a790  st.b r0,0x0[r15]
ram:0006a794  mov 0x10aa3c8,r6
ram:0006a79a  mov 0x1,r7
ram:0006a79c  jarl 0x000a68e0,lp
ram:0006a7a0  LAB_ram_0006a7a0: movhi 0x10b,r0,r13
ram:0006a7a4  ld.bu -0x5c10[r13],r13
ram:0006a7a8  cmp r0,r13
ram:0006a7aa  be 0x0006a7a0
ram:0006a7ac  movhi 0x10b,r0,r1
ram:0006a7b0  st.b r0,-0x5c10[r1]
ram:0006a7b4  movea 0x3,sp,r6
ram:0006a7b8  mov 0x1,r7
ram:0006a7ba  jarl 0x000a688a,lp
ram:0006a7be  LAB_ram_0006a7be: movhi 0x10b,r0,r12
ram:0006a7c2  ld.bu -0x5c0f[r12],r12
ram:0006a7c6  cmp r0,r12
ram:0006a7c8  be 0x0006a7be
ram:0006a7ca  movhi 0x10b,r0,r1
ram:0006a7ce  st.b r0,-0x5c0f[r1]
ram:0006a7d2  jarl 0x000a3268,lp
ram:0006a7d6  ld.bu 0x3[sp],r11
ram:0006a7da  zxb r11
ram:0006a7dc  mov r11,r10
ram:0006a7de  ld.w 0x4[sp],lp
ram:0006a7e2  add 0x8,sp
ram:0006a7e4  jmp [lp]
*/
