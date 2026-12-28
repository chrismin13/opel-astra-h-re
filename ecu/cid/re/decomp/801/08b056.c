// CWodTitleItem_SetTextId @ ram:0008b056  (64 bytes)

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
ram:0008b056  add -0xc,sp
ram:0008b058  st.w lp,0x8[sp]
ram:0008b05c  st.w r28,0x4[sp]
ram:0008b060  st.w r29,0x0[sp]
ram:0008b064  mov r6,r28
ram:0008b066  mov r7,r10
ram:0008b068  mov r10,r7
ram:0008b06a  mov 0x10c27c8,r6
ram:0008b070  jarl 0x000a39ac,lp
ram:0008b074  mov r10,r29
ram:0008b076  mov r29,r6
ram:0008b078  jarl 0x00038486,lp
ram:0008b07c  mov r28,r6
ram:0008b07e  mov r29,r7
ram:0008b080  mov r10,r8
ram:0008b082  jarl 0x0008aea0,lp
ram:0008b086  ld.w 0x8[sp],lp
ram:0008b08a  ld.w 0x0[sp],r29
ram:0008b08e  ld.w 0x4[sp],r28
ram:0008b092  add 0xc,sp
ram:0008b094  jmp [lp]
*/
