// FuRuCom_IsFuActive @ ram:0006dace  (42 bytes)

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
ram:0006dace  add -0x8,sp
ram:0006dad0  st.w lp,0x4[sp]
ram:0006dad4  st.w r29,0x0[sp]
ram:0006dad8  mov r6,r29
ram:0006dada  jarl 0x0006d304,lp
ram:0006dade  mov r29,r6
ram:0006dae0  mov r10,r7
ram:0006dae2  jarl 0x0006da90,lp
ram:0006dae6  mov r10,r11
ram:0006dae8  zxb r11
ram:0006daea  mov r11,r10
ram:0006daec  ld.w 0x4[sp],lp
ram:0006daf0  ld.w 0x0[sp],r29
ram:0006daf4  add 0x8,sp
ram:0006daf6  jmp [lp]
*/
