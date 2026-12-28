// CFuMain_OnPopupGiven @ ram:000922a4  (114 bytes)

/* Popup given: display safe popup or the second popup; the old name is wrong */

void CFuMain_OnPopupGiven(int param_1,char param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  
  uVar1 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
  log_begin_module(uVar1,8);
  if (param_2 == '\0') {
    pcVar2 = "NOT PopupCDO";
  }
  else {
    pcVar2 = "PopupCDO";
  }
  log_printf("Display Priority State received: is %s\n",pcVar2);
  if (*(char *)(param_1 + 0x2144) == '\0') {
    CFuMain_DrawPopup(param_1,param_1 + 9000);
  }
  else {
    CFuMain_DrawPopup(param_1,param_1 + 0x2148);
  }
  return;
}


/* ---- disassembly ----
ram:000922a4  add -0xc,sp
ram:000922a6  st.w lp,0x8[sp]
ram:000922aa  st.w r28,0x4[sp]
ram:000922ae  st.w r29,0x0[sp]
ram:000922b2  mov r6,r29
ram:000922b4  mov r7,r28
ram:000922b6  zxb r28
ram:000922b8  ld.w 0x5c[r29],r6
ram:000922bc  jarl 0x0002e140,lp
ram:000922c0  mov r10,r6
ram:000922c2  mov 0x8,r7
ram:000922c4  jarl 0x0002e1d4,lp
ram:000922c8  mov r28,r17
ram:000922ca  cmp r0,r17
ram:000922cc  be 0x000922d6
ram:000922ce  mov 0xd5de0,r10
ram:000922d4  br 0x000922dc
ram:000922d6  LAB_ram_000922d6: mov 0xd5dec,r10
ram:000922dc  LAB_ram_000922dc: mov r10,r7
ram:000922de  mov 0xd5db8,r6
ram:000922e4  jarl 0x0002e230,lp
ram:000922e8  ld.bu 0x2144[r29],r16
ram:000922ec  cmp r0,r16
ram:000922ee  be 0x000922fc
ram:000922f0  mov r29,r6
ram:000922f2  movea 0x2148,r29,r7
ram:000922f6  jarl 0x000923fa,lp
ram:000922fa  br 0x00092306
ram:000922fc  LAB_ram_000922fc: mov r29,r6
ram:000922fe  movea 0x2328,r29,r7
ram:00092302  jarl 0x000923fa,lp
ram:00092306  LAB_ram_00092306: ld.w 0x8[sp],lp
ram:0009230a  ld.w 0x0[sp],r29
ram:0009230e  ld.w 0x4[sp],r28
ram:00092312  add 0xc,sp
ram:00092314  jmp [lp]
*/
