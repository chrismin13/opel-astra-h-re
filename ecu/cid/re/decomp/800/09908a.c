// CSetTimePage_LoadDate @ ram:0009908a  (104 bytes)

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
ram:0009908a  add -0xc,sp
ram:0009908c  st.w lp,0x8[sp]
ram:00099090  st.w r29,0x4[sp]
ram:00099094  mov r6,r29
ram:00099096  ld.w 0x8c[r29],r17
ram:0009909a  cmp 0x3,r17
ram:0009909c  be 0x000990e6
ram:0009909e  movea 0x3,sp,r6
ram:000990a2  movea 0x2,sp,r7
ram:000990a6  movea 0x1,sp,r8
ram:000990aa  jarl 0x000a8e14,lp
ram:000990ae  movea 0x768,r29,r6
ram:000990b2  ld.bu 0x1[sp],r16
ram:000990b6  mov r16,r15
ram:000990b8  mov r15,r7
ram:000990ba  jarl 0x0008a97e,lp
ram:000990be  movea 0x890,r29,r6
ram:000990c2  ld.bu 0x2[sp],r14
ram:000990c6  mov r14,r13
ram:000990c8  mov r13,r7
ram:000990ca  jarl 0x0008a97e,lp
ram:000990ce  movea 0x9b8,r29,r6
ram:000990d2  ld.bu 0x3[sp],r12
ram:000990d6  addi 0x7d0,r12,r11
ram:000990da  mov r11,r10
ram:000990dc  zxh r10
ram:000990de  mov r10,r17
ram:000990e0  mov r17,r7
ram:000990e2  jarl 0x0008a97e,lp
ram:000990e6  LAB_ram_000990e6: ld.w 0x8[sp],lp
ram:000990ea  ld.w 0x4[sp],r29
ram:000990ee  add 0xc,sp
ram:000990f0  jmp [lp]
*/
