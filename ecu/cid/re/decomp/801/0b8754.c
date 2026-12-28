// fmt_hex @ ram:000b8754  (64 bytes)

/* Hexadecimal digits */

void fmt_hex(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  int unaff_gp;
  
  bVar1 = *(byte *)(param_1 + 0x1b);
  for (; param_2 != 0; param_2 = param_2 >> 4) {
    *(byte *)(param_3 + -1) = *(byte *)((param_2 & 0xf) + unaff_gp + -0x4de6) | bVar1 & 0x20;
    param_3 = param_3 + -1;
  }
  return;
}


/* ---- disassembly ----
ram:000b8754  add -0x8,sp
ram:000b8756  st.w lp,0x4[sp]
ram:000b875a  st.w r28,0x0[sp]
ram:000b875e  ld.b 0x1b[r6],r12
ram:000b8762  mov r8,r10
ram:000b8764  mov sp,r28
ram:000b8766  andi 0x20,r12,r6
ram:000b876a  br 0x000b8784
ram:000b876c  LAB_ram_000b876c: andi 0xf,r7,r11
ram:000b8770  movhi 0x0,gp,r9
ram:000b8774  add r9,r11
ram:000b8776  ld.b -0x4de6[r11],r8
ram:000b877a  shr 0x4,r7
ram:000b877c  or r6,r8
ram:000b877e  st.b r8,-0x1[r10]
ram:000b8782  add -0x1,r10
ram:000b8784  LAB_ram_000b8784: cmp r0,r7
ram:000b8786  bne 0x000b876c
ram:000b8788  ld.w 0x4[sp],lp
ram:000b878c  ld.w 0x0[sp],r28
ram:000b8790  add 0x8,sp
ram:000b8792  jmp [lp]
*/
