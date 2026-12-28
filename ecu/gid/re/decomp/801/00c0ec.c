// FUN_ram_0000c0ec @ ram:0000c0ec  (192 bytes)

void FUN_ram_0000c0ec(uint param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)((param_1 & 0xff) * 2 + DAT_ram_000c18d0 + 2);
  *(byte *)((param_1 & 0xff) * 2 + DAT_ram_000c18d0 + 2) = bVar1 & 0x7c;
  if ((bVar1 & 4) != 0) {
    FUN_ram_0000c2a6(param_1);
  }
  if ((bVar1 & 0x10) != 0) {
    FUN_ram_0000c27c(param_1);
  }
  if ((*(byte *)((param_1 & 0xff) * 2 + DAT_ram_000c18d0 + 2) & 0xfc) != 0) {
    *(&PTR_DAT_ram_fffff152_ram_000c18e0)[param_1 * 3] =
         *(&PTR_DAT_ram_fffff152_ram_000c18e0)[param_1 * 3] | 0x80;
  }
  return;
}


/* ---- disassembly ----
ram:0000c0ec  add -0xc,sp
ram:0000c0ee  st.w lp,0x8[sp]
ram:0000c0f2  st.w r28,0x4[sp]
ram:0000c0f6  st.w r29,0x0[sp]
ram:0000c0fa  mov r6,r29
ram:0000c0fc  movhi 0xc,r0,r17
ram:0000c100  ld.w 0x18d0[r17],r17
ram:0000c104  mov r29,r16
ram:0000c106  zxb r16
ram:0000c108  mov r16,r14
ram:0000c10a  shl 0x1,r14
ram:0000c10c  mov r14,r15
ram:0000c10e  movea 0x2,r17,r12
ram:0000c112  mov r15,r13
ram:0000c114  add r12,r13
ram:0000c116  ld.bu 0x0[r13],r28
ram:0000c11a  movhi 0xc,r0,r11
ram:0000c11e  ld.w 0x18d0[r11],r11
ram:0000c122  mov r29,r10
ram:0000c124  zxb r10
ram:0000c126  mov r10,r16
ram:0000c128  shl 0x1,r16
ram:0000c12a  mov r16,r17
ram:0000c12c  movea 0x2,r11,r14
ram:0000c130  mov r17,r15
ram:0000c132  add r14,r15
ram:0000c134  andi 0x7c,r28,r13
ram:0000c138  mov r13,r12
ram:0000c13a  zxb r12
ram:0000c13c  st.b r12,0x0[r15]
ram:0000c140  andi 0x4,r28,r11
ram:0000c144  cmp r0,r11
ram:0000c146  be 0x0000c14e
ram:0000c148  mov r29,r6
ram:0000c14a  jarl 0x0000c2a6,lp
ram:0000c14e  LAB_ram_0000c14e: andi 0x10,r28,r10
ram:0000c152  cmp r0,r10
ram:0000c154  be 0x0000c15c
ram:0000c156  mov r29,r6
ram:0000c158  jarl 0x0000c27c,lp
ram:0000c15c  LAB_ram_0000c15c: movhi 0xc,r0,r17
ram:0000c160  ld.w 0x18d0[r17],r17
ram:0000c164  mov r29,r16
ram:0000c166  zxb r16
ram:0000c168  mov r16,r14
ram:0000c16a  shl 0x1,r14
ram:0000c16c  mov r14,r15
ram:0000c16e  movea 0x2,r17,r12
ram:0000c172  mov r15,r13
ram:0000c174  add r12,r13
ram:0000c176  ld.bu 0x0[r13],r10
ram:0000c17a  andi 0xfc,r10,r11
ram:0000c17e  cmp r0,r11
ram:0000c180  be 0x0000c19c
ram:0000c182  mov r29,r16
ram:0000c184  mul 0xc,r16,r0
ram:0000c188  mov r16,r17
ram:0000c18a  mov 0xc18d8,r14
ram:0000c190  mov r17,r15
ram:0000c192  add r14,r15
ram:0000c194  ld.w 0x8[r15],r13
ram:0000c198  set1 0x7,0x0[r13]
ram:0000c19c  LAB_ram_0000c19c: ld.w 0x8[sp],lp
ram:0000c1a0  ld.w 0x0[sp],r29
ram:0000c1a4  ld.w 0x4[sp],r28
ram:0000c1a8  add 0xc,sp
ram:0000c1aa  jmp [lp]
*/
