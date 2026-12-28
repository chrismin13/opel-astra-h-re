// FUN_ram_00085ac8 @ ram:00085ac8  (82 bytes)

undefined4 FUN_ram_00085ac8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_ram_00085b1a(param_1);
  if ((iVar1 != 0) && (iVar1 = FUN_ram_00085a0a(param_1,param_2), iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00085ac8  add -0x10,sp
ram:00085aca  st.w lp,0xc[sp]
ram:00085ace  st.w r27,0x8[sp]
ram:00085ad2  st.w r28,0x4[sp]
ram:00085ad6  st.w r29,0x0[sp]
ram:00085ada  mov r6,r28
ram:00085adc  mov r7,r27
ram:00085ade  mov 0x0,r29
ram:00085ae0  mov r28,r6
ram:00085ae2  jarl 0x00085b1a,lp
ram:00085ae6  mov r10,r11
ram:00085ae8  cmp r0,r11
ram:00085aea  be 0x00085afc
ram:00085aec  mov r28,r6
ram:00085aee  mov r27,r7
ram:00085af0  jarl 0x00085a0a,lp
ram:00085af4  mov r10,r11
ram:00085af6  cmp r0,r11
ram:00085af8  be 0x00085afc
ram:00085afa  mov 0x1,r29
ram:00085afc  LAB_ram_00085afc: mov r29,r17
ram:00085afe  mov r17,r11
ram:00085b00  zxb r11
ram:00085b02  mov r11,r10
ram:00085b04  ld.w 0xc[sp],lp
ram:00085b08  ld.w 0x0[sp],r29
ram:00085b0c  ld.w 0x4[sp],r28
ram:00085b10  ld.w 0x8[sp],r27
ram:00085b14  addi 0x10,sp,sp
ram:00085b18  jmp [lp]
*/
