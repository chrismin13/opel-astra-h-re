// Pool_GetGraphicScale @ ram:0004b7ce  (82 bytes)

/* copy of Pool_GetNaviPic (4dc2a), same code */

int Pool_GetGraphicScale(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Pool_NewGraphicScale(param_1 + 0x13854);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004b7ce  add -0xc,sp
ram:0004b7d0  st.w lp,0x8[sp]
ram:0004b7d4  st.w r28,0x4[sp]
ram:0004b7d8  st.w r29,0x0[sp]
ram:0004b7dc  mov r7,r28
ram:0004b7de  movhi 0x1,r6,r6
ram:0004b7e2  movea 0x3854,r6,r6
ram:0004b7e6  jarl 0x0004af2a,lp
ram:0004b7ea  mov r10,r29
ram:0004b7ec  cmp r0,r29
ram:0004b7ee  be 0x0004b80e
ram:0004b7f0  ld.w 0x2c[r29],r10
ram:0004b7f4  st.w r28,0x78[r29]
ram:0004b7f8  ld.h 0xf8[r10],r16
ram:0004b7fc  ld.w 0xfc[r10],r15
ram:0004b800  mov r28,r7
ram:0004b802  mov 0x4b80e,lp
ram:0004b808  mov r16,r6
ram:0004b80a  add r29,r6
ram:0004b80c  jmp [r15]
ram:0004b80e  LAB_ram_0004b80e: mov r29,r10
ram:0004b810  ld.w 0x4[sp],r28
ram:0004b814  ld.w 0x0[sp],r29
ram:0004b818  ld.w 0x8[sp],lp
ram:0004b81c  add 0xc,sp
ram:0004b81e  jmp [lp]
*/
