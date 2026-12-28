// CMainMenu_RequestPage @ ram:0004d190  (130 bytes)

/* if the page of menu item n (1..6) is not loaded and the item is selectable: asks the display
   owner for it (CommServ request) and marks it as requested */

undefined4 CMainMenu_RequestPage(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_2;
  if (iVar2 - 1U < 6) {
    iVar1 = (iVar2 - 1U & 0xff) * 0xd8 + param_1;
    if (((*(char *)(iVar1 + 0x385) == '\0') &&
        (iVar1 = CCtrl_IsSelectable(iVar1 + 0x31c), iVar1 != 0)) &&
       (*(char *)(iVar2 + param_1 + 0x133b) == '\0')) {
      Wod_RequestPage(&DAT_ram_010aa378,1 << (iVar2 - 1U & 0x1f) & 0xff);
      *(undefined1 *)(iVar2 + param_1 + 0x133b) = 1;
      return 1;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0004d190  add -0x10,sp
ram:0004d192  st.w lp,0xc[sp]
ram:0004d196  st.w r27,0x8[sp]
ram:0004d19a  st.w r28,0x4[sp]
ram:0004d19e  st.w r29,0x0[sp]
ram:0004d1a2  mov r6,r28
ram:0004d1a4  mov r7,r29
ram:0004d1a6  sxb r29
ram:0004d1a8  addi -0x1,r29,r17
ram:0004d1ac  cmp 0x6,r17
ram:0004d1ae  bnc 0x0004d1fa
ram:0004d1b0  addi -0x1,r29,r27
ram:0004d1b4  mov r27,r14
ram:0004d1b6  zxb r14
ram:0004d1b8  mulhi 0xd8,r14,r13
ram:0004d1bc  add r28,r13
ram:0004d1be  ld.bu 0x385[r13],r11
ram:0004d1c2  addi 0x31c,r13,r6
ram:0004d1c6  cmp r0,r11
ram:0004d1c8  bne 0x0004d1fa
ram:0004d1ca  jarl 0x0004a938,lp
ram:0004d1ce  cmp r0,r10
ram:0004d1d0  be 0x0004d1fa
ram:0004d1d2  mov r29,r16
ram:0004d1d4  add r28,r16
ram:0004d1d6  ld.bu 0x133b[r16],r14
ram:0004d1da  cmp r0,r14
ram:0004d1dc  bne 0x0004d1fa
ram:0004d1de  mov 0x1,r7
ram:0004d1e0  shl r27,r7
ram:0004d1e4  zxb r7
ram:0004d1e6  mov 0x10aa378,r6
ram:0004d1ec  jarl 0x00064cea,lp
ram:0004d1f0  add r28,r29
ram:0004d1f2  mov 0x1,r10
ram:0004d1f4  st.b r10,0x133b[r29]
ram:0004d1f8  br 0x0004d1fc
ram:0004d1fa  LAB_ram_0004d1fa: mov 0x0,r10
ram:0004d1fc  LAB_ram_0004d1fc: ld.w 0x8[sp],r27
ram:0004d200  ld.w 0x4[sp],r28
ram:0004d204  ld.w 0x0[sp],r29
ram:0004d208  ld.w 0xc[sp],lp
ram:0004d20c  addi 0x10,sp,sp
ram:0004d210  jmp [lp]
*/
