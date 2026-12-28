// FUN_ram_0007ba24 @ ram:0007ba24  (48 bytes)

bool FUN_ram_0007ba24(undefined4 param_1)

{
  char cStack_5;
  
  cStack_5 = '\0';
  FUN_ram_00028ae4(param_1,&cStack_5);
  return cStack_5 != '\0';
}


/* ---- disassembly ----
ram:0007ba24  add -0x8,sp
ram:0007ba26  st.w lp,0x4[sp]
ram:0007ba2a  mov r6,r10
ram:0007ba2c  st.b r0,0x3[sp]
ram:0007ba30  mov r10,r6
ram:0007ba32  movea 0x3,sp,r7
ram:0007ba36  jarl 0x00028ae4,lp
ram:0007ba3a  ld.bu 0x3[sp],r17
ram:0007ba3e  cmp r0,r17
ram:0007ba40  bne 0x0007ba46
ram:0007ba42  mov 0x0,r11
ram:0007ba44  br 0x0007ba48
ram:0007ba46  LAB_ram_0007ba46: mov 0x1,r11
ram:0007ba48  LAB_ram_0007ba48: zxb r11
ram:0007ba4a  mov r11,r10
ram:0007ba4c  ld.w 0x4[sp],lp
ram:0007ba50  add 0x8,sp
ram:0007ba52  jmp [lp]
*/
