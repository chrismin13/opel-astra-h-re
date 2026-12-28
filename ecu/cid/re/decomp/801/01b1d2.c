// dtc_shadow_write @ ram:0001b1d2  (108 bytes)

/* (offset, len, src) Fault memory loaded from the EEPROM */

void dtc_shadow_write(uint param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = dtc_shadow_size();
  if ((int)((param_2 & 0xffff) + (param_1 & 0xffff)) <= iVar1) {
    memcpy(&dtc_memory + (param_1 & 0xffff),param_3,param_2 & 0xffff);
  }
  DAT_ram_0108000b = 1;
  return;
}


/* ---- disassembly ----
ram:0001b1d2  addi -0x14,sp,sp
ram:0001b1d6  st.w lp,0x10[sp]
ram:0001b1da  st.w r26,0xc[sp]
ram:0001b1de  st.w r27,0x8[sp]
ram:0001b1e2  st.w r28,0x4[sp]
ram:0001b1e6  st.w r29,0x0[sp]
ram:0001b1ea  mov r6,r29
ram:0001b1ec  zxh r29
ram:0001b1ee  mov r7,r28
ram:0001b1f0  zxh r28
ram:0001b1f2  mov r8,r26
ram:0001b1f4  mov r29,r10
ram:0001b1f6  mov r28,r11
ram:0001b1f8  mov r11,r27
ram:0001b1fa  add r10,r27
ram:0001b1fc  jarl 0x0001b180,lp
ram:0001b200  cmp r10,r27
ram:0001b202  bgt 0x0001b21a
ram:0001b204  mov 0x10d5576,r16
ram:0001b20a  mov r29,r17
ram:0001b20c  add r16,r17
ram:0001b20e  mov r17,r6
ram:0001b210  mov r26,r7
ram:0001b212  mov r28,r15
ram:0001b214  mov r15,r8
ram:0001b216  jarl 0x000aacf8,lp
ram:0001b21a  LAB_ram_0001b21a: mov 0x1,r14
ram:0001b21c  movhi 0x108,r0,r1
ram:0001b220  st.b r14,0xb[r1]
ram:0001b224  ld.w 0x10[sp],lp
ram:0001b228  ld.w 0x0[sp],r29
ram:0001b22c  ld.w 0x4[sp],r28
ram:0001b230  ld.w 0x8[sp],r27
ram:0001b234  ld.w 0xc[sp],r26
ram:0001b238  addi 0x14,sp,sp
ram:0001b23c  jmp [lp]
*/
