// FUN_ram_0003dc9c @ ram:0003dc9c  (48 bytes)

bool FUN_ram_0003dc9c(undefined4 param_1)

{
  undefined1 auStack_7 [2];
  byte bStack_5;
  
  FUN_ram_0003e910(auStack_7,param_1);
  return (bStack_5 & 4) != 0;
}


/* ---- disassembly ----
ram:0003dc9c  add -0x8,sp
ram:0003dc9e  st.w lp,0x4[sp]
ram:0003dca2  mov r6,r10
ram:0003dca4  mov r10,r7
ram:0003dca6  movea 0x1,sp,r6
ram:0003dcaa  jarl 0x0003e910,lp
ram:0003dcae  ld.bu 0x3[sp],r16
ram:0003dcb2  andi 0x4,r16,r17
ram:0003dcb6  cmp r0,r17
ram:0003dcb8  be 0x0003dcbe
ram:0003dcba  mov 0x1,r11
ram:0003dcbc  br 0x0003dcc0
ram:0003dcbe  LAB_ram_0003dcbe: mov 0x0,r11
ram:0003dcc0  LAB_ram_0003dcc0: zxb r11
ram:0003dcc2  mov r11,r10
ram:0003dcc4  ld.w 0x4[sp],lp
ram:0003dcc8  add 0x8,sp
ram:0003dcca  jmp [lp]
*/
