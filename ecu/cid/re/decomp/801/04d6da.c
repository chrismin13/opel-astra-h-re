// CPanelMgr_FocusedPage @ ram:0004d6da  (84 bytes)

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
ram:0004d6da  add -0x10,sp
ram:0004d6dc  st.w lp,0xc[sp]
ram:0004d6e0  st.w r27,0x8[sp]
ram:0004d6e4  st.w r28,0x4[sp]
ram:0004d6e8  st.w r29,0x0[sp]
ram:0004d6ec  mov r6,r27
ram:0004d6ee  mov 0x0,r29
ram:0004d6f0  LAB_ram_0004d6f0: movea 0x190,r0,r28
ram:0004d6f4  mul r29,r28,r0
ram:0004d6f8  movea 0x844,r27,r6
ram:0004d6fc  add r28,r6
ram:0004d6fe  jarl 0x00066f4e,lp
ram:0004d702  cmp r0,r10
ram:0004d704  be 0x0004d70e
ram:0004d706  movea 0x844,r27,r10
ram:0004d70a  add r28,r10
ram:0004d70c  br 0x0004d718
ram:0004d70e  LAB_ram_0004d70e: add 0x1,r29
ram:0004d710  zxh r29
ram:0004d712  cmp 0x6,r29
ram:0004d714  bc 0x0004d6f0
ram:0004d716  mov 0x0,r10
ram:0004d718  LAB_ram_0004d718: ld.w 0x8[sp],r27
ram:0004d71c  ld.w 0x4[sp],r28
ram:0004d720  ld.w 0x0[sp],r29
ram:0004d724  ld.w 0xc[sp],lp
ram:0004d728  addi 0x10,sp,sp
ram:0004d72c  jmp [lp]
*/
