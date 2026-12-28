// CPriorityHandling_MainWantsKnob @ ram:0003d264  (48 bytes)

/* Attribute bit 2 of the main owner */

bool CPriorityHandling_MainWantsKnob(undefined4 param_1)

{
  undefined1 auStack_7 [2];
  byte bStack_5;
  
  CPriorityTable_GetTop(auStack_7,param_1);
  return (bStack_5 & 4) != 0;
}


/* ---- disassembly ----
ram:0003d264  add -0x8,sp
ram:0003d266  st.w lp,0x4[sp]
ram:0003d26a  mov r6,r10
ram:0003d26c  mov r10,r7
ram:0003d26e  movea 0x1,sp,r6
ram:0003d272  jarl 0x0003ded8,lp
ram:0003d276  ld.bu 0x3[sp],r16
ram:0003d27a  andi 0x4,r16,r17
ram:0003d27e  cmp r0,r17
ram:0003d280  be 0x0003d286
ram:0003d282  mov 0x1,r11
ram:0003d284  br 0x0003d288
ram:0003d286  LAB_ram_0003d286: mov 0x0,r11
ram:0003d288  LAB_ram_0003d288: zxb r11
ram:0003d28a  mov r11,r10
ram:0003d28c  ld.w 0x4[sp],lp
ram:0003d290  add 0x8,sp
ram:0003d292  jmp [lp]
*/
