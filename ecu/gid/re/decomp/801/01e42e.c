// FUN_ram_0001e42e @ ram:0001e42e  (104 bytes)

short FUN_ram_0001e42e(byte param_1)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  
  sVar3 = 0;
  uVar4 = 0;
  do {
    bVar1 = FUN_ram_0001e3a4(uVar4);
    if (((param_1 & bVar1) != 0) && (iVar2 = FUN_ram_0003ef00(uVar4), iVar2 == 0)) {
      sVar3 = sVar3 + 1;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x20);
  return sVar3;
}


/* ---- disassembly ----
ram:0001e42e  add -0x10,sp
ram:0001e430  st.w lp,0xc[sp]
ram:0001e434  st.w r27,0x8[sp]
ram:0001e438  st.w r28,0x4[sp]
ram:0001e43c  st.w r29,0x0[sp]
ram:0001e440  mov r6,r27
ram:0001e442  zxb r27
ram:0001e444  mov 0x0,r28
ram:0001e446  mov 0x0,r29
ram:0001e448  LAB_ram_0001e448: mov r29,r17
ram:0001e44a  mov r17,r6
ram:0001e44c  jarl 0x0001e3a4,lp
ram:0001e450  mov r10,r12
ram:0001e452  mov r27,r11
ram:0001e454  and r12,r11
ram:0001e456  cmp r0,r11
ram:0001e458  be 0x0001e46c
ram:0001e45a  mov r29,r16
ram:0001e45c  mov r16,r6
ram:0001e45e  jarl 0x0003ef00,lp
ram:0001e462  mov r10,r11
ram:0001e464  cmp r0,r11
ram:0001e466  bne 0x0001e46c
ram:0001e468  add 0x1,r28
ram:0001e46a  zxh r28
ram:0001e46c  LAB_ram_0001e46c: add 0x1,r29
ram:0001e46e  zxh r29
ram:0001e470  mov r29,r15
ram:0001e472  addi -0x20,r15,r0
ram:0001e476  bnc 0x0001e448
ram:0001e478  mov r28,r14
ram:0001e47a  mov r14,r11
ram:0001e47c  zxh r11
ram:0001e47e  mov r11,r10
ram:0001e480  ld.w 0xc[sp],lp
ram:0001e484  ld.w 0x0[sp],r29
ram:0001e488  ld.w 0x4[sp],r28
ram:0001e48c  ld.w 0x8[sp],r27
ram:0001e490  addi 0x10,sp,sp
ram:0001e494  jmp [lp]
*/
