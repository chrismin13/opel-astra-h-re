// TempCalcBase_CalcAdRatio @ ram:00045e88  (64 bytes)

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
ram:00045e88  add -0x4,sp
ram:00045e8a  st.w lp,0x0[sp]
ram:00045e8e  ld.w 0x8[r7],r12
ram:00045e92  mov r12,r6
ram:00045e94  jarl 0x000b9198,lp
ram:00045e98  mov r10,r14
ram:00045e9a  mov r11,r15
ram:00045e9c  mov 0x408f4000,r13
ram:00045ea2  mov 0x0,r12
ram:00045ea4  mov r12,r8
ram:00045ea6  mov r13,r9
ram:00045ea8  mov r14,r6
ram:00045eaa  mov r15,r7
ram:00045eac  jarl 0x000b9444,lp
ram:00045eb0  mov r10,r12
ram:00045eb2  mov r11,r13
ram:00045eb4  mov r12,r6
ram:00045eb6  mov r13,r7
ram:00045eb8  jarl 0x000b9044,lp
ram:00045ebc  mov r10,r11
ram:00045ebe  mov r11,r10
ram:00045ec0  ld.w 0x0[sp],lp
ram:00045ec4  add 0x4,sp
ram:00045ec6  jmp [lp]
*/
