// FUN_ram_00077528 @ ram:00077528  (94 bytes)

void FUN_ram_00077528(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00070e28(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_0007bc98(param_1 + 0x9c);
    if ((iVar1 < 0x49) && ((iVar1 < 0x47 || (*(char *)(param_1 + 0x75) != '\x01')))) {
      *(undefined1 *)(param_1 + 0x75) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x75) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00077528  add -0xc,sp
ram:0007752a  st.w lp,0x8[sp]
ram:0007752e  st.w r28,0x4[sp]
ram:00077532  st.w r29,0x0[sp]
ram:00077536  mov r6,r29
ram:00077538  mov r29,r6
ram:0007753a  jarl 0x00070e28,lp
ram:0007753e  cmp r0,r10
ram:00077540  bne 0x00077576
ram:00077542  movea 0x46,r0,r28
ram:00077546  movea 0x9c,r29,r6
ram:0007754a  jarl 0x0007bc98,lp
ram:0007754e  mov r28,r17
ram:00077550  addi 0x3,r17,r16
ram:00077554  mov r10,r15
ram:00077556  cmp r15,r16
ram:00077558  ble 0x0007756a
ram:0007755a  mov r28,r14
ram:0007755c  mov r10,r13
ram:0007755e  cmp r13,r14
ram:00077560  bge 0x00077572
ram:00077562  ld.bu 0x75[r29],r12
ram:00077566  cmp 0x1,r12
ram:00077568  bne 0x00077572
ram:0007756a  LAB_ram_0007756a: mov 0x1,r11
ram:0007756c  st.b r11,0x75[r29]
ram:00077570  br 0x00077576
ram:00077572  LAB_ram_00077572: st.b r0,0x75[r29]
ram:00077576  LAB_ram_00077576: ld.w 0x8[sp],lp
ram:0007757a  ld.w 0x0[sp],r29
ram:0007757e  ld.w 0x4[sp],r28
ram:00077582  add 0xc,sp
ram:00077584  jmp [lp]
*/
