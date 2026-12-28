// raw_ls_530_b0_3_set @ ram:0001a000  (88 bytes)

/* Writes frame LS 530 byte 0, 3 with interrupts off: b0 = b0 & 0xf7 | (param_2 & 1) << 3 b3 =
   param_1 */

void raw_ls_530_b0_3_set(undefined1 param_1,byte param_2)

{
  can_global_irq_disable();
  DAT_ram_010d41b4 = DAT_ram_010d41b4 & 0xf7 | (param_2 & 1) << 3;
  DAT_ram_010d41b7 = param_1;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001a000  add -0xc,sp
ram:0001a002  st.w lp,0x8[sp]
ram:0001a006  st.w r28,0x4[sp]
ram:0001a00a  st.w r29,0x0[sp]
ram:0001a00e  mov r6,r29
ram:0001a010  zxb r29
ram:0001a012  mov r7,r28
ram:0001a014  zxb r28
ram:0001a016  jarl 0x0000a600,lp
ram:0001a01a  mov r28,r17
ram:0001a01c  movhi 0x10d,r0,r16
ram:0001a020  ld.b 0x41b4[r16],r16
ram:0001a024  movea 0xf7,r0,r18
ram:0001a028  and r18,r16
ram:0001a02a  andi 0x1,r17,r15
ram:0001a02e  shl 0x3,r15
ram:0001a030  or r15,r16
ram:0001a032  movhi 0x10d,r0,r1
ram:0001a036  st.b r16,0x41b4[r1]
ram:0001a03a  mov r29,r14
ram:0001a03c  movhi 0x10d,r0,r1
ram:0001a040  st.b r14,0x41b7[r1]
ram:0001a044  jarl 0x0000a5ce,lp
ram:0001a048  ld.w 0x8[sp],lp
ram:0001a04c  ld.w 0x0[sp],r29
ram:0001a050  ld.w 0x4[sp],r28
ram:0001a054  add 0xc,sp
ram:0001a056  jmp [lp]
*/
