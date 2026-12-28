// theft_wrapper_1 @ ram:000af052  (52 bytes)

/* Belongs to the theft protection, not analysed */

undefined4 theft_wrapper_1(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  theft_02121e(0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000af052  addi -0x18,sp,sp
ram:000af056  st.w r7,0xc[sp]
ram:000af05a  st.w r6,0x8[sp]
ram:000af05e  st.w lp,0x4[sp]
ram:000af062  mov 0x0,r10
ram:000af064  mov r10,r17
ram:000af066  mov r17,r6
ram:000af068  ld.w 0x8[sp],r9
ram:000af06c  movea 0x2,sp,r7
ram:000af070  movea 0x1,sp,r8
ram:000af074  jarl 0x000212c6,lp
ram:000af078  mov 0x0,r11
ram:000af07a  mov r11,r10
ram:000af07c  ld.w 0x4[sp],lp
ram:000af080  addi 0x18,sp,sp
ram:000af084  jmp [lp]
*/
