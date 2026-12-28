// CPriorityHandling_MainWantsKnob @ ram:0003d246  (48 bytes)

/* Attribute bit 2 of the main owner */

bool CPriorityHandling_MainWantsKnob(undefined4 param_1)

{
  undefined1 auStack_7 [2];
  byte bStack_5;
  
  CPriorityTable_GetTop(auStack_7,param_1);
  return (bStack_5 & 4) != 0;
}


/* ---- disassembly ----
ram:0003d246  add -0x8,sp
ram:0003d248  st.w lp,0x4[sp]
ram:0003d24c  mov r6,r10
ram:0003d24e  mov r10,r7
ram:0003d250  movea 0x1,sp,r6
ram:0003d254  jarl 0x0003deba,lp
ram:0003d258  ld.bu 0x3[sp],r16
ram:0003d25c  andi 0x4,r16,r17
ram:0003d260  cmp r0,r17
ram:0003d262  be 0x0003d268
ram:0003d264  mov 0x1,r11
ram:0003d266  br 0x0003d26a
ram:0003d268  LAB_ram_0003d268: mov 0x0,r11
ram:0003d26a  LAB_ram_0003d26a: zxb r11
ram:0003d26c  mov r11,r10
ram:0003d26e  ld.w 0x4[sp],lp
ram:0003d272  add 0x8,sp
ram:0003d274  jmp [lp]
*/
