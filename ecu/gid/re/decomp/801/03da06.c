// FUN_ram_0003da06 @ ram:0003da06  (48 bytes)

bool FUN_ram_0003da06(undefined4 param_1)

{
  undefined1 auStack_7 [2];
  byte bStack_5;
  
  FUN_ram_0003e67a(auStack_7,param_1);
  return (bStack_5 & 4) != 0;
}


/* ---- disassembly ----
ram:0003da06  add -0x8,sp
ram:0003da08  st.w lp,0x4[sp]
ram:0003da0c  mov r6,r10
ram:0003da0e  mov r10,r7
ram:0003da10  movea 0x1,sp,r6
ram:0003da14  jarl 0x0003e67a,lp
ram:0003da18  ld.bu 0x3[sp],r16
ram:0003da1c  andi 0x4,r16,r17
ram:0003da20  cmp r0,r17
ram:0003da22  be 0x0003da28
ram:0003da24  mov 0x1,r11
ram:0003da26  br 0x0003da2a
ram:0003da28  LAB_ram_0003da28: mov 0x0,r11
ram:0003da2a  LAB_ram_0003da2a: zxb r11
ram:0003da2c  mov r11,r10
ram:0003da2e  ld.w 0x4[sp],lp
ram:0003da32  add 0x8,sp
ram:0003da34  jmp [lp]
*/
