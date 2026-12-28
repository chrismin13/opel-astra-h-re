// Pool_GetTypewriterInfo @ ram:0004b72a  (82 bytes)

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
ram:0004b72a  add -0xc,sp
ram:0004b72c  st.w lp,0x8[sp]
ram:0004b730  st.w r28,0x4[sp]
ram:0004b734  st.w r29,0x0[sp]
ram:0004b738  mov r7,r28
ram:0004b73a  movhi 0x1,r6,r6
ram:0004b73e  movea 0x5774,r6,r6
ram:0004b742  jarl 0x0004ae80,lp
ram:0004b746  mov r10,r29
ram:0004b748  cmp r0,r29
ram:0004b74a  be 0x0004b76a
ram:0004b74c  ld.w 0x2c[r29],r10
ram:0004b750  st.w r28,0x78[r29]
ram:0004b754  ld.h 0xf8[r10],r16
ram:0004b758  ld.w 0xfc[r10],r15
ram:0004b75c  mov r28,r7
ram:0004b75e  mov 0x4b76a,lp
ram:0004b764  mov r16,r6
ram:0004b766  add r29,r6
ram:0004b768  jmp [r15]
ram:0004b76a  LAB_ram_0004b76a: mov r29,r10
ram:0004b76c  ld.w 0x4[sp],r28
ram:0004b770  ld.w 0x0[sp],r29
ram:0004b774  ld.w 0x8[sp],lp
ram:0004b778  add 0xc,sp
ram:0004b77a  jmp [lp]
*/
