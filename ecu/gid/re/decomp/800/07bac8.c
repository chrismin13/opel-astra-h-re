// FUN_ram_0007bac8 @ ram:0007bac8  (48 bytes)

bool FUN_ram_0007bac8(undefined4 param_1)

{
  char cStack_5;
  
  cStack_5 = '\0';
  FUN_ram_00028bc2(param_1,&cStack_5);
  return cStack_5 != '\0';
}


/* ---- disassembly ----
ram:0007bac8  add -0x8,sp
ram:0007baca  st.w lp,0x4[sp]
ram:0007bace  mov r6,r10
ram:0007bad0  st.b r0,0x3[sp]
ram:0007bad4  mov r10,r6
ram:0007bad6  movea 0x3,sp,r7
ram:0007bada  jarl 0x00028bc2,lp
ram:0007bade  ld.bu 0x3[sp],r17
ram:0007bae2  cmp r0,r17
ram:0007bae4  bne 0x0007baea
ram:0007bae6  mov 0x0,r11
ram:0007bae8  br 0x0007baec
ram:0007baea  LAB_ram_0007baea: mov 0x1,r11
ram:0007baec  LAB_ram_0007baec: zxb r11
ram:0007baee  mov r11,r10
ram:0007baf0  ld.w 0x4[sp],lp
ram:0007baf4  add 0x8,sp
ram:0007baf6  jmp [lp]
*/
