// FUN_ram_0008410e @ ram:0008410e  (108 bytes)

undefined1 FUN_ram_0008410e(undefined4 param_1,char param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == '\0') {
    iVar2 = FUN_ram_000732d2();
    FUN_ram_00073e86(iVar2,iVar2 + 0x1c6c);
    uVar1 = 1;
  }
  else if (param_2 == -2) {
    uVar3 = FUN_ram_000732d2();
    FuBC_request_main_page(uVar3);
    uVar1 = 1;
  }
  else {
    FUN_ram_00084192(param_1,param_2);
    uVar1 = FUN_ram_0008ebac(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0008410e  add -0xc,sp
ram:00084110  st.w lp,0x8[sp]
ram:00084114  st.w r28,0x4[sp]
ram:00084118  st.w r29,0x0[sp]
ram:0008411c  mov r6,r28
ram:0008411e  mov r7,r29
ram:00084120  zxb r29
ram:00084122  mov r29,r17
ram:00084124  cmp r0,r17
ram:00084126  bne 0x0008413a
ram:00084128  jarl 0x000732d2,lp
ram:0008412c  mov r10,r6
ram:0008412e  movea 0x1c6c,r10,r7
ram:00084132  jarl 0x00073e86,lp
ram:00084136  mov 0x1,r11
ram:00084138  br 0x00084168
ram:0008413a  LAB_ram_0008413a: mov r29,r16
ram:0008413c  addi -0xfe,r16,r0
ram:00084140  bne 0x00084150
ram:00084142  jarl 0x000732d2,lp
ram:00084146  mov r10,r6
ram:00084148  jarl 0x0007472a,lp
ram:0008414c  mov 0x1,r11
ram:0008414e  br 0x00084168
ram:00084150  LAB_ram_00084150: mov r28,r6
ram:00084152  mov r29,r15
ram:00084154  mov r15,r7
ram:00084156  jarl 0x00084192,lp
ram:0008415a  mov r28,r6
ram:0008415c  mov r29,r14
ram:0008415e  mov r14,r7
ram:00084160  jarl 0x0008ebac,lp
ram:00084164  mov r10,r11
ram:00084166  zxb r11
ram:00084168  LAB_ram_00084168: mov r11,r10
ram:0008416a  ld.w 0x8[sp],lp
ram:0008416e  ld.w 0x0[sp],r29
ram:00084172  ld.w 0x4[sp],r28
ram:00084176  add 0xc,sp
ram:00084178  jmp [lp]
*/
