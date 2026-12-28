// CSetTimePage_LoadTime @ ram:0009903a  (80 bytes)

/* Clock time into the fields unless they are being set */

void CSetTimePage_LoadTime(int param_1)

{
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  if (*(int *)(param_1 + 0x8c) != 2) {
    clock_get_time(&uStack_a,&uStack_9,&uStack_b);
    CWodSlider_SetValue(param_1 + 0x628,uStack_a);
    CWodSlider_SetValue(param_1 + 0x750,uStack_9);
  }
  return;
}


/* ---- disassembly ----
ram:0009903a  add -0xc,sp
ram:0009903c  st.w lp,0x8[sp]
ram:00099040  st.w r29,0x4[sp]
ram:00099044  mov r6,r29
ram:00099046  ld.w 0x8c[r29],r17
ram:0009904a  cmp 0x2,r17
ram:0009904c  be 0x0009907e
ram:0009904e  movea 0x2,sp,r6
ram:00099052  movea 0x3,sp,r7
ram:00099056  movea 0x1,sp,r8
ram:0009905a  jarl 0x000a8a10,lp
ram:0009905e  movea 0x628,r29,r6
ram:00099062  ld.bu 0x2[sp],r16
ram:00099066  mov r16,r15
ram:00099068  mov r15,r7
ram:0009906a  jarl 0x0008a97e,lp
ram:0009906e  movea 0x750,r29,r6
ram:00099072  ld.bu 0x3[sp],r14
ram:00099076  mov r14,r13
ram:00099078  mov r13,r7
ram:0009907a  jarl 0x0008a97e,lp
ram:0009907e  LAB_ram_0009907e: ld.w 0x8[sp],lp
ram:00099082  ld.w 0x4[sp],r29
ram:00099086  add 0xc,sp
ram:00099088  jmp [lp]
*/
