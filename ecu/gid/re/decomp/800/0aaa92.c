// FUN_ram_000aaa92 @ ram:000aaa92  (142 bytes)

void FUN_ram_000aaa92(uint param_1,uint param_2,uint param_3)

{
  FUN_ram_000ac3c4();
  DAT_ram_010027f0 = (undefined1)((param_1 & 0xff) % 0x18);
  DAT_ram_010027f1 = (undefined1)((param_2 & 0xff) % 0x3c);
  DAT_ram_010027e8 = (((param_3 & 0xff) % 0x3c) * 60000) / 0x3c;
  FUN_ram_000ac3da();
  return;
}


/* ---- disassembly ----
ram:000aaa92  add -0x10,sp
ram:000aaa94  st.w lp,0xc[sp]
ram:000aaa98  st.w r27,0x8[sp]
ram:000aaa9c  st.w r28,0x4[sp]
ram:000aaaa0  st.w r29,0x0[sp]
ram:000aaaa4  mov r6,r29
ram:000aaaa6  zxb r29
ram:000aaaa8  mov r7,r28
ram:000aaaaa  zxb r28
ram:000aaaac  mov r8,r27
ram:000aaaae  zxb r27
ram:000aaab0  jarl 0x000ac3c4,lp
ram:000aaab4  movea 0x18,r0,r16
ram:000aaab8  mov r29,r15
ram:000aaaba  divh r16,r15,r17
ram:000aaabe  mov r17,r14
ram:000aaac0  zxb r14
ram:000aaac2  movhi 0x100,r0,r1
ram:000aaac6  st.b r14,0x27f0[r1]
ram:000aaaca  movea 0x3c,r0,r12
ram:000aaace  mov r28,r11
ram:000aaad0  divh r12,r11,r13
ram:000aaad4  mov r13,r10
ram:000aaad6  zxb r10
ram:000aaad8  movhi 0x100,r0,r1
ram:000aaadc  st.b r10,0x27f1[r1]
ram:000aaae0  movea 0x3c,r0,r16
ram:000aaae4  mov r27,r15
ram:000aaae6  divh r16,r15,r17
ram:000aaaea  ori 0xea60,r0,r12
ram:000aaaee  mov r12,r13
ram:000aaaf0  mul r17,r13,r0
ram:000aaaf4  mov r13,r14
ram:000aaaf6  movea 0x3c,r0,r10
ram:000aaafa  mov r14,r11
ram:000aaafc  divh r10,r11
ram:000aaafe  movhi 0x100,r0,r1
ram:000aab02  st.w r11,0x27e8[r1]
ram:000aab06  jarl 0x000ac3da,lp
ram:000aab0a  ld.w 0xc[sp],lp
ram:000aab0e  ld.w 0x0[sp],r29
ram:000aab12  ld.w 0x4[sp],r28
ram:000aab16  ld.w 0x8[sp],r27
ram:000aab1a  addi 0x10,sp,sp
ram:000aab1e  jmp [lp]
*/
