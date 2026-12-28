// raw_ls_11a_b0_1_get @ ram:0001ab68  (88 bytes)

/* Reads frame LS 11A byte 0, 1 with interrupts off: *param_1 = b1 >> 4 */

byte raw_ls_11a_b0_1_get(byte *param_1)

{
  byte bVar1;
  
  can_global_irq_disable();
  *param_1 = DAT_ram_010d4215 >> 4;
  bVar1 = DAT_ram_010d4214 >> 7;
  can_global_irq_restore();
  return bVar1;
}


/* ---- disassembly ----
ram:0001ab68  add -0xc,sp
ram:0001ab6a  st.w lp,0x8[sp]
ram:0001ab6e  st.w r28,0x4[sp]
ram:0001ab72  st.w r29,0x0[sp]
ram:0001ab76  mov r6,r28
ram:0001ab78  mov 0x0,r29
ram:0001ab7a  jarl 0x0000a600,lp
ram:0001ab7e  movhi 0x10d,r0,r17
ram:0001ab82  ld.bu 0x4215[r17],r17
ram:0001ab86  mov r17,r16
ram:0001ab88  shl 0x18,r16
ram:0001ab8a  shr 0x1c,r16
ram:0001ab8c  mov r16,r17
ram:0001ab8e  st.b r17,0x0[r28]
ram:0001ab92  movhi 0x10d,r0,r15
ram:0001ab96  ld.bu 0x4214[r15],r15
ram:0001ab9a  mov r15,r14
ram:0001ab9c  shl 0x18,r14
ram:0001ab9e  shr 0x1f,r14
ram:0001aba0  mov r14,r15
ram:0001aba2  mov r15,r29
ram:0001aba4  jarl 0x0000a5ce,lp
ram:0001aba8  mov r29,r13
ram:0001abaa  mov r13,r11
ram:0001abac  zxb r11
ram:0001abae  mov r11,r10
ram:0001abb0  ld.w 0x8[sp],lp
ram:0001abb4  ld.w 0x0[sp],r29
ram:0001abb8  ld.w 0x4[sp],r28
ram:0001abbc  add 0xc,sp
ram:0001abbe  jmp [lp]
*/
