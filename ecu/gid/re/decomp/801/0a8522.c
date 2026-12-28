// FUN_ram_000a8522 @ ram:000a8522  (120 bytes)

void FUN_ram_000a8522(void)

{
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  uStack_5 = 0;
  uStack_6 = 0x80;
  FUN_ram_000a8ee0(0xa0,0,&uStack_6,1);
  uStack_5 = 0;
  FUN_ram_000a8ee0(0xa0,8,&uStack_5,1);
  FUN_ram_000acc18(&DAT_ram_01042250,0,7);
  FUN_ram_000a8ee0(0xa0,9,&DAT_ram_01042250,7);
  uStack_6 = 4;
  FUN_ram_000a8ee0(0xa0,0,&uStack_6,1);
  return;
}


/* ---- disassembly ----
ram:000a8522  add -0x8,sp
ram:000a8524  st.w lp,0x4[sp]
ram:000a8528  st.b r0,0x2[sp]
ram:000a852c  st.b r0,0x3[sp]
ram:000a8530  movea 0x80,r0,r17
ram:000a8534  st.b r17,0x2[sp]
ram:000a8538  movea 0xa0,r0,r6
ram:000a853c  mov 0x0,r7
ram:000a853e  movea 0x2,sp,r8
ram:000a8542  mov 0x1,r9
ram:000a8544  jarl 0x000a8ee0,lp
ram:000a8548  st.b r0,0x3[sp]
ram:000a854c  movea 0xa0,r0,r6
ram:000a8550  mov 0x8,r7
ram:000a8552  movea 0x3,sp,r8
ram:000a8556  mov 0x1,r9
ram:000a8558  jarl 0x000a8ee0,lp
ram:000a855c  mov 0x1042250,r6
ram:000a8562  mov 0x0,r7
ram:000a8564  mov 0x7,r8
ram:000a8566  jarl 0x000acc18,lp
ram:000a856a  mov 0x1042250,r8
ram:000a8570  movea 0xa0,r0,r6
ram:000a8574  mov 0x9,r7
ram:000a8576  mov 0x7,r9
ram:000a8578  jarl 0x000a8ee0,lp
ram:000a857c  mov 0x4,r16
ram:000a857e  st.b r16,0x2[sp]
ram:000a8582  movea 0xa0,r0,r6
ram:000a8586  mov 0x0,r7
ram:000a8588  movea 0x2,sp,r8
ram:000a858c  mov 0x1,r9
ram:000a858e  jarl 0x000a8ee0,lp
ram:000a8592  ld.w 0x4[sp],lp
ram:000a8596  add 0x8,sp
ram:000a8598  jmp [lp]
*/
