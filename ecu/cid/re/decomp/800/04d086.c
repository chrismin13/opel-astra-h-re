// CMainMenu_RequestPage @ ram:0004d086  (130 bytes)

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
      Wod_RequestPage(&DAT_ram_010aa24c,1 << (iVar2 - 1U & 0x1f) & 0xff);
      *(undefined1 *)(iVar2 + param_1 + 0x133b) = 1;
      return 1;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0004d086  add -0x10,sp
ram:0004d088  st.w lp,0xc[sp]
ram:0004d08c  st.w r27,0x8[sp]
ram:0004d090  st.w r28,0x4[sp]
ram:0004d094  st.w r29,0x0[sp]
ram:0004d098  mov r6,r28
ram:0004d09a  mov r7,r29
ram:0004d09c  sxb r29
ram:0004d09e  addi -0x1,r29,r17
ram:0004d0a2  cmp 0x6,r17
ram:0004d0a4  bnc 0x0004d0f0
ram:0004d0a6  addi -0x1,r29,r27
ram:0004d0aa  mov r27,r14
ram:0004d0ac  zxb r14
ram:0004d0ae  mulhi 0xd8,r14,r13
ram:0004d0b2  add r28,r13
ram:0004d0b4  ld.bu 0x385[r13],r11
ram:0004d0b8  addi 0x31c,r13,r6
ram:0004d0bc  cmp r0,r11
ram:0004d0be  bne 0x0004d0f0
ram:0004d0c0  jarl 0x0004a82e,lp
ram:0004d0c4  cmp r0,r10
ram:0004d0c6  be 0x0004d0f0
ram:0004d0c8  mov r29,r16
ram:0004d0ca  add r28,r16
ram:0004d0cc  ld.bu 0x133b[r16],r14
ram:0004d0d0  cmp r0,r14
ram:0004d0d2  bne 0x0004d0f0
ram:0004d0d4  mov 0x1,r7
ram:0004d0d6  shl r27,r7
ram:0004d0da  zxb r7
ram:0004d0dc  mov 0x10aa24c,r6
ram:0004d0e2  jarl 0x00064bc8,lp
ram:0004d0e6  add r28,r29
ram:0004d0e8  mov 0x1,r10
ram:0004d0ea  st.b r10,0x133b[r29]
ram:0004d0ee  br 0x0004d0f2
ram:0004d0f0  LAB_ram_0004d0f0: mov 0x0,r10
ram:0004d0f2  LAB_ram_0004d0f2: ld.w 0x8[sp],r27
ram:0004d0f6  ld.w 0x4[sp],r28
ram:0004d0fa  ld.w 0x0[sp],r29
ram:0004d0fe  ld.w 0xc[sp],lp
ram:0004d102  addi 0x10,sp,sp
ram:0004d106  jmp [lp]
*/
