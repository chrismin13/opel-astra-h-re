// Pool_GetListItem @ ram:0004ba8a  (74 bytes)

int Pool_GetListItem(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Pool_NewListItem();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004ba8a  add -0xc,sp
ram:0004ba8c  st.w lp,0x8[sp]
ram:0004ba90  st.w r28,0x4[sp]
ram:0004ba94  st.w r29,0x0[sp]
ram:0004ba98  mov r7,r28
ram:0004ba9a  jarl 0x0004b1c8,lp
ram:0004ba9e  mov r10,r29
ram:0004baa0  cmp r0,r29
ram:0004baa2  be 0x0004bac2
ram:0004baa4  ld.w 0x2c[r29],r10
ram:0004baa8  st.w r28,0x78[r29]
ram:0004baac  ld.h 0xf8[r10],r16
ram:0004bab0  ld.w 0xfc[r10],r15
ram:0004bab4  mov r28,r7
ram:0004bab6  mov 0x4bac2,lp
ram:0004babc  mov r16,r6
ram:0004babe  add r29,r6
ram:0004bac0  jmp [r15]
ram:0004bac2  LAB_ram_0004bac2: mov r29,r10
ram:0004bac4  ld.w 0x4[sp],r28
ram:0004bac8  ld.w 0x0[sp],r29
ram:0004bacc  ld.w 0x8[sp],lp
ram:0004bad0  add 0xc,sp
ram:0004bad2  jmp [lp]
*/
