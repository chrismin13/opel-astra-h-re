// raw_ls_188_b0_1_2_set @ ram:0001a838  (140 bytes)

/* Writes frame LS 188 byte 0, 1, 2 with interrupts off: b0 = b0 & 0xfe | param_2 & 1 b1 =
   (undefined1)((int)(param_1 & 0xffff) >> 4) b2 = b2 & 0xf | (byte)((param_1 & 0xf) << 4) */

void raw_ls_188_b0_1_2_set(uint param_1,byte param_2)

{
  can_global_irq_disable();
  DAT_ram_010d4b14 = DAT_ram_010d4b14 & 0xfe | param_2 & 1;
  DAT_ram_010d4b15 = (undefined1)((int)(param_1 & 0xffff) >> 4);
  DAT_ram_010d4b16 = DAT_ram_010d4b16 & 0xf | (byte)((param_1 & 0xf) << 4);
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001a838  add -0xc,sp
ram:0001a83a  st.w lp,0x8[sp]
ram:0001a83e  st.w r28,0x4[sp]
ram:0001a842  st.w r29,0x0[sp]
ram:0001a846  mov r6,r29
ram:0001a848  zxh r29
ram:0001a84a  mov r7,r28
ram:0001a84c  zxb r28
ram:0001a84e  jarl 0x0000a600,lp
ram:0001a852  mov r28,r17
ram:0001a854  movhi 0x10d,r0,r16
ram:0001a858  ld.b 0x4b14[r16],r16
ram:0001a85c  movea 0xfe,r0,r18
ram:0001a860  and r18,r16
ram:0001a862  andi 0x1,r17,r15
ram:0001a866  or r15,r16
ram:0001a868  movhi 0x10d,r0,r1
ram:0001a86c  st.b r16,0x4b14[r1]
ram:0001a870  mov r29,r14
ram:0001a872  mov r14,r13
ram:0001a874  sar 0x4,r13
ram:0001a876  andi 0xff,r13,r12
ram:0001a87a  mov r12,r11
ram:0001a87c  zxb r11
ram:0001a87e  mov r11,r10
ram:0001a880  movhi 0x10d,r0,r1
ram:0001a884  st.b r10,0x4b15[r1]
ram:0001a888  mov r29,r17
ram:0001a88a  andi 0xf,r17,r16
ram:0001a88e  mov r16,r15
ram:0001a890  zxb r15
ram:0001a892  mov r15,r14
ram:0001a894  movhi 0x10d,r0,r13
ram:0001a898  ld.b 0x4b16[r13],r13
ram:0001a89c  mov 0xf,r18
ram:0001a89e  and r18,r13
ram:0001a8a0  andi 0xf,r14,r12
ram:0001a8a4  shl 0x4,r12
ram:0001a8a6  or r12,r13
ram:0001a8a8  movhi 0x10d,r0,r1
ram:0001a8ac  st.b r13,0x4b16[r1]
ram:0001a8b0  jarl 0x0000a5ce,lp
ram:0001a8b4  ld.w 0x8[sp],lp
ram:0001a8b8  ld.w 0x0[sp],r29
ram:0001a8bc  ld.w 0x4[sp],r28
ram:0001a8c0  add 0xc,sp
ram:0001a8c2  jmp [lp]
*/
