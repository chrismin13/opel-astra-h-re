// FUN_ram_00084e30 @ ram:00084e30  (62 bytes)

undefined4 FUN_ram_00084e30(char *param_1)

{
  undefined4 uVar1;
  byte bStack_9;
  
  FUN_ram_00027224(param_1,&bStack_9);
  if (*param_1 == '\0') {
    if (bStack_9 < 2) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00084e30  add -0xc,sp
ram:00084e32  st.w lp,0x8[sp]
ram:00084e36  st.w r29,0x4[sp]
ram:00084e3a  mov r6,r29
ram:00084e3c  mov r29,r6
ram:00084e3e  movea 0x3,sp,r7
ram:00084e42  jarl 0x00027224,lp
ram:00084e46  ld.bu 0x0[r29],r17
ram:00084e4a  cmp r0,r17
ram:00084e4c  bne 0x00084e5e
ram:00084e4e  ld.bu 0x3[sp],r16
ram:00084e52  cmp 0x1,r16
ram:00084e54  bnh 0x00084e5a
ram:00084e56  mov 0x0,r11
ram:00084e58  br 0x00084e60
ram:00084e5a  LAB_ram_00084e5a: mov 0x1,r11
ram:00084e5c  br 0x00084e60
ram:00084e5e  LAB_ram_00084e5e: mov 0x2,r11
ram:00084e60  LAB_ram_00084e60: mov r11,r10
ram:00084e62  ld.w 0x8[sp],lp
ram:00084e66  ld.w 0x4[sp],r29
ram:00084e6a  add 0xc,sp
ram:00084e6c  jmp [lp]
*/
