// FUN_ram_00084ad4 @ ram:00084ad4  (108 bytes)

undefined1 FUN_ram_00084ad4(undefined4 param_1,char param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == '\0') {
    iVar2 = FUN_ram_00073590();
    FUN_ram_000741fe(iVar2,iVar2 + 0x1e38);
    uVar1 = 1;
  }
  else if (param_2 == -2) {
    uVar3 = FUN_ram_00073590();
    FuBC_request_main_page(uVar3);
    uVar1 = 1;
  }
  else {
    FUN_ram_00084b58(param_1,param_2);
    uVar1 = FUN_ram_0008f572(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00084ad4  add -0xc,sp
ram:00084ad6  st.w lp,0x8[sp]
ram:00084ada  st.w r28,0x4[sp]
ram:00084ade  st.w r29,0x0[sp]
ram:00084ae2  mov r6,r28
ram:00084ae4  mov r7,r29
ram:00084ae6  zxb r29
ram:00084ae8  mov r29,r17
ram:00084aea  cmp r0,r17
ram:00084aec  bne 0x00084b00
ram:00084aee  jarl 0x00073590,lp
ram:00084af2  mov r10,r6
ram:00084af4  movea 0x1e38,r10,r7
ram:00084af8  jarl 0x000741fe,lp
ram:00084afc  mov 0x1,r11
ram:00084afe  br 0x00084b2e
ram:00084b00  LAB_ram_00084b00: mov r29,r16
ram:00084b02  addi -0xfe,r16,r0
ram:00084b06  bne 0x00084b16
ram:00084b08  jarl 0x00073590,lp
ram:00084b0c  mov r10,r6
ram:00084b0e  jarl 0x00074aa2,lp
ram:00084b12  mov 0x1,r11
ram:00084b14  br 0x00084b2e
ram:00084b16  LAB_ram_00084b16: mov r28,r6
ram:00084b18  mov r29,r15
ram:00084b1a  mov r15,r7
ram:00084b1c  jarl 0x00084b58,lp
ram:00084b20  mov r28,r6
ram:00084b22  mov r29,r14
ram:00084b24  mov r14,r7
ram:00084b26  jarl 0x0008f572,lp
ram:00084b2a  mov r10,r11
ram:00084b2c  zxb r11
ram:00084b2e  LAB_ram_00084b2e: mov r11,r10
ram:00084b30  ld.w 0x8[sp],lp
ram:00084b34  ld.w 0x0[sp],r29
ram:00084b38  ld.w 0x4[sp],r28
ram:00084b3c  add 0xc,sp
ram:00084b3e  jmp [lp]
*/
