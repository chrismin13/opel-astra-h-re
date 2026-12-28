// Pool_GetTypewriterInfo @ ram:0004b834  (82 bytes)

/* copy of Pool_GetNaviPic (4dc2a), same code */

int Pool_GetTypewriterInfo(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Pool_NewTypewriterInfo(param_1 + 0x15774);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004b834  add -0xc,sp
ram:0004b836  st.w lp,0x8[sp]
ram:0004b83a  st.w r28,0x4[sp]
ram:0004b83e  st.w r29,0x0[sp]
ram:0004b842  mov r7,r28
ram:0004b844  movhi 0x1,r6,r6
ram:0004b848  movea 0x5774,r6,r6
ram:0004b84c  jarl 0x0004af8a,lp
ram:0004b850  mov r10,r29
ram:0004b852  cmp r0,r29
ram:0004b854  be 0x0004b874
ram:0004b856  ld.w 0x2c[r29],r10
ram:0004b85a  st.w r28,0x78[r29]
ram:0004b85e  ld.h 0xf8[r10],r16
ram:0004b862  ld.w 0xfc[r10],r15
ram:0004b866  mov r28,r7
ram:0004b868  mov 0x4b874,lp
ram:0004b86e  mov r16,r6
ram:0004b870  add r29,r6
ram:0004b872  jmp [r15]
ram:0004b874  LAB_ram_0004b874: mov r29,r10
ram:0004b876  ld.w 0x4[sp],r28
ram:0004b87a  ld.w 0x0[sp],r29
ram:0004b87e  ld.w 0x8[sp],lp
ram:0004b882  add 0xc,sp
ram:0004b884  jmp [lp]
*/
