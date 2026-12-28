// FUN_ram_0006ae74 @ ram:0006ae74  (94 bytes)

int FUN_ram_0006ae74(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  uVar3 = 1;
  while ((uVar3 < 0x20 && (iVar2 == 0))) {
    iVar1 = FUN_ram_0006b91c(uVar3);
    if (iVar1 == 0) {
      iVar2 = uVar3 * 0x20 + 0x1e;
    }
    uVar3 = uVar3 + 1 & 0xff;
  }
  return iVar2;
}


/* ---- disassembly ----
ram:0006ae74  add -0xc,sp
ram:0006ae76  st.w lp,0x8[sp]
ram:0006ae7a  st.w r28,0x4[sp]
ram:0006ae7e  st.w r29,0x0[sp]
ram:0006ae82  mov 0x0,r28
ram:0006ae84  mov 0x1,r29
ram:0006ae86  br 0x0006aeaa
ram:0006ae88  LAB_ram_0006ae88: mov r29,r17
ram:0006ae8a  mov r17,r6
ram:0006ae8c  jarl 0x0006b91c,lp
ram:0006ae90  mov r10,r11
ram:0006ae92  cmp r0,r11
ram:0006ae94  bne 0x0006aea6
ram:0006ae96  mov r29,r15
ram:0006ae98  shl 0x5,r15
ram:0006ae9a  mov r15,r16
ram:0006ae9c  addi 0x1e,r16,r14
ram:0006aea0  mov r14,r13
ram:0006aea2  zxh r13
ram:0006aea4  mov r13,r28
ram:0006aea6  LAB_ram_0006aea6: add 0x1,r29
ram:0006aea8  zxb r29
ram:0006aeaa  LAB_ram_0006aeaa: mov r29,r12
ram:0006aeac  addi -0x20,r12,r0
ram:0006aeb0  bnc 0x0006aeb4
ram:0006aeb2  br 0x0006aeba
ram:0006aeb4  LAB_ram_0006aeb4: mov r28,r11
ram:0006aeb6  cmp r0,r11
ram:0006aeb8  be 0x0006ae88
ram:0006aeba  LAB_ram_0006aeba: mov r28,r10
ram:0006aebc  mov r10,r11
ram:0006aebe  zxh r11
ram:0006aec0  mov r11,r10
ram:0006aec2  ld.w 0x8[sp],lp
ram:0006aec6  ld.w 0x0[sp],r29
ram:0006aeca  ld.w 0x4[sp],r28
ram:0006aece  add 0xc,sp
ram:0006aed0  jmp [lp]
*/
