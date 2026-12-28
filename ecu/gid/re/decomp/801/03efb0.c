// FUN_ram_0003efb0 @ ram:0003efb0  (138 bytes)

undefined4 FUN_ram_0003efb0(char param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = DAT_ram_01045708 / 1000;
  if (param_1 == '\0') {
    iVar2 = FUN_ram_0006a99c(0,0x3a2);
    if (iVar2 == 1) {
      uVar3 = 0;
    }
    else if ((iVar2 == 0) || (0x1e < uVar1 - DAT_ram_01000260)) {
      uVar3 = 0x22;
    }
    else {
      uVar3 = 0x78;
    }
  }
  else {
    FUN_ram_0008aada();
    FUN_ram_0006ab5c();
    FUN_ram_0002d5fe();
    eeprom_shutdown();
    uVar3 = 0x78;
    DAT_ram_01000260 = uVar1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0003efb0  add -0x8,sp
ram:0003efb2  st.w lp,0x4[sp]
ram:0003efb6  st.w r29,0x0[sp]
ram:0003efba  zxb r6
ram:0003efbc  movhi 0x104,r0,r17
ram:0003efc0  ld.w 0x5708[r17],r17
ram:0003efc4  mov r17,r29
ram:0003efc6  movea 0x3e8,r0,r16
ram:0003efca  divu r16,r29,r0
ram:0003efce  mov r6,r15
ram:0003efd0  cmp r0,r15
ram:0003efd2  be 0x0003eff2
ram:0003efd4  jarl 0x0008aada,lp
ram:0003efd8  jarl 0x0006ab5c,lp
ram:0003efdc  jarl 0x0002d5fe,lp
ram:0003efe0  jarl 0x0006a918,lp
ram:0003efe4  movea 0x78,r0,r11
ram:0003efe8  movhi 0x100,r0,r1
ram:0003efec  st.w r29,0x260[r1]
ram:0003eff0  br 0x0003f026
ram:0003eff2  LAB_ram_0003eff2: mov 0x0,r6
ram:0003eff4  movea 0x3a2,r0,r7
ram:0003eff8  jarl 0x0006a99c,lp
ram:0003effc  mov r10,r11
ram:0003effe  cmp 0x1,r11
ram:0003f000  bne 0x0003f006
ram:0003f002  mov 0x0,r11
ram:0003f004  br 0x0003f026
ram:0003f006  LAB_ram_0003f006: cmp r0,r11
ram:0003f008  be 0x0003f01c
ram:0003f00a  mov r29,r14
ram:0003f00c  movhi 0x100,r0,r18
ram:0003f010  ld.w 0x260[r18],r18
ram:0003f014  sub r18,r14
ram:0003f016  addi -0x1f,r14,r0
ram:0003f01a  bnc 0x0003f022
ram:0003f01c  LAB_ram_0003f01c: movea 0x22,r0,r11
ram:0003f020  br 0x0003f026
ram:0003f022  LAB_ram_0003f022: movea 0x78,r0,r11
ram:0003f026  LAB_ram_0003f026: mov r11,r13
ram:0003f028  mov r13,r11
ram:0003f02a  zxb r11
ram:0003f02c  mov r11,r10
ram:0003f02e  ld.w 0x4[sp],lp
ram:0003f032  ld.w 0x0[sp],r29
ram:0003f036  add 0x8,sp
ram:0003f038  jmp [lp]
*/
