// CSetTimePage_LoadTime @ ram:00099eec  (80 bytes)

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
ram:00099eec  add -0xc,sp
ram:00099eee  st.w lp,0x8[sp]
ram:00099ef2  st.w r29,0x4[sp]
ram:00099ef6  mov r6,r29
ram:00099ef8  ld.w 0x8c[r29],r17
ram:00099efc  cmp 0x2,r17
ram:00099efe  be 0x00099f30
ram:00099f00  movea 0x2,sp,r6
ram:00099f04  movea 0x3,sp,r7
ram:00099f08  movea 0x1,sp,r8
ram:00099f0c  jarl 0x000a98c2,lp
ram:00099f10  movea 0x628,r29,r6
ram:00099f14  ld.bu 0x2[sp],r16
ram:00099f18  mov r16,r15
ram:00099f1a  mov r15,r7
ram:00099f1c  jarl 0x0008b42c,lp
ram:00099f20  movea 0x750,r29,r6
ram:00099f24  ld.bu 0x3[sp],r14
ram:00099f28  mov r14,r13
ram:00099f2a  mov r13,r7
ram:00099f2c  jarl 0x0008b42c,lp
ram:00099f30  LAB_ram_00099f30: ld.w 0x8[sp],lp
ram:00099f34  ld.w 0x4[sp],r29
ram:00099f38  add 0xc,sp
ram:00099f3a  jmp [lp]
*/
