// Pool_GetNaviPic @ ram:0004b6d8  (82 bytes)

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
ram:0004b6d8  add -0xc,sp
ram:0004b6da  st.w lp,0x8[sp]
ram:0004b6de  st.w r28,0x4[sp]
ram:0004b6e2  st.w r29,0x0[sp]
ram:0004b6e6  mov r7,r28
ram:0004b6e8  movhi 0x1,r6,r6
ram:0004b6ec  movea 0x5814,r6,r6
ram:0004b6f0  jarl 0x0004ae2e,lp
ram:0004b6f4  mov r10,r29
ram:0004b6f6  cmp r0,r29
ram:0004b6f8  be 0x0004b718
ram:0004b6fa  ld.w 0x2c[r29],r10
ram:0004b6fe  st.w r28,0x78[r29]
ram:0004b702  ld.h 0xf8[r10],r16
ram:0004b706  ld.w 0xfc[r10],r15
ram:0004b70a  mov r28,r7
ram:0004b70c  mov 0x4b718,lp
ram:0004b712  mov r16,r6
ram:0004b714  add r29,r6
ram:0004b716  jmp [r15]
ram:0004b718  LAB_ram_0004b718: mov r29,r10
ram:0004b71a  ld.w 0x4[sp],r28
ram:0004b71e  ld.w 0x0[sp],r29
ram:0004b722  ld.w 0x8[sp],lp
ram:0004b726  add 0xc,sp
ram:0004b728  jmp [lp]
*/
