// FUN_ram_000a5778 @ ram:000a5778  (102 bytes)

byte FUN_ram_000a5778(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  short *psVar4;
  
  uVar1 = FUN_ram_0009f62e();
  iVar2 = FUN_ram_0009f702(uVar1);
  psVar4 = *(short **)(param_2 * 4 + *(int *)(&DAT_ram_01002538 + iVar2 * 4));
  bVar3 = 0;
  do {
    if (*psVar4 == 0) {
      return bVar3;
    }
    psVar4 = psVar4 + 1;
    bVar3 = bVar3 + 1;
  } while (bVar3 < 0x80);
  return bVar3;
}


/* ---- disassembly ----
ram:000a5778  add -0x8,sp
ram:000a577a  st.w lp,0x4[sp]
ram:000a577e  st.w r29,0x0[sp]
ram:000a5782  mov r7,r29
ram:000a5784  jarl 0x0009f62e,lp
ram:000a5788  mov r10,r6
ram:000a578a  jarl 0x0009f702,lp
ram:000a578e  mov r10,r11
ram:000a5790  shl 0x2,r11
ram:000a5792  mov 0x1002538,r12
ram:000a5798  add r12,r11
ram:000a579a  mov r29,r12
ram:000a579c  shl 0x2,r12
ram:000a579e  ld.w 0x0[r11],r13
ram:000a57a2  mov r12,r11
ram:000a57a4  add r13,r11
ram:000a57a6  ld.w 0x0[r11],r12
ram:000a57aa  mov 0x0,r11
ram:000a57ac  LAB_ram_000a57ac: ld.hu 0x0[r12],r17
ram:000a57b0  cmp r0,r17
ram:000a57b2  bne 0x000a57bc
ram:000a57b4  mov r11,r16
ram:000a57b6  mov r16,r11
ram:000a57b8  zxb r11
ram:000a57ba  br 0x000a57d0
ram:000a57bc  LAB_ram_000a57bc: add 0x2,r12
ram:000a57be  add 0x1,r11
ram:000a57c0  zxb r11
ram:000a57c2  mov r11,r15
ram:000a57c4  addi -0x80,r15,r0
ram:000a57c8  bnc 0x000a57ac
ram:000a57ca  mov r11,r14
ram:000a57cc  mov r14,r11
ram:000a57ce  zxb r11
ram:000a57d0  LAB_ram_000a57d0: mov r11,r10
ram:000a57d2  ld.w 0x4[sp],lp
ram:000a57d6  ld.w 0x0[sp],r29
ram:000a57da  add 0x8,sp
ram:000a57dc  jmp [lp]
*/
