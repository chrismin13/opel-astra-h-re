// Pool_GetMenu @ ram:0004b820  (82 bytes)

/* copy of Pool_GetNaviPic (4dc2a), same code */

int Pool_GetMenu(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Pool_NewMenu(param_1 + 0x1215c);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004b820  add -0xc,sp
ram:0004b822  st.w lp,0x8[sp]
ram:0004b826  st.w r28,0x4[sp]
ram:0004b82a  st.w r29,0x0[sp]
ram:0004b82e  mov r7,r28
ram:0004b830  movhi 0x1,r6,r6
ram:0004b834  movea 0x215c,r6,r6
ram:0004b838  jarl 0x0004af7e,lp
ram:0004b83c  mov r10,r29
ram:0004b83e  cmp r0,r29
ram:0004b840  be 0x0004b860
ram:0004b842  ld.w 0x2c[r29],r10
ram:0004b846  st.w r28,0x78[r29]
ram:0004b84a  ld.h 0xf8[r10],r16
ram:0004b84e  ld.w 0xfc[r10],r15
ram:0004b852  mov r28,r7
ram:0004b854  mov 0x4b860,lp
ram:0004b85a  mov r16,r6
ram:0004b85c  add r29,r6
ram:0004b85e  jmp [r15]
ram:0004b860  LAB_ram_0004b860: mov r29,r10
ram:0004b862  ld.w 0x4[sp],r28
ram:0004b866  ld.w 0x0[sp],r29
ram:0004b86a  ld.w 0x8[sp],lp
ram:0004b86e  add 0xc,sp
ram:0004b870  jmp [lp]
*/
