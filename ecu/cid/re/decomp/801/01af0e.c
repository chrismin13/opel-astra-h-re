// raw_ls_110_b0_3_4_set @ ram:0001af0e  (120 bytes)

/* Writes frame LS 110 byte 0, 3, 4 with interrupts off: b0 = b0 & 0xfe | param_2 & 1 b3 =
   (undefined1)((param_1 & 0xffff) >> 8) b4 = (undefined1)(param_1 & 0xffff) */

void raw_ls_110_b0_3_4_set(uint param_1,byte param_2)

{
  can_global_irq_disable();
  DAT_ram_010d4b44 = DAT_ram_010d4b44 & 0xfe | param_2 & 1;
  DAT_ram_010d4b47 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_010d4b48 = (undefined1)(param_1 & 0xffff);
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001af0e  add -0xc,sp
ram:0001af10  st.w lp,0x8[sp]
ram:0001af14  st.w r28,0x4[sp]
ram:0001af18  st.w r29,0x0[sp]
ram:0001af1c  mov r6,r29
ram:0001af1e  zxh r29
ram:0001af20  mov r7,r28
ram:0001af22  zxb r28
ram:0001af24  jarl 0x0000a600,lp
ram:0001af28  mov r28,r17
ram:0001af2a  movhi 0x10d,r0,r16
ram:0001af2e  ld.b 0x4b44[r16],r16
ram:0001af32  movea 0xfe,r0,r18
ram:0001af36  and r18,r16
ram:0001af38  andi 0x1,r17,r15
ram:0001af3c  or r15,r16
ram:0001af3e  movhi 0x10d,r0,r1
ram:0001af42  st.b r16,0x4b44[r1]
ram:0001af46  mov r29,r14
ram:0001af48  mov r14,r13
ram:0001af4a  sar 0x8,r13
ram:0001af4c  andi 0xff,r13,r12
ram:0001af50  mov r12,r11
ram:0001af52  zxb r11
ram:0001af54  mov r11,r10
ram:0001af56  movhi 0x10d,r0,r1
ram:0001af5a  st.b r10,0x4b47[r1]
ram:0001af5e  mov r29,r17
ram:0001af60  andi 0xff,r17,r16
ram:0001af64  mov r16,r15
ram:0001af66  zxb r15
ram:0001af68  mov r15,r14
ram:0001af6a  movhi 0x10d,r0,r1
ram:0001af6e  st.b r14,0x4b48[r1]
ram:0001af72  jarl 0x0000a5ce,lp
ram:0001af76  ld.w 0x8[sp],lp
ram:0001af7a  ld.w 0x0[sp],r29
ram:0001af7e  ld.w 0x4[sp],r28
ram:0001af82  add 0xc,sp
ram:0001af84  jmp [lp]
*/
