// can_error @ ram:0000c194  (192 bytes)

/* (channel) Bus-off and wake-up from the error interrupt */

void can_error(uint param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)((param_1 & 0xff) * 2 + DAT_ram_000bbf58 + 2);
  *(byte *)((param_1 & 0xff) * 2 + DAT_ram_000bbf58 + 2) = bVar1 & 0x7c;
  if ((bVar1 & 4) != 0) {
    can_busoff_callback(param_1);
  }
  if ((bVar1 & 0x10) != 0) {
    can_wakeup_callback(param_1);
  }
  if ((*(byte *)((param_1 & 0xff) * 2 + DAT_ram_000bbf58 + 2) & 0xfc) != 0) {
    *(&PTR_DAT_ram_fffff152_ram_000bbf68)[param_1 * 3] =
         *(&PTR_DAT_ram_fffff152_ram_000bbf68)[param_1 * 3] | 0x80;
  }
  return;
}


/* ---- disassembly ----
ram:0000c194  add -0xc,sp
ram:0000c196  st.w lp,0x8[sp]
ram:0000c19a  st.w r28,0x4[sp]
ram:0000c19e  st.w r29,0x0[sp]
ram:0000c1a2  mov r6,r29
ram:0000c1a4  movhi 0xc,r0,r17
ram:0000c1a8  ld.w -0x40a8[r17],r17
ram:0000c1ac  mov r29,r16
ram:0000c1ae  zxb r16
ram:0000c1b0  mov r16,r14
ram:0000c1b2  shl 0x1,r14
ram:0000c1b4  mov r14,r15
ram:0000c1b6  movea 0x2,r17,r12
ram:0000c1ba  mov r15,r13
ram:0000c1bc  add r12,r13
ram:0000c1be  ld.bu 0x0[r13],r28
ram:0000c1c2  movhi 0xc,r0,r11
ram:0000c1c6  ld.w -0x40a8[r11],r11
ram:0000c1ca  mov r29,r10
ram:0000c1cc  zxb r10
ram:0000c1ce  mov r10,r16
ram:0000c1d0  shl 0x1,r16
ram:0000c1d2  mov r16,r17
ram:0000c1d4  movea 0x2,r11,r14
ram:0000c1d8  mov r17,r15
ram:0000c1da  add r14,r15
ram:0000c1dc  andi 0x7c,r28,r13
ram:0000c1e0  mov r13,r12
ram:0000c1e2  zxb r12
ram:0000c1e4  st.b r12,0x0[r15]
ram:0000c1e8  andi 0x4,r28,r11
ram:0000c1ec  cmp r0,r11
ram:0000c1ee  be 0x0000c1f6
ram:0000c1f0  mov r29,r6
ram:0000c1f2  jarl 0x0000c34e,lp
ram:0000c1f6  LAB_ram_0000c1f6: andi 0x10,r28,r10
ram:0000c1fa  cmp r0,r10
ram:0000c1fc  be 0x0000c204
ram:0000c1fe  mov r29,r6
ram:0000c200  jarl 0x0000c324,lp
ram:0000c204  LAB_ram_0000c204: movhi 0xc,r0,r17
ram:0000c208  ld.w -0x40a8[r17],r17
ram:0000c20c  mov r29,r16
ram:0000c20e  zxb r16
ram:0000c210  mov r16,r14
ram:0000c212  shl 0x1,r14
ram:0000c214  mov r14,r15
ram:0000c216  movea 0x2,r17,r12
ram:0000c21a  mov r15,r13
ram:0000c21c  add r12,r13
ram:0000c21e  ld.bu 0x0[r13],r10
ram:0000c222  andi 0xfc,r10,r11
ram:0000c226  cmp r0,r11
ram:0000c228  be 0x0000c244
ram:0000c22a  mov r29,r16
ram:0000c22c  mul 0xc,r16,r0
ram:0000c230  mov r16,r17
ram:0000c232  mov 0xbbf60,r14
ram:0000c238  mov r17,r15
ram:0000c23a  add r14,r15
ram:0000c23c  ld.w 0x8[r15],r13
ram:0000c240  set1 0x7,0x0[r13]
ram:0000c244  LAB_ram_0000c244: ld.w 0x8[sp],lp
ram:0000c248  ld.w 0x0[sp],r29
ram:0000c24c  ld.w 0x4[sp],r28
ram:0000c250  add 0xc,sp
ram:0000c252  jmp [lp]
*/
