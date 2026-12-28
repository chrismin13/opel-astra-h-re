// CWodTextItem_SetTextId @ ram:00089d62  (64 bytes)

/* Text number in the present language */

void CWodTextItem_SetTextId(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = get_string(&language_now,param_2);
  uVar2 = ucs2_length(uVar1);
  CWodTextItem_SetText(param_1,uVar1,uVar2);
  return;
}


/* ---- disassembly ----
ram:00089d62  add -0xc,sp
ram:00089d64  st.w lp,0x8[sp]
ram:00089d68  st.w r28,0x4[sp]
ram:00089d6c  st.w r29,0x0[sp]
ram:00089d70  mov r6,r28
ram:00089d72  mov r7,r10
ram:00089d74  mov r10,r7
ram:00089d76  mov 0x10c1ea0,r6
ram:00089d7c  jarl 0x000a2afa,lp
ram:00089d80  mov r10,r29
ram:00089d82  mov r29,r6
ram:00089d84  jarl 0x00038474,lp
ram:00089d88  mov r28,r6
ram:00089d8a  mov r29,r7
ram:00089d8c  mov r10,r8
ram:00089d8e  jarl 0x00089ca6,lp
ram:00089d92  ld.w 0x8[sp],lp
ram:00089d96  ld.w 0x0[sp],r29
ram:00089d9a  ld.w 0x4[sp],r28
ram:00089d9e  add 0xc,sp
ram:00089da0  jmp [lp]
*/
