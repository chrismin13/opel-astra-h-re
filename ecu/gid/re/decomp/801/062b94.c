// FUN_ram_00062b94 @ ram:00062b94  (106 bytes)

void FUN_ram_00062b94(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_ram_00062704(param_1,param_2 & 0xff);
  iVar2 = ((param_2 & 0xffff) - 0x80) * 0x12 + param_1 + 0x2944;
  if ((iVar1 != 0) && (iVar1 != iVar2)) {
    FUN_ram_000acbce(iVar2,iVar1,0x12);
    *(int *)((param_2 & 0xffff) * 4 + param_1 + -0x1fc) = iVar2;
  }
  FUN_ram_00062704(param_1,param_2 & 0xff);
  return;
}


/* ---- disassembly ----
ram:00062b94  add -0x10,sp
ram:00062b96  st.w lp,0xc[sp]
ram:00062b9a  st.w r29,0x0[sp]
ram:00062b9e  st.w r27,0x8[sp]
ram:00062ba2  mov r6,r27
ram:00062ba4  st.w r28,0x4[sp]
ram:00062ba8  zxh r7
ram:00062baa  mov r7,r28
ram:00062bac  zxb r7
ram:00062bae  jarl 0x00062704,lp
ram:00062bb2  addi -0x80,r28,r29
ram:00062bb6  mulu 0x12,r29,r0
ram:00062bba  mov r10,r7
ram:00062bbc  movea 0x2944,r27,r10
ram:00062bc0  add r10,r29
ram:00062bc2  cmp r0,r7
ram:00062bc4  be 0x00062bde
ram:00062bc6  cmp r29,r7
ram:00062bc8  be 0x00062bde
ram:00062bca  mov r29,r6
ram:00062bcc  movea 0x12,r0,r8
ram:00062bd0  jarl 0x000acbce,lp
ram:00062bd4  mov r28,r15
ram:00062bd6  shl 0x2,r15
ram:00062bd8  add r27,r15
ram:00062bda  st.w r29,-0x1fc[r15]
ram:00062bde  LAB_ram_00062bde: mov r27,r6
ram:00062be0  mov r28,r7
ram:00062be2  zxb r7
ram:00062be4  jarl 0x00062704,lp
ram:00062be8  ld.w 0x8[sp],r27
ram:00062bec  ld.w 0x4[sp],r28
ram:00062bf0  ld.w 0x0[sp],r29
ram:00062bf4  ld.w 0xc[sp],lp
ram:00062bf8  addi 0x10,sp,sp
ram:00062bfc  jmp [lp]
*/
