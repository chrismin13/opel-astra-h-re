// CItem_SetTextZ @ ram:0005ff1c  (62 bytes)

/* zero-terminated text */

void CItem_SetTextZ(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  LongText_free(param_1 + 0x9c);
  uVar1 = ucs2_length(param_2);
  LongText_from_ucs2(param_1 + 0x9c,param_2,uVar1,1);
  return;
}


/* ---- disassembly ----
ram:0005ff1c  add -0xc,sp
ram:0005ff1e  st.w lp,0x8[sp]
ram:0005ff22  st.w r28,0x4[sp]
ram:0005ff26  mov r7,r28
ram:0005ff28  st.w r29,0x0[sp]
ram:0005ff2c  mov r6,r29
ram:0005ff2e  movea 0x9c,r29,r6
ram:0005ff32  jarl 0x00038e96,lp
ram:0005ff36  mov r28,r6
ram:0005ff38  jarl 0x00038486,lp
ram:0005ff3c  mov r10,r8
ram:0005ff3e  movea 0x9c,r29,r6
ram:0005ff42  mov r28,r7
ram:0005ff44  mov 0x1,r9
ram:0005ff46  jarl 0x00038c54,lp
ram:0005ff4a  ld.w 0x4[sp],r28
ram:0005ff4e  ld.w 0x0[sp],r29
ram:0005ff52  ld.w 0x8[sp],lp
ram:0005ff56  add 0xc,sp
ram:0005ff58  jmp [lp]
*/
