// Pool_Get7 @ ram:0004bb46  (78 bytes)

/* copy of Pool_GetNaviPic (4dc2a), same code */

int Pool_Get7(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Pool_New7(param_1 + 0x4fb0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004bb46  add -0xc,sp
ram:0004bb48  st.w lp,0x8[sp]
ram:0004bb4c  st.w r28,0x4[sp]
ram:0004bb50  st.w r29,0x0[sp]
ram:0004bb54  mov r7,r28
ram:0004bb56  movea 0x4fb0,r6,r6
ram:0004bb5a  jarl 0x0004b27e,lp
ram:0004bb5e  mov r10,r29
ram:0004bb60  cmp r0,r29
ram:0004bb62  be 0x0004bb82
ram:0004bb64  ld.w 0x2c[r29],r10
ram:0004bb68  st.w r28,0x78[r29]
ram:0004bb6c  ld.h 0xf8[r10],r16
ram:0004bb70  ld.w 0xfc[r10],r15
ram:0004bb74  mov r28,r7
ram:0004bb76  mov 0x4bb82,lp
ram:0004bb7c  mov r16,r6
ram:0004bb7e  add r29,r6
ram:0004bb80  jmp [r15]
ram:0004bb82  LAB_ram_0004bb82: mov r29,r10
ram:0004bb84  ld.w 0x4[sp],r28
ram:0004bb88  ld.w 0x0[sp],r29
ram:0004bb8c  ld.w 0x8[sp],lp
ram:0004bb90  add 0xc,sp
ram:0004bb92  jmp [lp]
*/
