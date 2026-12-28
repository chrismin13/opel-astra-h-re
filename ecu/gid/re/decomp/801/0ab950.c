// FUN_ram_000ab950 @ ram:000ab950  (142 bytes)

void FUN_ram_000ab950(uint param_1,uint param_2,uint param_3)

{
  FUN_ram_000ad284();
  DAT_ram_010027f4 = (undefined1)((param_1 & 0xff) % 0x18);
  DAT_ram_010027f5 = (undefined1)((param_2 & 0xff) % 0x3c);
  DAT_ram_010027ec = (((param_3 & 0xff) % 0x3c) * 60000) / 0x3c;
  FUN_ram_000ad29a();
  return;
}


/* ---- disassembly ----
ram:000ab950  add -0x10,sp
ram:000ab952  st.w lp,0xc[sp]
ram:000ab956  st.w r27,0x8[sp]
ram:000ab95a  st.w r28,0x4[sp]
ram:000ab95e  st.w r29,0x0[sp]
ram:000ab962  mov r6,r29
ram:000ab964  zxb r29
ram:000ab966  mov r7,r28
ram:000ab968  zxb r28
ram:000ab96a  mov r8,r27
ram:000ab96c  zxb r27
ram:000ab96e  jarl 0x000ad284,lp
ram:000ab972  movea 0x18,r0,r16
ram:000ab976  mov r29,r15
ram:000ab978  divh r16,r15,r17
ram:000ab97c  mov r17,r14
ram:000ab97e  zxb r14
ram:000ab980  movhi 0x100,r0,r1
ram:000ab984  st.b r14,0x27f4[r1]
ram:000ab988  movea 0x3c,r0,r12
ram:000ab98c  mov r28,r11
ram:000ab98e  divh r12,r11,r13
ram:000ab992  mov r13,r10
ram:000ab994  zxb r10
ram:000ab996  movhi 0x100,r0,r1
ram:000ab99a  st.b r10,0x27f5[r1]
ram:000ab99e  movea 0x3c,r0,r16
ram:000ab9a2  mov r27,r15
ram:000ab9a4  divh r16,r15,r17
ram:000ab9a8  ori 0xea60,r0,r12
ram:000ab9ac  mov r12,r13
ram:000ab9ae  mul r17,r13,r0
ram:000ab9b2  mov r13,r14
ram:000ab9b4  movea 0x3c,r0,r10
ram:000ab9b8  mov r14,r11
ram:000ab9ba  divh r10,r11
ram:000ab9bc  movhi 0x100,r0,r1
ram:000ab9c0  st.w r11,0x27ec[r1]
ram:000ab9c4  jarl 0x000ad29a,lp
ram:000ab9c8  ld.w 0xc[sp],lp
ram:000ab9cc  ld.w 0x0[sp],r29
ram:000ab9d0  ld.w 0x4[sp],r28
ram:000ab9d4  ld.w 0x8[sp],r27
ram:000ab9d8  addi 0x10,sp,sp
ram:000ab9dc  jmp [lp]
*/
