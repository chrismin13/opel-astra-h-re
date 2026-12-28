// FUN_ram_000a942c @ ram:000a942c  (122 bytes)

undefined4 FUN_ram_000a942c(byte *param_1)

{
  uint uVar1;
  int iVar2;
  byte bStack_a;
  byte local_9;
  
  iVar2 = rtc_ram_read(0,&bStack_a,2);
  if ((iVar2 != 0) && (*param_1 = bStack_a, bStack_a == (byte)~local_9)) {
    uVar1 = 0;
    do {
      if ((uint)bStack_a == (1 << (uVar1 & 0x1f) & 0xffU)) {
        return 1;
      }
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 8);
  }
  return 0;
}


/* ---- disassembly ----
ram:000a942c  add -0xc,sp
ram:000a942e  st.w lp,0x8[sp]
ram:000a9432  st.w r29,0x4[sp]
ram:000a9436  mov r6,r29
ram:000a9438  mov 0x0,r6
ram:000a943a  movea 0x2,sp,r7
ram:000a943e  mov 0x2,r8
ram:000a9440  jarl 0x000a922a,lp
ram:000a9444  mov r10,r11
ram:000a9446  cmp r0,r11
ram:000a9448  be 0x000a9496
ram:000a944a  ld.bu 0x2[sp],r17
ram:000a944e  st.b r17,0x0[r29]
ram:000a9452  ld.bu 0x2[sp],r16
ram:000a9456  movea 0x2,sp,r14
ram:000a945a  addi 0x1,r14,r15
ram:000a945e  ld.bu 0x0[r15],r13
ram:000a9462  not r13,r12
ram:000a9464  mov r12,r11
ram:000a9466  zxb r11
ram:000a9468  mov r11,r10
ram:000a946a  cmp r10,r16
ram:000a946c  bne 0x000a9496
ram:000a946e  mov 0x0,r9
ram:000a9470  LAB_ram_000a9470: ld.bu 0x2[sp],r17
ram:000a9474  mov r9,r16
ram:000a9476  mov 0x1,r14
ram:000a9478  mov r14,r15
ram:000a947a  shl r16,r15
ram:000a947e  mov r15,r13
ram:000a9480  zxb r13
ram:000a9482  mov r13,r12
ram:000a9484  cmp r12,r17
ram:000a9486  bne 0x000a948c
ram:000a9488  mov 0x1,r11
ram:000a948a  br 0x000a9498
ram:000a948c  LAB_ram_000a948c: add 0x1,r9
ram:000a948e  zxb r9
ram:000a9490  mov r9,r11
ram:000a9492  cmp 0x8,r11
ram:000a9494  bc 0x000a9470
ram:000a9496  LAB_ram_000a9496: mov 0x0,r11
ram:000a9498  LAB_ram_000a9498: mov r11,r10
ram:000a949a  ld.w 0x8[sp],lp
ram:000a949e  ld.w 0x4[sp],r29
ram:000a94a2  add 0xc,sp
ram:000a94a4  jmp [lp]
*/
