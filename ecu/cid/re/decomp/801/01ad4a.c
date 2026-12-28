// raw_ls_115_b0_set_ca2 @ ram:0001ad4a  (110 bytes)

/* Writes frame LS 115 byte 0 with interrupts off: b0 = b0 & 0x77 | param_2 << 7 | (param_1 & 1) <<
   3 */

void raw_ls_115_b0_set_ca2(byte param_1,char param_2)

{
  can_global_irq_disable();
  DAT_ram_010d4b40 = DAT_ram_010d4b40 & 0x77 | param_2 << 7 | (param_1 & 1) << 3;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001ad4a  add -0xc,sp
ram:0001ad4c  st.w lp,0x8[sp]
ram:0001ad50  st.w r28,0x4[sp]
ram:0001ad54  st.w r29,0x0[sp]
ram:0001ad58  mov r6,r29
ram:0001ad5a  zxb r29
ram:0001ad5c  mov r7,r28
ram:0001ad5e  zxb r28
ram:0001ad60  jarl 0x0000a600,lp
ram:0001ad64  mov r28,r17
ram:0001ad66  movhi 0x10d,r0,r16
ram:0001ad6a  ld.b 0x4b40[r16],r16
ram:0001ad6e  movea 0x7f,r0,r18
ram:0001ad72  and r18,r16
ram:0001ad74  andi 0x1,r17,r15
ram:0001ad78  shl 0x7,r15
ram:0001ad7a  or r15,r16
ram:0001ad7c  movhi 0x10d,r0,r1
ram:0001ad80  st.b r16,0x4b40[r1]
ram:0001ad84  mov r29,r14
ram:0001ad86  movhi 0x10d,r0,r13
ram:0001ad8a  ld.b 0x4b40[r13],r13
ram:0001ad8e  movea 0xf7,r0,r18
ram:0001ad92  and r18,r13
ram:0001ad94  andi 0x1,r14,r12
ram:0001ad98  shl 0x3,r12
ram:0001ad9a  or r12,r13
ram:0001ad9c  movhi 0x10d,r0,r1
ram:0001ada0  st.b r13,0x4b40[r1]
ram:0001ada4  jarl 0x0000a5ce,lp
ram:0001ada8  ld.w 0x8[sp],lp
ram:0001adac  ld.w 0x0[sp],r29
ram:0001adb0  ld.w 0x4[sp],r28
ram:0001adb4  add 0xc,sp
ram:0001adb6  jmp [lp]
*/
