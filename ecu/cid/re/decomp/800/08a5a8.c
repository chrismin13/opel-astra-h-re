// CWodTitleItem_SetTextId @ ram:0008a5a8  (64 bytes)

/* Text number in the present language */

void CWodTitleItem_SetTextId(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = get_string(&language_now,param_2);
  uVar2 = ucs2_length(uVar1);
  CWodTitleItem_SetText(param_1,uVar1,uVar2);
  return;
}


/* ---- disassembly ----
ram:0008a5a8  add -0xc,sp
ram:0008a5aa  st.w lp,0x8[sp]
ram:0008a5ae  st.w r28,0x4[sp]
ram:0008a5b2  st.w r29,0x0[sp]
ram:0008a5b6  mov r6,r28
ram:0008a5b8  mov r7,r10
ram:0008a5ba  mov r10,r7
ram:0008a5bc  mov 0x10c1ea0,r6
ram:0008a5c2  jarl 0x000a2afa,lp
ram:0008a5c6  mov r10,r29
ram:0008a5c8  mov r29,r6
ram:0008a5ca  jarl 0x00038474,lp
ram:0008a5ce  mov r28,r6
ram:0008a5d0  mov r29,r7
ram:0008a5d2  mov r10,r8
ram:0008a5d4  jarl 0x0008a3f2,lp
ram:0008a5d8  ld.w 0x8[sp],lp
ram:0008a5dc  ld.w 0x0[sp],r29
ram:0008a5e0  ld.w 0x4[sp],r28
ram:0008a5e4  add 0xc,sp
ram:0008a5e6  jmp [lp]
*/
