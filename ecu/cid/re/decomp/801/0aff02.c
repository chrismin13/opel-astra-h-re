// theft_wrapper_1 @ ram:000aff02  (52 bytes)

/* Belongs to the theft protection, not analysed */

undefined4 theft_wrapper_1(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  theft_02121e(0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000aff02  addi -0x18,sp,sp
ram:000aff06  st.w r7,0xc[sp]
ram:000aff0a  st.w r6,0x8[sp]
ram:000aff0e  st.w lp,0x4[sp]
ram:000aff12  mov 0x0,r10
ram:000aff14  mov r10,r17
ram:000aff16  mov r17,r6
ram:000aff18  ld.w 0x8[sp],r9
ram:000aff1c  movea 0x2,sp,r7
ram:000aff20  movea 0x1,sp,r8
ram:000aff24  jarl 0x000212c6,lp
ram:000aff28  mov 0x0,r11
ram:000aff2a  mov r11,r10
ram:000aff2c  ld.w 0x4[sp],lp
ram:000aff30  addi 0x18,sp,sp
ram:000aff34  jmp [lp]
*/
