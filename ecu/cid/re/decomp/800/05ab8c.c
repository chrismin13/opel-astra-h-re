// CGraphicalScale3_dtor @ ram:0005ab8c  (80 bytes)

/* takes the object apart */

void CGraphicalScale3_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9ac0;
    *(undefined4 *)(param_1 + 0x248) = 0;
    CScaleText_dtor(param_1 + 0x24c,2);
    CGraphicalScale_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005ab8c  add -0xc,sp
ram:0005ab8e  st.w lp,0x8[sp]
ram:0005ab92  st.w r28,0x4[sp]
ram:0005ab96  st.w r29,0x0[sp]
ram:0005ab9a  mov r6,r29
ram:0005ab9c  mov r7,r28
ram:0005ab9e  cmp r0,r29
ram:0005aba0  be 0x0005abcc
ram:0005aba2  mov 0xc9ac0,r17
ram:0005aba8  st.w r17,0x2c[r29]
ram:0005abac  st.w r0,0x248[r29]
ram:0005abb0  movea 0x24c,r29,r6
ram:0005abb4  mov 0x2,r7
ram:0005abb6  jarl 0x0005aad6,lp
ram:0005abba  mov r29,r6
ram:0005abbc  mov 0x0,r7
ram:0005abbe  jarl 0x0005ab1a,lp
ram:0005abc2  shr 0x1,r28
ram:0005abc4  bnc 0x0005abcc
ram:0005abc6  mov r29,r6
ram:0005abc8  jarl 0x000afd6e,lp
ram:0005abcc  LAB_ram_0005abcc: ld.w 0x4[sp],r28
ram:0005abd0  ld.w 0x0[sp],r29
ram:0005abd4  ld.w 0x8[sp],lp
ram:0005abd8  add 0xc,sp
ram:0005abda  jmp [lp]
*/
