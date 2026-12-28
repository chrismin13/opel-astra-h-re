// TempCalcBase_CalcAdRatio @ ram:00045f74  (64 bytes)

/* Double arithmetic on +8 with 1000: table converter helper~; unknown: exact unit */

undefined4 TempCalcBase_CalcAdRatio(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = uint_to_double(*(undefined4 *)(param_2 + 8));
  uVar2 = double_div((int)((ulonglong)uVar2 >> 0x20),(int)uVar2,0,0x408f4000);
  uVar1 = double_to_float((int)((ulonglong)uVar2 >> 0x20),(int)uVar2);
  return uVar1;
}


/* ---- disassembly ----
ram:00045f74  add -0x4,sp
ram:00045f76  st.w lp,0x0[sp]
ram:00045f7a  ld.w 0x8[r7],r12
ram:00045f7e  mov r12,r6
ram:00045f80  jarl 0x000ba048,lp
ram:00045f84  mov r10,r14
ram:00045f86  mov r11,r15
ram:00045f88  mov 0x408f4000,r13
ram:00045f8e  mov 0x0,r12
ram:00045f90  mov r12,r8
ram:00045f92  mov r13,r9
ram:00045f94  mov r14,r6
ram:00045f96  mov r15,r7
ram:00045f98  jarl 0x000ba2f4,lp
ram:00045f9c  mov r10,r12
ram:00045f9e  mov r11,r13
ram:00045fa0  mov r12,r6
ram:00045fa2  mov r13,r7
ram:00045fa4  jarl 0x000b9ef4,lp
ram:00045fa8  mov r10,r11
ram:00045faa  mov r11,r10
ram:00045fac  ld.w 0x0[sp],lp
ram:00045fb0  add 0x4,sp
ram:00045fb2  jmp [lp]
*/
