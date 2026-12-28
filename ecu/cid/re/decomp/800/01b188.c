// dtc_shadow_read @ ram:0001b188  (74 bytes)

/* (offset, len, dst) Fault memory copy in RAM for the EEPROM writer; clears the mark at offset 0 */

undefined1 dtc_shadow_read(uint param_1,undefined2 param_2,undefined4 param_3)

{
  if ((param_1 & 0xffff) == 0) {
    DAT_ram_0108000b = 0;
  }
  memcpy(param_3,&dtc_memory + (param_1 & 0xffff),param_2);
  return DAT_ram_0108000b;
}


/* ---- disassembly ----
ram:0001b188  add -0x4,sp
ram:0001b18a  st.w lp,0x0[sp]
ram:0001b18e  mov r6,r10
ram:0001b190  zxh r10
ram:0001b192  mov r7,r11
ram:0001b194  zxh r11
ram:0001b196  mov r8,r12
ram:0001b198  mov r10,r17
ram:0001b19a  cmp r0,r17
ram:0001b19c  bne 0x0001b1a6
ram:0001b19e  movhi 0x108,r0,r1
ram:0001b1a2  st.b r0,0xb[r1]
ram:0001b1a6  LAB_ram_0001b1a6: mov r12,r6
ram:0001b1a8  mov 0x10d4c4e,r15
ram:0001b1ae  mov r10,r16
ram:0001b1b0  add r15,r16
ram:0001b1b2  mov r16,r7
ram:0001b1b4  mov r11,r14
ram:0001b1b6  mov r14,r8
ram:0001b1b8  jarl 0x000a9e48,lp
ram:0001b1bc  movhi 0x108,r0,r13
ram:0001b1c0  ld.bu 0xb[r13],r13
ram:0001b1c4  mov r13,r11
ram:0001b1c6  zxb r11
ram:0001b1c8  mov r11,r10
ram:0001b1ca  ld.w 0x0[sp],lp
ram:0001b1ce  add 0x4,sp
ram:0001b1d0  jmp [lp]
*/
