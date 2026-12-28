// CPanelMgr_FocusedPage @ ram:0004d5d0  (84 bytes)

int CPanelMgr_FocusedPage(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = CWnd_IsReallyVisible(param_1 + 0x844 + uVar2 * 400);
    if (iVar1 != 0) {
      return param_1 + 0x844 + uVar2 * 400;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 6);
  return 0;
}


/* ---- disassembly ----
ram:0004d5d0  add -0x10,sp
ram:0004d5d2  st.w lp,0xc[sp]
ram:0004d5d6  st.w r27,0x8[sp]
ram:0004d5da  st.w r28,0x4[sp]
ram:0004d5de  st.w r29,0x0[sp]
ram:0004d5e2  mov r6,r27
ram:0004d5e4  mov 0x0,r29
ram:0004d5e6  LAB_ram_0004d5e6: movea 0x190,r0,r28
ram:0004d5ea  mul r29,r28,r0
ram:0004d5ee  movea 0x844,r27,r6
ram:0004d5f2  add r28,r6
ram:0004d5f4  jarl 0x00066e2c,lp
ram:0004d5f8  cmp r0,r10
ram:0004d5fa  be 0x0004d604
ram:0004d5fc  movea 0x844,r27,r10
ram:0004d600  add r28,r10
ram:0004d602  br 0x0004d60e
ram:0004d604  LAB_ram_0004d604: add 0x1,r29
ram:0004d606  zxh r29
ram:0004d608  cmp 0x6,r29
ram:0004d60a  bc 0x0004d5e6
ram:0004d60c  mov 0x0,r10
ram:0004d60e  LAB_ram_0004d60e: ld.w 0x8[sp],r27
ram:0004d612  ld.w 0x4[sp],r28
ram:0004d616  ld.w 0x0[sp],r29
ram:0004d61a  ld.w 0xc[sp],lp
ram:0004d61e  addi 0x10,sp,sp
ram:0004d622  jmp [lp]
*/
