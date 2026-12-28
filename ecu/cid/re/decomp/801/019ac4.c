// raw_ls_400_b0_1_set @ ram:00019ac4  (86 bytes)

/* Writes frame LS 400 byte 0, 1 with interrupts off: b0 = b0 & 0xfe | param_2 & 1 b1 = param_1 */

void raw_ls_400_b0_1_set(undefined1 param_1,byte param_2)

{
  can_global_irq_disable();
  DAT_ram_010d4a64 = DAT_ram_010d4a64 & 0xfe | param_2 & 1;
  DAT_ram_010d4a65 = param_1;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:00019ac4  add -0xc,sp
ram:00019ac6  st.w lp,0x8[sp]
ram:00019aca  st.w r28,0x4[sp]
ram:00019ace  st.w r29,0x0[sp]
ram:00019ad2  mov r6,r29
ram:00019ad4  zxb r29
ram:00019ad6  mov r7,r28
ram:00019ad8  zxb r28
ram:00019ada  jarl 0x0000a600,lp
ram:00019ade  mov r28,r17
ram:00019ae0  movhi 0x10d,r0,r16
ram:00019ae4  ld.b 0x4a64[r16],r16
ram:00019ae8  movea 0xfe,r0,r18
ram:00019aec  and r18,r16
ram:00019aee  andi 0x1,r17,r15
ram:00019af2  or r15,r16
ram:00019af4  movhi 0x10d,r0,r1
ram:00019af8  st.b r16,0x4a64[r1]
ram:00019afc  mov r29,r14
ram:00019afe  movhi 0x10d,r0,r1
ram:00019b02  st.b r14,0x4a65[r1]
ram:00019b06  jarl 0x0000a5ce,lp
ram:00019b0a  ld.w 0x8[sp],lp
ram:00019b0e  ld.w 0x0[sp],r29
ram:00019b12  ld.w 0x4[sp],r28
ram:00019b16  add 0xc,sp
ram:00019b18  jmp [lp]
*/
