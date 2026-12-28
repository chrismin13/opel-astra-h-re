// FUN_ram_000a9004 @ ram:000a9004  (150 bytes)

undefined4 FUN_ram_000a9004(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_ram_01044de0;
  uVar2 = 0;
  FUN_ram_0000a558();
  if ((DAT_ram_010027d8 == (undefined *)0x0) || (1000 < (uint)(iVar1 - DAT_ram_01041988))) {
    DAT_ram_01041988 = DAT_ram_01044de0;
    DAT_ram_010027d8 = &DAT_ram_0107146c;
    iVar1 = FUN_ram_00023edc(4);
    if ((iVar1 == 0) || (iVar1 = FUN_ram_0000afe6(6), iVar1 != 1)) {
      DAT_ram_010027d8 = (undefined *)0x0;
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  FUN_ram_0000a526();
  return uVar2;
}


/* ---- disassembly ----
ram:000a9004  add -0xc,sp
ram:000a9006  st.w lp,0x8[sp]
ram:000a900a  st.w r28,0x4[sp]
ram:000a900e  st.w r29,0x0[sp]
ram:000a9012  mov 0x0,r29
ram:000a9014  movhi 0x104,r0,r28
ram:000a9018  ld.w 0x4de0[r28],r28
ram:000a901c  jarl 0x0000a558,lp
ram:000a9020  movhi 0x100,r0,r17
ram:000a9024  ld.w 0x27d8[r17],r17
ram:000a9028  cmp r0,r17
ram:000a902a  be 0x000a903e
ram:000a902c  movhi 0x104,r0,r15
ram:000a9030  ld.w 0x1988[r15],r15
ram:000a9034  mov r28,r16
ram:000a9036  sub r15,r16
ram:000a9038  addi -0x3e9,r16,r0
ram:000a903c  bnc 0x000a907e
ram:000a903e  LAB_ram_000a903e: movhi 0x104,r0,r14
ram:000a9042  ld.w 0x4de0[r14],r14
ram:000a9046  movhi 0x104,r0,r1
ram:000a904a  st.w r14,0x1988[r1]
ram:000a904e  mov 0x107146c,r13
ram:000a9054  movhi 0x100,r0,r1
ram:000a9058  st.w r13,0x27d8[r1]
ram:000a905c  mov 0x4,r6
ram:000a905e  jarl 0x00023edc,lp
ram:000a9062  cmp r0,r10
ram:000a9064  be 0x000a9074
ram:000a9066  mov 0x6,r6
ram:000a9068  jarl 0x0000afe6,lp
ram:000a906c  cmp 0x1,r10
ram:000a906e  bne 0x000a9074
ram:000a9070  mov 0x1,r29
ram:000a9072  br 0x000a907e
ram:000a9074  LAB_ram_000a9074: movhi 0x100,r0,r1
ram:000a9078  st.w r0,0x27d8[r1]
ram:000a907c  mov 0x0,r29
ram:000a907e  LAB_ram_000a907e: jarl 0x0000a526,lp
ram:000a9082  mov r29,r12
ram:000a9084  mov r12,r11
ram:000a9086  zxb r11
ram:000a9088  mov r11,r10
ram:000a908a  ld.w 0x8[sp],lp
ram:000a908e  ld.w 0x0[sp],r29
ram:000a9092  ld.w 0x4[sp],r28
ram:000a9096  add 0xc,sp
ram:000a9098  jmp [lp]
*/
