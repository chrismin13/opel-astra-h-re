// eeprom_spi_read @ ram:0006a7f0  (198 bytes)

/* (chip address, buffer, length) Waits for the end */

void eeprom_spi_read(uint param_1,undefined4 param_2,undefined2 param_3)

{
  eeprom_select();
  DAT_ram_010aa51c = '\0';
  DAT_ram_010aa51d = '\0';
  DAT_ram_010aa4f4 = 3;
  DAT_ram_010aa4f5 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_010aa4f6 = (undefined1)(param_1 & 0xffff);
  spi_send(&DAT_ram_010aa4f4,3);
  do {
  } while (DAT_ram_010aa51c == '\0');
  DAT_ram_010aa51c = 0;
  spi_receive(param_2,param_3);
  do {
  } while (DAT_ram_010aa51d == '\0');
  DAT_ram_010aa51d = 0;
  eeprom_deselect();
  return;
}


/* ---- disassembly ----
ram:0006a7f0  add -0x10,sp
ram:0006a7f2  st.w lp,0xc[sp]
ram:0006a7f6  st.w r27,0x8[sp]
ram:0006a7fa  st.w r28,0x4[sp]
ram:0006a7fe  st.w r29,0x0[sp]
ram:0006a802  mov r6,r29
ram:0006a804  zxh r29
ram:0006a806  mov r7,r27
ram:0006a808  mov r8,r28
ram:0006a80a  zxh r28
ram:0006a80c  jarl 0x000a410c,lp
ram:0006a810  movhi 0x10b,r0,r1
ram:0006a814  st.b r0,-0x5ae4[r1]
ram:0006a818  movhi 0x10b,r0,r1
ram:0006a81c  st.b r0,-0x5ae3[r1]
ram:0006a820  mov 0x3,r17
ram:0006a822  movhi 0x10b,r0,r1
ram:0006a826  st.b r17,-0x5b0c[r1]
ram:0006a82a  mov 0x10aa4f4,r15
ram:0006a830  addi 0x1,r15,r16
ram:0006a834  mov r29,r14
ram:0006a836  mov r14,r13
ram:0006a838  sar 0x8,r13
ram:0006a83a  andi 0xff,r13,r12
ram:0006a83e  mov r12,r11
ram:0006a840  zxb r11
ram:0006a842  st.b r11,0x0[r16]
ram:0006a846  mov 0x10aa4f4,r17
ram:0006a84c  addi 0x2,r17,r10
ram:0006a850  mov r29,r16
ram:0006a852  andi 0xff,r16,r15
ram:0006a856  mov r15,r14
ram:0006a858  zxb r14
ram:0006a85a  st.b r14,0x0[r10]
ram:0006a85e  mov 0x10aa4f4,r6
ram:0006a864  mov 0x3,r7
ram:0006a866  jarl 0x000a7792,lp
ram:0006a86a  LAB_ram_0006a86a: movhi 0x10b,r0,r13
ram:0006a86e  ld.bu -0x5ae4[r13],r13
ram:0006a872  cmp r0,r13
ram:0006a874  be 0x0006a86a
ram:0006a876  movhi 0x10b,r0,r1
ram:0006a87a  st.b r0,-0x5ae4[r1]
ram:0006a87e  mov r27,r6
ram:0006a880  mov r28,r12
ram:0006a882  mov r12,r7
ram:0006a884  jarl 0x000a773c,lp
ram:0006a888  LAB_ram_0006a888: movhi 0x10b,r0,r11
ram:0006a88c  ld.bu -0x5ae3[r11],r11
ram:0006a890  cmp r0,r11
ram:0006a892  be 0x0006a888
ram:0006a894  movhi 0x10b,r0,r1
ram:0006a898  st.b r0,-0x5ae3[r1]
ram:0006a89c  jarl 0x000a411a,lp
ram:0006a8a0  ld.w 0xc[sp],lp
ram:0006a8a4  ld.w 0x0[sp],r29
ram:0006a8a8  ld.w 0x4[sp],r28
ram:0006a8ac  ld.w 0x8[sp],r27
ram:0006a8b0  addi 0x10,sp,sp
ram:0006a8b4  jmp [lp]
*/
