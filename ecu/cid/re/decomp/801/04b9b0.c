// Pool_GetList @ ram:0004b9b0  (82 bytes)

/* copy of Pool_GetNaviPic (4dc2a), same code */

int Pool_GetList(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Pool_NewList(param_1 + 0x105a8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004b9b0  add -0xc,sp
ram:0004b9b2  st.w lp,0x8[sp]
ram:0004b9b6  st.w r28,0x4[sp]
ram:0004b9ba  st.w r29,0x0[sp]
ram:0004b9be  mov r7,r28
ram:0004b9c0  movhi 0x1,r6,r6
ram:0004b9c4  movea 0x5a8,r6,r6
ram:0004b9c8  jarl 0x0004b0dc,lp
ram:0004b9cc  mov r10,r29
ram:0004b9ce  cmp r0,r29
ram:0004b9d0  be 0x0004b9f0
ram:0004b9d2  ld.w 0x2c[r29],r10
ram:0004b9d6  st.w r28,0x78[r29]
ram:0004b9da  ld.h 0xf8[r10],r16
ram:0004b9de  ld.w 0xfc[r10],r15
ram:0004b9e2  mov r28,r7
ram:0004b9e4  mov 0x4b9f0,lp
ram:0004b9ea  mov r16,r6
ram:0004b9ec  add r29,r6
ram:0004b9ee  jmp [r15]
ram:0004b9f0  LAB_ram_0004b9f0: mov r29,r10
ram:0004b9f2  ld.w 0x4[sp],r28
ram:0004b9f6  ld.w 0x0[sp],r29
ram:0004b9fa  ld.w 0x8[sp],lp
ram:0004b9fe  add 0xc,sp
ram:0004ba00  jmp [lp]
*/
