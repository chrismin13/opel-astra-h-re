// CSetDayNightPage_SetMark @ ram:0009a7c4  (194 bytes)

/* 0 day, 1 night, 2 automatic */

void CSetDayNightPage_SetMark(int param_1,int param_2)

{
  CWodItem_SetAttribute(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) & 0xff24);
  CWodItem_SetAttribute(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) & 0xff24);
  CWodItem_SetAttribute(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) & 0xff24);
  if (param_2 == 0) {
    CWodItem_SetAttribute(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) | 8);
  }
  else if (param_2 == 1) {
    CWodItem_SetAttribute(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) | 8);
  }
  else if (param_2 == 2) {
    CWodItem_SetAttribute(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) | 8);
  }
  return;
}


/* ---- disassembly ----
ram:0009a7c4  add -0xc,sp
ram:0009a7c6  st.w lp,0x8[sp]
ram:0009a7ca  st.w r28,0x4[sp]
ram:0009a7ce  st.w r29,0x0[sp]
ram:0009a7d2  mov r6,r29
ram:0009a7d4  mov r7,r28
ram:0009a7d6  movea 0xd0,r29,r6
ram:0009a7da  ld.hu 0xd6[r29],r17
ram:0009a7de  andi 0xff24,r17,r16
ram:0009a7e2  mov r16,r15
ram:0009a7e4  zxh r15
ram:0009a7e6  mov r15,r14
ram:0009a7e8  mov r14,r7
ram:0009a7ea  jarl 0x00089aea,lp
ram:0009a7ee  movea 0x1e0,r29,r6
ram:0009a7f2  ld.hu 0x1e6[r29],r13
ram:0009a7f6  andi 0xff24,r13,r12
ram:0009a7fa  mov r12,r11
ram:0009a7fc  zxh r11
ram:0009a7fe  mov r11,r10
ram:0009a800  mov r10,r7
ram:0009a802  jarl 0x00089aea,lp
ram:0009a806  movea 0x2f0,r29,r6
ram:0009a80a  ld.hu 0x2f6[r29],r17
ram:0009a80e  andi 0xff24,r17,r16
ram:0009a812  mov r16,r15
ram:0009a814  zxh r15
ram:0009a816  mov r15,r14
ram:0009a818  mov r14,r7
ram:0009a81a  jarl 0x00089aea,lp
ram:0009a81e  mov r28,r10
ram:0009a820  cmp 0x1,r10
ram:0009a822  bc 0x0009a844
ram:0009a824  be 0x0009a85e
ram:0009a826  cmp 0x2,r10
ram:0009a828  bne 0x0009a876
ram:0009a82a  movea 0xd0,r29,r6
ram:0009a82e  ld.hu 0xd6[r29],r13
ram:0009a832  ori 0x8,r13,r12
ram:0009a836  mov r12,r11
ram:0009a838  zxh r11
ram:0009a83a  mov r11,r10
ram:0009a83c  mov r10,r7
ram:0009a83e  jarl 0x00089aea,lp
ram:0009a842  br 0x0009a876
ram:0009a844  LAB_ram_0009a844: movea 0x1e0,r29,r6
ram:0009a848  ld.hu 0x1e6[r29],r17
ram:0009a84c  ori 0x8,r17,r16
ram:0009a850  mov r16,r15
ram:0009a852  zxh r15
ram:0009a854  mov r15,r14
ram:0009a856  mov r14,r7
ram:0009a858  jarl 0x00089aea,lp
ram:0009a85c  br 0x0009a876
ram:0009a85e  LAB_ram_0009a85e: movea 0x2f0,r29,r6
ram:0009a862  ld.hu 0x2f6[r29],r13
ram:0009a866  ori 0x8,r13,r12
ram:0009a86a  mov r12,r11
ram:0009a86c  zxh r11
ram:0009a86e  mov r11,r10
ram:0009a870  mov r10,r7
ram:0009a872  jarl 0x00089aea,lp
ram:0009a876  LAB_ram_0009a876: ld.w 0x8[sp],lp
ram:0009a87a  ld.w 0x0[sp],r29
ram:0009a87e  ld.w 0x4[sp],r28
ram:0009a882  add 0xc,sp
ram:0009a884  jmp [lp]
*/
