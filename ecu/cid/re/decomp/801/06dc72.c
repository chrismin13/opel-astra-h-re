// FuRuCom_IsFuActive @ ram:0006dc72  (42 bytes)

/* True when a function unit id is present now */

undefined1 FuRuCom_IsFuActive(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = FuRuCom_GetActiveFusMask();
  uVar1 = FuRuCom_IsFuInMask(param_1,uVar2);
  return uVar1;
}


/* ---- disassembly ----
ram:0006dc72  add -0x8,sp
ram:0006dc74  st.w lp,0x4[sp]
ram:0006dc78  st.w r29,0x0[sp]
ram:0006dc7c  mov r6,r29
ram:0006dc7e  jarl 0x0006d4a8,lp
ram:0006dc82  mov r29,r6
ram:0006dc84  mov r10,r7
ram:0006dc86  jarl 0x0006dc34,lp
ram:0006dc8a  mov r10,r11
ram:0006dc8c  zxb r11
ram:0006dc8e  mov r11,r10
ram:0006dc90  ld.w 0x4[sp],lp
ram:0006dc94  ld.w 0x0[sp],r29
ram:0006dc98  add 0x8,sp
ram:0006dc9a  jmp [lp]
*/
