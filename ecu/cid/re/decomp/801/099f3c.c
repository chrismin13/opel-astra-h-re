// CSetTimePage_LoadDate @ ram:00099f3c  (104 bytes)

/* Clock date into the fields unless they are being set */

void CSetTimePage_LoadDate(int param_1)

{
  undefined1 uStack_b;
  undefined1 uStack_a;
  byte bStack_9;
  
  if (*(int *)(param_1 + 0x8c) != 3) {
    clock_get_date(&bStack_9,&uStack_a,&uStack_b);
    CWodSlider_SetValue(param_1 + 0x768,uStack_b);
    CWodSlider_SetValue(param_1 + 0x890,uStack_a);
    CWodSlider_SetValue(param_1 + 0x9b8,bStack_9 + 2000);
  }
  return;
}


/* ---- disassembly ----
ram:00099f3c  add -0xc,sp
ram:00099f3e  st.w lp,0x8[sp]
ram:00099f42  st.w r29,0x4[sp]
ram:00099f46  mov r6,r29
ram:00099f48  ld.w 0x8c[r29],r17
ram:00099f4c  cmp 0x3,r17
ram:00099f4e  be 0x00099f98
ram:00099f50  movea 0x3,sp,r6
ram:00099f54  movea 0x2,sp,r7
ram:00099f58  movea 0x1,sp,r8
ram:00099f5c  jarl 0x000a9cc6,lp
ram:00099f60  movea 0x768,r29,r6
ram:00099f64  ld.bu 0x1[sp],r16
ram:00099f68  mov r16,r15
ram:00099f6a  mov r15,r7
ram:00099f6c  jarl 0x0008b42c,lp
ram:00099f70  movea 0x890,r29,r6
ram:00099f74  ld.bu 0x2[sp],r14
ram:00099f78  mov r14,r13
ram:00099f7a  mov r13,r7
ram:00099f7c  jarl 0x0008b42c,lp
ram:00099f80  movea 0x9b8,r29,r6
ram:00099f84  ld.bu 0x3[sp],r12
ram:00099f88  addi 0x7d0,r12,r11
ram:00099f8c  mov r11,r10
ram:00099f8e  zxh r10
ram:00099f90  mov r10,r17
ram:00099f92  mov r17,r7
ram:00099f94  jarl 0x0008b42c,lp
ram:00099f98  LAB_ram_00099f98: ld.w 0x8[sp],lp
ram:00099f9c  ld.w 0x4[sp],r29
ram:00099fa0  add 0xc,sp
ram:00099fa2  jmp [lp]
*/
