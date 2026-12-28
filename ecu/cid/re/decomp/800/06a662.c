// eeprom_spi_read @ ram:0006a662  (198 bytes)

/* (chip address, buffer, length) Waits for the end */

void eeprom_spi_read(uint param_1,undefined4 param_2,undefined2 param_3)

{
  eeprom_select();
  DAT_ram_010aa3f0 = '\0';
  DAT_ram_010aa3f1 = '\0';
  DAT_ram_010aa3c8 = 3;
  DAT_ram_010aa3c9 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_010aa3ca = (undefined1)(param_1 & 0xffff);
  spi_send(&DAT_ram_010aa3c8,3);
  do {
  } while (DAT_ram_010aa3f0 == '\0');
  DAT_ram_010aa3f0 = 0;
  spi_receive(param_2,param_3);
  do {
  } while (DAT_ram_010aa3f1 == '\0');
  DAT_ram_010aa3f1 = 0;
  eeprom_deselect();
  return;
}


/* ---- disassembly ----
ram:0006a662  add -0x10,sp
ram:0006a664  st.w lp,0xc[sp]
ram:0006a668  st.w r27,0x8[sp]
ram:0006a66c  st.w r28,0x4[sp]
ram:0006a670  st.w r29,0x0[sp]
ram:0006a674  mov r6,r29
ram:0006a676  zxh r29
ram:0006a678  mov r7,r27
ram:0006a67a  mov r8,r28
ram:0006a67c  zxh r28
ram:0006a67e  jarl 0x000a325a,lp
ram:0006a682  movhi 0x10b,r0,r1
ram:0006a686  st.b r0,-0x5c10[r1]
ram:0006a68a  movhi 0x10b,r0,r1
ram:0006a68e  st.b r0,-0x5c0f[r1]
ram:0006a692  mov 0x3,r17
ram:0006a694  movhi 0x10b,r0,r1
ram:0006a698  st.b r17,-0x5c38[r1]
ram:0006a69c  mov 0x10aa3c8,r15
ram:0006a6a2  addi 0x1,r15,r16
ram:0006a6a6  mov r29,r14
ram:0006a6a8  mov r14,r13
ram:0006a6aa  sar 0x8,r13
ram:0006a6ac  andi 0xff,r13,r12
ram:0006a6b0  mov r12,r11
ram:0006a6b2  zxb r11
ram:0006a6b4  st.b r11,0x0[r16]
ram:0006a6b8  mov 0x10aa3c8,r17
ram:0006a6be  addi 0x2,r17,r10
ram:0006a6c2  mov r29,r16
ram:0006a6c4  andi 0xff,r16,r15
ram:0006a6c8  mov r15,r14
ram:0006a6ca  zxb r14
ram:0006a6cc  st.b r14,0x0[r10]
ram:0006a6d0  mov 0x10aa3c8,r6
ram:0006a6d6  mov 0x3,r7
ram:0006a6d8  jarl 0x000a68e0,lp
ram:0006a6dc  LAB_ram_0006a6dc: movhi 0x10b,r0,r13
ram:0006a6e0  ld.bu -0x5c10[r13],r13
ram:0006a6e4  cmp r0,r13
ram:0006a6e6  be 0x0006a6dc
ram:0006a6e8  movhi 0x10b,r0,r1
ram:0006a6ec  st.b r0,-0x5c10[r1]
ram:0006a6f0  mov r27,r6
ram:0006a6f2  mov r28,r12
ram:0006a6f4  mov r12,r7
ram:0006a6f6  jarl 0x000a688a,lp
ram:0006a6fa  LAB_ram_0006a6fa: movhi 0x10b,r0,r11
ram:0006a6fe  ld.bu -0x5c0f[r11],r11
ram:0006a702  cmp r0,r11
ram:0006a704  be 0x0006a6fa
ram:0006a706  movhi 0x10b,r0,r1
ram:0006a70a  st.b r0,-0x5c0f[r1]
ram:0006a70e  jarl 0x000a3268,lp
ram:0006a712  ld.w 0xc[sp],lp
ram:0006a716  ld.w 0x0[sp],r29
ram:0006a71a  ld.w 0x4[sp],r28
ram:0006a71e  ld.w 0x8[sp],r27
ram:0006a722  addi 0x10,sp,sp
ram:0006a726  jmp [lp]
*/
