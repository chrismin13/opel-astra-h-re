// FUN_ram_0007b7fe @ ram:0007b7fe  (60 bytes)

void FUN_ram_0007b7fe(undefined1 *param_1)

{
  byte bStack_a;
  char cStack_9;
  
  bStack_a = 0;
  FUN_ram_00027224(&cStack_9,&bStack_a);
  if ((cStack_9 == '\0') && (bStack_a < 2)) {
    *param_1 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0007b7fe  add -0xc,sp
ram:0007b800  st.w lp,0x8[sp]
ram:0007b804  st.w r29,0x4[sp]
ram:0007b808  mov r6,r29
ram:0007b80a  st.b r0,0x2[sp]
ram:0007b80e  movea 0x3,sp,r6
ram:0007b812  movea 0x2,sp,r7
ram:0007b816  jarl 0x00027224,lp
ram:0007b81a  ld.bu 0x3[sp],r17
ram:0007b81e  cmp r0,r17
ram:0007b820  bne 0x0007b82e
ram:0007b822  ld.bu 0x2[sp],r16
ram:0007b826  cmp 0x2,r16
ram:0007b828  bnc 0x0007b82e
ram:0007b82a  st.b r0,0x0[r29]
ram:0007b82e  LAB_ram_0007b82e: ld.w 0x8[sp],lp
ram:0007b832  ld.w 0x4[sp],r29
ram:0007b836  add 0xc,sp
ram:0007b838  jmp [lp]
*/
