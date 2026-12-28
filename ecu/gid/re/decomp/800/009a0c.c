// FUN_ram_00009a0c @ ram:00009a0c  (58 bytes)

void FUN_ram_00009a0c(void)

{
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  FUN_ram_000aaa22(&uStack_7,&uStack_6,&uStack_5);
  FUN_ram_0002ef40("Timestamp[%02d:%02d:%02d]",uStack_7,uStack_6,uStack_5);
  return;
}


/* ---- disassembly ----
ram:00009a0c  add -0x8,sp
ram:00009a0e  st.w lp,0x4[sp]
ram:00009a12  movea 0x1,sp,r6
ram:00009a16  movea 0x2,sp,r7
ram:00009a1a  movea 0x3,sp,r8
ram:00009a1e  jarl 0x000aaa22,lp
ram:00009a22  ld.bu 0x1[sp],r17
ram:00009a26  mov r17,r7
ram:00009a28  ld.bu 0x2[sp],r16
ram:00009a2c  mov r16,r8
ram:00009a2e  ld.bu 0x3[sp],r15
ram:00009a32  mov r15,r9
ram:00009a34  mov 0xc08ac,r6
ram:00009a3a  jarl 0x0002ef40,lp
ram:00009a3e  ld.w 0x4[sp],lp
ram:00009a42  add 0x8,sp
ram:00009a44  jmp [lp]
*/
