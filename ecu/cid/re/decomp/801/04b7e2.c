// Pool_GetNaviPic @ ram:0004b7e2  (82 bytes)

/* takes a free object and sets its panel */

int Pool_GetNaviPic(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Pool_NewNaviPic(param_1 + 0x15814);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004b7e2  add -0xc,sp
ram:0004b7e4  st.w lp,0x8[sp]
ram:0004b7e8  st.w r28,0x4[sp]
ram:0004b7ec  st.w r29,0x0[sp]
ram:0004b7f0  mov r7,r28
ram:0004b7f2  movhi 0x1,r6,r6
ram:0004b7f6  movea 0x5814,r6,r6
ram:0004b7fa  jarl 0x0004af38,lp
ram:0004b7fe  mov r10,r29
ram:0004b800  cmp r0,r29
ram:0004b802  be 0x0004b822
ram:0004b804  ld.w 0x2c[r29],r10
ram:0004b808  st.w r28,0x78[r29]
ram:0004b80c  ld.h 0xf8[r10],r16
ram:0004b810  ld.w 0xfc[r10],r15
ram:0004b814  mov r28,r7
ram:0004b816  mov 0x4b822,lp
ram:0004b81c  mov r16,r6
ram:0004b81e  add r29,r6
ram:0004b820  jmp [r15]
ram:0004b822  LAB_ram_0004b822: mov r29,r10
ram:0004b824  ld.w 0x4[sp],r28
ram:0004b828  ld.w 0x0[sp],r29
ram:0004b82c  ld.w 0x8[sp],lp
ram:0004b830  add 0xc,sp
ram:0004b832  jmp [lp]
*/
