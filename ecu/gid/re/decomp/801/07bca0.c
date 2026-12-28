// FUN_ram_0007bca0 @ ram:0007bca0  (60 bytes)

void FUN_ram_0007bca0(undefined1 *param_1)

{
  byte bStack_a;
  char cStack_9;
  
  bStack_a = 0;
  FUN_ram_0002725c(&cStack_9,&bStack_a);
  if ((cStack_9 == '\0') && (bStack_a < 2)) {
    *param_1 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0007bca0  add -0xc,sp
ram:0007bca2  st.w lp,0x8[sp]
ram:0007bca6  st.w r29,0x4[sp]
ram:0007bcaa  mov r6,r29
ram:0007bcac  st.b r0,0x2[sp]
ram:0007bcb0  movea 0x3,sp,r6
ram:0007bcb4  movea 0x2,sp,r7
ram:0007bcb8  jarl 0x0002725c,lp
ram:0007bcbc  ld.bu 0x3[sp],r17
ram:0007bcc0  cmp r0,r17
ram:0007bcc2  bne 0x0007bcd0
ram:0007bcc4  ld.bu 0x2[sp],r16
ram:0007bcc8  cmp 0x2,r16
ram:0007bcca  bnc 0x0007bcd0
ram:0007bccc  st.b r0,0x0[r29]
ram:0007bcd0  LAB_ram_0007bcd0: ld.w 0x8[sp],lp
ram:0007bcd4  ld.w 0x4[sp],r29
ram:0007bcd8  add 0xc,sp
ram:0007bcda  jmp [lp]
*/
