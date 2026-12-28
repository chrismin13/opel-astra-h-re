// dtc_shadow2_write @ ram:0001e8ce  (108 bytes)

/* Unused */

void dtc_shadow2_write(uint param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = dtc_shadow2_size();
  if ((int)((param_2 & 0xffff) + (param_1 & 0xffff)) <= iVar1) {
    memcpy(&dtc_memory + (param_1 & 0xffff),param_3,param_2 & 0xffff);
  }
  DAT_ram_0108000d = 1;
  return;
}


/* ---- disassembly ----
ram:0001e8ce  addi -0x14,sp,sp
ram:0001e8d2  st.w lp,0x10[sp]
ram:0001e8d6  st.w r26,0xc[sp]
ram:0001e8da  st.w r27,0x8[sp]
ram:0001e8de  st.w r28,0x4[sp]
ram:0001e8e2  st.w r29,0x0[sp]
ram:0001e8e6  mov r6,r29
ram:0001e8e8  zxh r29
ram:0001e8ea  mov r7,r28
ram:0001e8ec  zxh r28
ram:0001e8ee  mov r8,r26
ram:0001e8f0  mov r29,r10
ram:0001e8f2  mov r28,r11
ram:0001e8f4  mov r11,r27
ram:0001e8f6  add r10,r27
ram:0001e8f8  jarl 0x0001e87c,lp
ram:0001e8fc  cmp r10,r27
ram:0001e8fe  bgt 0x0001e916
ram:0001e900  mov 0x10d4c4e,r16
ram:0001e906  mov r29,r17
ram:0001e908  add r16,r17
ram:0001e90a  mov r17,r6
ram:0001e90c  mov r26,r7
ram:0001e90e  mov r28,r15
ram:0001e910  mov r15,r8
ram:0001e912  jarl 0x000a9e48,lp
ram:0001e916  LAB_ram_0001e916: mov 0x1,r14
ram:0001e918  movhi 0x108,r0,r1
ram:0001e91c  st.b r14,0xd[r1]
ram:0001e920  ld.w 0x10[sp],lp
ram:0001e924  ld.w 0x0[sp],r29
ram:0001e928  ld.w 0x4[sp],r28
ram:0001e92c  ld.w 0x8[sp],r27
ram:0001e930  ld.w 0xc[sp],r26
ram:0001e934  addi 0x14,sp,sp
ram:0001e938  jmp [lp]
*/
