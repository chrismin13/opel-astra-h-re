// FUN_ram_00062eae @ ram:00062eae  (140 bytes)

undefined1 FUN_ram_00062eae(undefined4 param_1,undefined1 *param_2,short param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *param_2;
  iVar3 = FUN_ram_000625f8(param_1,uVar1);
  uVar2 = 0;
  iVar4 = FUN_ram_0006262e(param_1,iVar3);
  if (iVar4 != 0) {
    uVar2 = FUN_ram_0004cdb6(iVar3 + 0x14,param_2 + 1,param_3 + -1,param_4,uVar1);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00062eae  addi -0x24,sp,sp
ram:00062eb2  st.w lp,0x20[sp]
ram:00062eb6  st.w r27,0xc[sp]
ram:00062eba  mov r8,r27
ram:00062ebc  st.w r23,0x1c[sp]
ram:00062ec0  st.w r24,0x18[sp]
ram:00062ec4  st.w r25,0x14[sp]
ram:00062ec8  st.w r26,0x10[sp]
ram:00062ecc  st.w r29,0x4[sp]
ram:00062ed0  st.w r28,0x8[sp]
ram:00062ed4  mov r7,r28
ram:00062ed6  ld.bu 0x0[r28],r26
ram:00062eda  zxh r27
ram:00062edc  mov r9,r23
ram:00062ede  mov r6,r24
ram:00062ee0  mov r26,r7
ram:00062ee2  jarl 0x000625f8,lp
ram:00062ee6  mov 0x0,r29
ram:00062ee8  mov r24,r6
ram:00062eea  mov r10,r25
ram:00062eec  mov r25,r7
ram:00062eee  jarl 0x0006262e,lp
ram:00062ef2  cmp r0,r10
ram:00062ef4  be 0x00062f12
ram:00062ef6  movea 0x14,r25,r6
ram:00062efa  addi 0x1,r28,r7
ram:00062efe  addi -0x1,r27,r8
ram:00062f02  zxh r8
ram:00062f04  mov r23,r9
ram:00062f06  st.w r26,0x0[sp]
ram:00062f0a  jarl 0x0004cdb6,lp
ram:00062f0e  mov r10,r29
ram:00062f10  zxb r29
ram:00062f12  LAB_ram_00062f12: mov r29,r10
ram:00062f14  ld.w 0x1c[sp],r23
ram:00062f18  ld.w 0x18[sp],r24
ram:00062f1c  ld.w 0x14[sp],r25
ram:00062f20  ld.w 0x10[sp],r26
ram:00062f24  ld.w 0xc[sp],r27
ram:00062f28  ld.w 0x8[sp],r28
ram:00062f2c  ld.w 0x4[sp],r29
ram:00062f30  ld.w 0x20[sp],lp
ram:00062f34  addi 0x24,sp,sp
ram:00062f38  jmp [lp]
*/
