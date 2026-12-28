// FUN_ram_0007b898 @ ram:0007b898  (62 bytes)

undefined4 FUN_ram_0007b898(char *param_1)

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
ram:0007b898  add -0xc,sp
ram:0007b89a  st.w lp,0x8[sp]
ram:0007b89e  st.w r29,0x4[sp]
ram:0007b8a2  mov r6,r29
ram:0007b8a4  mov r29,r6
ram:0007b8a6  movea 0x3,sp,r7
ram:0007b8aa  jarl 0x00027224,lp
ram:0007b8ae  ld.bu 0x0[r29],r17
ram:0007b8b2  cmp r0,r17
ram:0007b8b4  bne 0x0007b8c6
ram:0007b8b6  ld.bu 0x3[sp],r16
ram:0007b8ba  cmp 0x1,r16
ram:0007b8bc  bnh 0x0007b8c2
ram:0007b8be  mov 0x0,r11
ram:0007b8c0  br 0x0007b8c8
ram:0007b8c2  LAB_ram_0007b8c2: mov 0x1,r11
ram:0007b8c4  br 0x0007b8c8
ram:0007b8c6  LAB_ram_0007b8c6: mov 0x2,r11
ram:0007b8c8  LAB_ram_0007b8c8: mov r11,r10
ram:0007b8ca  ld.w 0x8[sp],lp
ram:0007b8ce  ld.w 0x4[sp],r29
ram:0007b8d2  add 0xc,sp
ram:0007b8d4  jmp [lp]
*/
