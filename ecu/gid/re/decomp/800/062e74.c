// FUN_ram_00062e74 @ ram:00062e74  (140 bytes)

undefined1 FUN_ram_00062e74(undefined4 param_1,undefined1 *param_2,short param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *param_2;
  iVar3 = FUN_ram_000625be(param_1,uVar1);
  uVar2 = 0;
  iVar4 = FUN_ram_000625f4(param_1,iVar3);
  if (iVar4 != 0) {
    uVar2 = FUN_ram_0004cd94(iVar3 + 0x14,param_2 + 1,param_3 + -1,param_4,uVar1);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00062e74  addi -0x24,sp,sp
ram:00062e78  st.w lp,0x20[sp]
ram:00062e7c  st.w r27,0xc[sp]
ram:00062e80  mov r8,r27
ram:00062e82  st.w r23,0x1c[sp]
ram:00062e86  st.w r24,0x18[sp]
ram:00062e8a  st.w r25,0x14[sp]
ram:00062e8e  st.w r26,0x10[sp]
ram:00062e92  st.w r29,0x4[sp]
ram:00062e96  st.w r28,0x8[sp]
ram:00062e9a  mov r7,r28
ram:00062e9c  ld.bu 0x0[r28],r26
ram:00062ea0  zxh r27
ram:00062ea2  mov r9,r23
ram:00062ea4  mov r6,r24
ram:00062ea6  mov r26,r7
ram:00062ea8  jarl 0x000625be,lp
ram:00062eac  mov 0x0,r29
ram:00062eae  mov r24,r6
ram:00062eb0  mov r10,r25
ram:00062eb2  mov r25,r7
ram:00062eb4  jarl 0x000625f4,lp
ram:00062eb8  cmp r0,r10
ram:00062eba  be 0x00062ed8
ram:00062ebc  movea 0x14,r25,r6
ram:00062ec0  addi 0x1,r28,r7
ram:00062ec4  addi -0x1,r27,r8
ram:00062ec8  zxh r8
ram:00062eca  mov r23,r9
ram:00062ecc  st.w r26,0x0[sp]
ram:00062ed0  jarl 0x0004cd94,lp
ram:00062ed4  mov r10,r29
ram:00062ed6  zxb r29
ram:00062ed8  LAB_ram_00062ed8: mov r29,r10
ram:00062eda  ld.w 0x1c[sp],r23
ram:00062ede  ld.w 0x18[sp],r24
ram:00062ee2  ld.w 0x14[sp],r25
ram:00062ee6  ld.w 0x10[sp],r26
ram:00062eea  ld.w 0xc[sp],r27
ram:00062eee  ld.w 0x8[sp],r28
ram:00062ef2  ld.w 0x4[sp],r29
ram:00062ef6  ld.w 0x20[sp],lp
ram:00062efa  addi 0x24,sp,sp
ram:00062efe  jmp [lp]
*/
