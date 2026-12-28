// Pool_GetIcon @ ram:0004ba54  (82 bytes)

/* copy of Pool_GetNaviPic (4dc2a), same code */

int Pool_GetIcon(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Pool_NewIcon(param_1 + 0x9c68);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004ba54  add -0xc,sp
ram:0004ba56  st.w lp,0x8[sp]
ram:0004ba5a  st.w r28,0x4[sp]
ram:0004ba5e  st.w r29,0x0[sp]
ram:0004ba62  mov r7,r28
ram:0004ba64  movhi 0x1,r6,r6
ram:0004ba68  movea -0x6398,r6,r6
ram:0004ba6c  jarl 0x0004b1d4,lp
ram:0004ba70  mov r10,r29
ram:0004ba72  cmp r0,r29
ram:0004ba74  be 0x0004ba94
ram:0004ba76  ld.w 0x2c[r29],r10
ram:0004ba7a  st.w r28,0x78[r29]
ram:0004ba7e  ld.h 0xf8[r10],r16
ram:0004ba82  ld.w 0xfc[r10],r15
ram:0004ba86  mov r28,r7
ram:0004ba88  mov 0x4ba94,lp
ram:0004ba8e  mov r16,r6
ram:0004ba90  add r29,r6
ram:0004ba92  jmp [r15]
ram:0004ba94  LAB_ram_0004ba94: mov r29,r10
ram:0004ba96  ld.w 0x4[sp],r28
ram:0004ba9a  ld.w 0x0[sp],r29
ram:0004ba9e  ld.w 0x8[sp],lp
ram:0004baa2  add 0xc,sp
ram:0004baa4  jmp [lp]
*/
