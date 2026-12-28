// CWodTextItem_SetTextId @ ram:0008a810  (64 bytes)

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
ram:0008a810  add -0xc,sp
ram:0008a812  st.w lp,0x8[sp]
ram:0008a816  st.w r28,0x4[sp]
ram:0008a81a  st.w r29,0x0[sp]
ram:0008a81e  mov r6,r28
ram:0008a820  mov r7,r10
ram:0008a822  mov r10,r7
ram:0008a824  mov 0x10c27c8,r6
ram:0008a82a  jarl 0x000a39ac,lp
ram:0008a82e  mov r10,r29
ram:0008a830  mov r29,r6
ram:0008a832  jarl 0x00038486,lp
ram:0008a836  mov r28,r6
ram:0008a838  mov r29,r7
ram:0008a83a  mov r10,r8
ram:0008a83c  jarl 0x0008a754,lp
ram:0008a840  ld.w 0x8[sp],lp
ram:0008a844  ld.w 0x0[sp],r29
ram:0008a848  ld.w 0x4[sp],r28
ram:0008a84c  add 0xc,sp
ram:0008a84e  jmp [lp]
*/
