// ListView_NextSelectable @ ram:0005222a  (98 bytes)

uint ListView_NextSelectable(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  while (((param_2 = param_2 & 0xffff, uVar2 = 0xffffffff, (int)param_2 <= param_3 &&
          (iVar1 = ListView_Loaded(param_1,param_2), iVar1 != 0)) &&
         (iVar1 = ListView_Selectable(param_1,param_2), uVar2 = param_2, iVar1 == 0))) {
    param_2 = param_2 + 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0005222a  addi -0x14,sp,sp
ram:0005222e  st.w lp,0x10[sp]
ram:00052232  st.w r26,0xc[sp]
ram:00052236  st.w r27,0x8[sp]
ram:0005223a  st.w r28,0x4[sp]
ram:0005223e  st.w r29,0x0[sp]
ram:00052242  mov r6,r27
ram:00052244  mov r8,r26
ram:00052246  mov -0x1,r28
ram:00052248  mov r7,r29
ram:0005224a  br 0x0005226a
ram:0005224c  LAB_ram_0005224c: mov r27,r6
ram:0005224e  mov r29,r7
ram:00052250  jarl 0x00052110,lp
ram:00052254  cmp r0,r10
ram:00052256  be 0x00052270
ram:00052258  mov r27,r6
ram:0005225a  mov r29,r7
ram:0005225c  jarl 0x00052162,lp
ram:00052260  cmp r0,r10
ram:00052262  be 0x00052268
ram:00052264  mov r29,r28
ram:00052266  br 0x00052270
ram:00052268  LAB_ram_00052268: add 0x1,r29
ram:0005226a  LAB_ram_0005226a: zxh r29
ram:0005226c  cmp r26,r29
ram:0005226e  ble 0x0005224c
ram:00052270  LAB_ram_00052270: mov r28,r10
ram:00052272  ld.w 0xc[sp],r26
ram:00052276  ld.w 0x8[sp],r27
ram:0005227a  ld.w 0x4[sp],r28
ram:0005227e  ld.w 0x0[sp],r29
ram:00052282  ld.w 0x10[sp],lp
ram:00052286  addi 0x14,sp,sp
ram:0005228a  jmp [lp]
*/
