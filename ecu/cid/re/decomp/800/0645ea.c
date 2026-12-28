// CTypewriter_Create @ ram:000645ea  (82 bytes)

/* places the window: x, y, w, h, flags, parent */

void CTypewriter_Create(int param_1,short param_2,short param_3,undefined2 param_4)

{
  if (*(char *)(param_1 + 0x29) == '\0') {
    CTypewriterBase_Create();
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1,(int)param_2,(int)param_3,
               param_4);
  }
  return;
}


/* ---- disassembly ----
ram:000645ea  add -0x10,sp
ram:000645ec  st.w lp,0xc[sp]
ram:000645f0  sxh r7
ram:000645f2  sxh r8
ram:000645f4  mov r6,r12
ram:000645f6  ld.bu 0x29[r12],r17
ram:000645fa  zxh r9
ram:000645fc  ld.hu 0x10[sp],r13
ram:00064600  ld.bu 0x14[sp],r10
ram:00064604  cmp r0,r17
ram:00064606  bne 0x0006461a
ram:00064608  st.w r13,0x0[sp]
ram:0006460c  st.w r10,0x4[sp]
ram:00064610  st.w r0,0x8[sp]
ram:00064614  jarl 0x0006451c,lp
ram:00064618  br 0x00064632
ram:0006461a  LAB_ram_0006461a: ld.w 0x2c[r12],r11
ram:0006461e  ld.h 0x10[r11],r10
ram:00064622  ld.w 0x14[r11],r17
ram:00064626  mov 0x64632,lp
ram:0006462c  mov r10,r6
ram:0006462e  add r12,r6
ram:00064630  jmp [r17]
ram:00064632  LAB_ram_00064632: ld.w 0xc[sp],lp
ram:00064636  addi 0x10,sp,sp
ram:0006463a  jmp [lp]
*/
