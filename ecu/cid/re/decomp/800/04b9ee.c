// Pool_GetMenuItem @ ram:0004b9ee  (78 bytes)

/* copy of Pool_GetNaviPic (4dc2a), same code */

int Pool_GetMenuItem(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Pool_NewMenuItem(param_1 + 0x57a8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004b9ee  add -0xc,sp
ram:0004b9f0  st.w lp,0x8[sp]
ram:0004b9f4  st.w r28,0x4[sp]
ram:0004b9f8  st.w r29,0x0[sp]
ram:0004b9fc  mov r7,r28
ram:0004b9fe  movea 0x57a8,r6,r6
ram:0004ba02  jarl 0x0004b120,lp
ram:0004ba06  mov r10,r29
ram:0004ba08  cmp r0,r29
ram:0004ba0a  be 0x0004ba2a
ram:0004ba0c  ld.w 0x2c[r29],r10
ram:0004ba10  st.w r28,0x78[r29]
ram:0004ba14  ld.h 0xf8[r10],r16
ram:0004ba18  ld.w 0xfc[r10],r15
ram:0004ba1c  mov r28,r7
ram:0004ba1e  mov 0x4ba2a,lp
ram:0004ba24  mov r16,r6
ram:0004ba26  add r29,r6
ram:0004ba28  jmp [r15]
ram:0004ba2a  LAB_ram_0004ba2a: mov r29,r10
ram:0004ba2c  ld.w 0x4[sp],r28
ram:0004ba30  ld.w 0x0[sp],r29
ram:0004ba34  ld.w 0x8[sp],lp
ram:0004ba38  add 0xc,sp
ram:0004ba3a  jmp [lp]
*/
