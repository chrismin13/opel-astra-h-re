// FUN_ram_00062b5a @ ram:00062b5a  (106 bytes)

void FUN_ram_00062b5a(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_ram_000626ca(param_1,param_2 & 0xff);
  iVar2 = ((param_2 & 0xffff) - 0x80) * 0x12 + param_1 + 0x2944;
  if ((iVar1 != 0) && (iVar1 != iVar2)) {
    FUN_ram_000abd0e(iVar2,iVar1,0x12);
    *(int *)((param_2 & 0xffff) * 4 + param_1 + -0x1fc) = iVar2;
  }
  FUN_ram_000626ca(param_1,param_2 & 0xff);
  return;
}


/* ---- disassembly ----
ram:00062b5a  add -0x10,sp
ram:00062b5c  st.w lp,0xc[sp]
ram:00062b60  st.w r29,0x0[sp]
ram:00062b64  st.w r27,0x8[sp]
ram:00062b68  mov r6,r27
ram:00062b6a  st.w r28,0x4[sp]
ram:00062b6e  zxh r7
ram:00062b70  mov r7,r28
ram:00062b72  zxb r7
ram:00062b74  jarl 0x000626ca,lp
ram:00062b78  addi -0x80,r28,r29
ram:00062b7c  mulu 0x12,r29,r0
ram:00062b80  mov r10,r7
ram:00062b82  movea 0x2944,r27,r10
ram:00062b86  add r10,r29
ram:00062b88  cmp r0,r7
ram:00062b8a  be 0x00062ba4
ram:00062b8c  cmp r29,r7
ram:00062b8e  be 0x00062ba4
ram:00062b90  mov r29,r6
ram:00062b92  movea 0x12,r0,r8
ram:00062b96  jarl 0x000abd0e,lp
ram:00062b9a  mov r28,r15
ram:00062b9c  shl 0x2,r15
ram:00062b9e  add r27,r15
ram:00062ba0  st.w r29,-0x1fc[r15]
ram:00062ba4  LAB_ram_00062ba4: mov r27,r6
ram:00062ba6  mov r28,r7
ram:00062ba8  zxb r7
ram:00062baa  jarl 0x000626ca,lp
ram:00062bae  ld.w 0x8[sp],r27
ram:00062bb2  ld.w 0x4[sp],r28
ram:00062bb6  ld.w 0x0[sp],r29
ram:00062bba  ld.w 0xc[sp],lp
ram:00062bbe  addi 0x10,sp,sp
ram:00062bc2  jmp [lp]
*/
