// Pool_GetMenuItem @ ram:0004baf8  (78 bytes)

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
ram:0004baf8  add -0xc,sp
ram:0004bafa  st.w lp,0x8[sp]
ram:0004bafe  st.w r28,0x4[sp]
ram:0004bb02  st.w r29,0x0[sp]
ram:0004bb06  mov r7,r28
ram:0004bb08  movea 0x57a8,r6,r6
ram:0004bb0c  jarl 0x0004b22a,lp
ram:0004bb10  mov r10,r29
ram:0004bb12  cmp r0,r29
ram:0004bb14  be 0x0004bb34
ram:0004bb16  ld.w 0x2c[r29],r10
ram:0004bb1a  st.w r28,0x78[r29]
ram:0004bb1e  ld.h 0xf8[r10],r16
ram:0004bb22  ld.w 0xfc[r10],r15
ram:0004bb26  mov r28,r7
ram:0004bb28  mov 0x4bb34,lp
ram:0004bb2e  mov r16,r6
ram:0004bb30  add r29,r6
ram:0004bb32  jmp [r15]
ram:0004bb34  LAB_ram_0004bb34: mov r29,r10
ram:0004bb36  ld.w 0x4[sp],r28
ram:0004bb3a  ld.w 0x0[sp],r29
ram:0004bb3e  ld.w 0x8[sp],lp
ram:0004bb42  add 0xc,sp
ram:0004bb44  jmp [lp]
*/
