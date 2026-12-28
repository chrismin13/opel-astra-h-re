// ListView_NextSelectable @ ram:0005234c  (98 bytes)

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
ram:0005234c  addi -0x14,sp,sp
ram:00052350  st.w lp,0x10[sp]
ram:00052354  st.w r26,0xc[sp]
ram:00052358  st.w r27,0x8[sp]
ram:0005235c  st.w r28,0x4[sp]
ram:00052360  st.w r29,0x0[sp]
ram:00052364  mov r6,r27
ram:00052366  mov r8,r26
ram:00052368  mov -0x1,r28
ram:0005236a  mov r7,r29
ram:0005236c  br 0x0005238c
ram:0005236e  LAB_ram_0005236e: mov r27,r6
ram:00052370  mov r29,r7
ram:00052372  jarl 0x00052232,lp
ram:00052376  cmp r0,r10
ram:00052378  be 0x00052392
ram:0005237a  mov r27,r6
ram:0005237c  mov r29,r7
ram:0005237e  jarl 0x00052284,lp
ram:00052382  cmp r0,r10
ram:00052384  be 0x0005238a
ram:00052386  mov r29,r28
ram:00052388  br 0x00052392
ram:0005238a  LAB_ram_0005238a: add 0x1,r29
ram:0005238c  LAB_ram_0005238c: zxh r29
ram:0005238e  cmp r26,r29
ram:00052390  ble 0x0005236e
ram:00052392  LAB_ram_00052392: mov r28,r10
ram:00052394  ld.w 0xc[sp],r26
ram:00052398  ld.w 0x8[sp],r27
ram:0005239c  ld.w 0x4[sp],r28
ram:000523a0  ld.w 0x0[sp],r29
ram:000523a4  ld.w 0x10[sp],lp
ram:000523a8  addi 0x14,sp,sp
ram:000523ac  jmp [lp]
*/
