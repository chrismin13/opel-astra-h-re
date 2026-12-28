// FUN_ram_0004dcce @ ram:0004dcce  (82 bytes)

int FUN_ram_0004dcce(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d426(param_1 + 0x147f4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004dcce  add -0xc,sp
ram:0004dcd0  st.w lp,0x8[sp]
ram:0004dcd4  st.w r28,0x4[sp]
ram:0004dcd8  st.w r29,0x0[sp]
ram:0004dcdc  mov r7,r28
ram:0004dcde  movhi 0x1,r6,r6
ram:0004dce2  movea 0x47f4,r6,r6
ram:0004dce6  jarl 0x0004d426,lp
ram:0004dcea  mov r10,r29
ram:0004dcec  cmp r0,r29
ram:0004dcee  be 0x0004dd0e
ram:0004dcf0  ld.w 0x2c[r29],r10
ram:0004dcf4  st.w r28,0x78[r29]
ram:0004dcf8  ld.h 0xf8[r10],r16
ram:0004dcfc  ld.w 0xfc[r10],r15
ram:0004dd00  mov r28,r7
ram:0004dd02  mov 0x4dd0e,lp
ram:0004dd08  mov r16,r6
ram:0004dd0a  add r29,r6
ram:0004dd0c  jmp [r15]
ram:0004dd0e  LAB_ram_0004dd0e: mov r29,r10
ram:0004dd10  ld.w 0x4[sp],r28
ram:0004dd14  ld.w 0x0[sp],r29
ram:0004dd18  ld.w 0x8[sp],lp
ram:0004dd1c  add 0xc,sp
ram:0004dd1e  jmp [lp]
*/
