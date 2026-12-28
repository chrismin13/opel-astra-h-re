// Pool_GetText @ ram:0004b99c  (82 bytes)

/* copy of Pool_GetNaviPic (4dc2a), same code */

int Pool_GetText(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Pool_NewText(param_1 + 0xc5a8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004b99c  add -0xc,sp
ram:0004b99e  st.w lp,0x8[sp]
ram:0004b9a2  st.w r28,0x4[sp]
ram:0004b9a6  st.w r29,0x0[sp]
ram:0004b9aa  mov r7,r28
ram:0004b9ac  movhi 0x1,r6,r6
ram:0004b9b0  movea -0x3a58,r6,r6
ram:0004b9b4  jarl 0x0004b074,lp
ram:0004b9b8  mov r10,r29
ram:0004b9ba  cmp r0,r29
ram:0004b9bc  be 0x0004b9dc
ram:0004b9be  ld.w 0x2c[r29],r10
ram:0004b9c2  st.w r28,0x78[r29]
ram:0004b9c6  ld.h 0xf8[r10],r16
ram:0004b9ca  ld.w 0xfc[r10],r15
ram:0004b9ce  mov r28,r7
ram:0004b9d0  mov 0x4b9dc,lp
ram:0004b9d6  mov r16,r6
ram:0004b9d8  add r29,r6
ram:0004b9da  jmp [r15]
ram:0004b9dc  LAB_ram_0004b9dc: mov r29,r10
ram:0004b9de  ld.w 0x4[sp],r28
ram:0004b9e2  ld.w 0x0[sp],r29
ram:0004b9e6  ld.w 0x8[sp],lp
ram:0004b9ea  add 0xc,sp
ram:0004b9ec  jmp [lp]
*/
