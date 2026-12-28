// CBcScreen_dtor @ ram:000796e8  (244 bytes)

/* Destructor */

void CBcScreen_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x89a] = &CBCFunctionItem_vt;
    param_1[0x8de] = 0;
    param_1[0x852] = &CBCFunctionItem_vt;
    param_1[0x896] = 0;
    param_1[0x80a] = &CBCFunctionItem_vt;
    param_1[0x84e] = 0;
    param_1[0x7c2] = &CBCFunctionItem_vt;
    param_1[0x806] = 0;
    param_1[0x77d] = &CBcScreenResetText_vt;
    param_1[0x7c1] = 0;
    param_1[0x740] = &CWodPage_vt;
    param_1[0x741] = 0;
    param_1[0x5e0] = &CBCFunctionItem_vt;
    param_1[0x624] = 0;
    param_1[0x598] = &CBCFunctionItem_vt;
    param_1[0x5dc] = 0;
    param_1[0x550] = &CBCFunctionItem_vt;
    param_1[0x594] = 0;
    param_1[0x508] = &CBCFunctionItem_vt;
    param_1[0x54c] = 0;
    param_1[0x4c3] = &CBcScreenResetText_vt;
    param_1[0x507] = 0;
    param_1[0x486] = &CWodPage_vt;
    param_1[0x487] = 0;
    param_1[0x192] = &CWodPage_vt;
    param_1[0x193] = 0;
    param_1[3] = &CWodPage_vt;
    param_1[4] = 0;
    *param_1 = &CWodScreen_vt;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000796e8  add -0x4,sp
ram:000796ea  st.w lp,0x0[sp]
ram:000796ee  mov r6,r9
ram:000796f0  cmp r0,r9
ram:000796f2  be 0x000797d4
ram:000796f4  mov 0xd0818,r17
ram:000796fa  st.w r17,0x2268[r9]
ram:000796fe  st.w r0,0x2378[r9]
ram:00079702  mov 0xd0818,r16
ram:00079708  st.w r16,0x2148[r9]
ram:0007970c  st.w r0,0x2258[r9]
ram:00079710  mov 0xd0818,r15
ram:00079716  st.w r15,0x2028[r9]
ram:0007971a  st.w r0,0x2138[r9]
ram:0007971e  mov 0xd0818,r14
ram:00079724  st.w r14,0x1f08[r9]
ram:00079728  st.w r0,0x2018[r9]
ram:0007972c  mov 0xd09e0,r13
ram:00079732  st.w r13,0x1df4[r9]
ram:00079736  st.w r0,0x1f04[r9]
ram:0007973a  mov 0xd44f8,r12
ram:00079740  st.w r12,0x1d00[r9]
ram:00079744  st.w r0,0x1d04[r9]
ram:00079748  mov 0xd0818,r11
ram:0007974e  st.w r11,0x1780[r9]
ram:00079752  st.w r0,0x1890[r9]
ram:00079756  mov 0xd0818,r10
ram:0007975c  st.w r10,0x1660[r9]
ram:00079760  st.w r0,0x1770[r9]
ram:00079764  mov 0xd0818,r17
ram:0007976a  st.w r17,0x1540[r9]
ram:0007976e  st.w r0,0x1650[r9]
ram:00079772  mov 0xd0818,r16
ram:00079778  st.w r16,0x1420[r9]
ram:0007977c  st.w r0,0x1530[r9]
ram:00079780  mov 0xd09e0,r15
ram:00079786  st.w r15,0x130c[r9]
ram:0007978a  st.w r0,0x141c[r9]
ram:0007978e  mov 0xd44f8,r14
ram:00079794  st.w r14,0x1218[r9]
ram:00079798  st.w r0,0x121c[r9]
ram:0007979c  mov 0xd44f8,r13
ram:000797a2  st.w r13,0x648[r9]
ram:000797a6  st.w r0,0x64c[r9]
ram:000797aa  mov 0xd44f8,r12
ram:000797b0  st.w r12,0xc[r9]
ram:000797b4  st.w r0,0x10[r9]
ram:000797b8  mov 0xd4588,r11
ram:000797be  st.w r11,0x0[r9]
ram:000797c2  st.w r0,0x8[r9]
ram:000797c6  andi 0x1,r7,r10
ram:000797ca  cmp r0,r10
ram:000797cc  be 0x000797d4
ram:000797ce  mov r9,r6
ram:000797d0  jarl 0x000afd6e,lp
ram:000797d4  LAB_ram_000797d4: ld.w 0x0[sp],lp
ram:000797d8  add 0x4,sp
ram:000797da  jmp [lp]
*/
