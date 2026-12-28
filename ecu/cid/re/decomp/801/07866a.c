// CBcMenuPage_BuildUpdate @ ram:0007866a  (92 bytes)

/* Sends the whole page when it is new */

undefined2
CBcMenuPage_BuildUpdate(undefined4 param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  if (param_2 == 1) {
    CWodPage_SetCursor(param_1,7);
  }
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0007866a  addi -0x14,sp,sp
ram:0007866e  st.w lp,0x10[sp]
ram:00078672  st.w r26,0xc[sp]
ram:00078676  st.w r27,0x8[sp]
ram:0007867a  st.w r28,0x4[sp]
ram:0007867e  st.w r29,0x0[sp]
ram:00078682  mov r6,r28
ram:00078684  mov r7,r27
ram:00078686  mov r8,r29
ram:00078688  zxb r29
ram:0007868a  mov r9,r26
ram:0007868c  cmp 0x1,r27
ram:0007868e  bne 0x00078698
ram:00078690  mov r28,r6
ram:00078692  mov 0x7,r7
ram:00078694  jarl 0x0008daae,lp
ram:00078698  LAB_ram_00078698: mov r28,r6
ram:0007869a  mov r27,r7
ram:0007869c  mov r29,r17
ram:0007869e  mov r17,r8
ram:000786a0  mov r26,r9
ram:000786a2  jarl 0x0008dae6,lp
ram:000786a6  mov r10,r11
ram:000786a8  zxh r11
ram:000786aa  mov r11,r10
ram:000786ac  ld.w 0x10[sp],lp
ram:000786b0  ld.w 0x0[sp],r29
ram:000786b4  ld.w 0x4[sp],r28
ram:000786b8  ld.w 0x8[sp],r27
ram:000786bc  ld.w 0xc[sp],r26
ram:000786c0  addi 0x14,sp,sp
ram:000786c4  jmp [lp]
*/
