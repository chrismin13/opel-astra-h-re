// FUN_ram_00056de2 @ ram:00056de2  (138 bytes)

undefined2 FUN_ram_00056de2(undefined1 *param_1,ushort param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  
  if (1 < param_2) {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    FUN_ram_0002ed06(DAT_ram_0100042c,8);
    log_printf("HandleListUpdateWOD() controlID=%x\r\n",CONCAT11(uVar1,uVar2));
    iVar4 = FUN_ram_0005073e();
    iVar4 = FUN_ram_0004d74c(iVar4 + 4,CONCAT11(uVar1,uVar2));
    if (iVar4 != 0) {
      uVar3 = FUN_ram_00056a0e(iVar4,param_1,param_2,param_3);
      return uVar3;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:00056de2  addi -0x14,sp,sp
ram:00056de6  st.w lp,0x10[sp]
ram:00056dea  st.w r26,0xc[sp]
ram:00056dee  st.w r27,0x8[sp]
ram:00056df2  st.w r28,0x4[sp]
ram:00056df6  st.w r29,0x0[sp]
ram:00056dfa  mov r6,r27
ram:00056dfc  mov r7,r28
ram:00056dfe  zxh r28
ram:00056e00  mov r8,r26
ram:00056e02  cmp 0x2,r28
ram:00056e04  bc 0x00056e50
ram:00056e06  ld.bu 0x0[r27],r16
ram:00056e0a  ld.bu 0x1[r27],r29
ram:00056e0e  movhi 0x100,r0,r6
ram:00056e12  ld.w 0x42c[r6],r6
ram:00056e16  shl 0x8,r16
ram:00056e18  or r16,r29
ram:00056e1a  zxh r29
ram:00056e1c  mov 0x8,r7
ram:00056e1e  jarl 0x0002ed06,lp
ram:00056e22  mov r29,r7
ram:00056e24  mov 0xce8d8,r6
ram:00056e2a  jarl 0x0002ed62,lp
ram:00056e2e  jarl 0x0005073e,lp
ram:00056e32  movea 0x4,r10,r6
ram:00056e36  mov r29,r7
ram:00056e38  jarl 0x0004d74c,lp
ram:00056e3c  mov r10,r6
ram:00056e3e  cmp r0,r6
ram:00056e40  be 0x00056e50
ram:00056e42  mov r27,r7
ram:00056e44  mov r28,r8
ram:00056e46  mov r26,r9
ram:00056e48  jarl 0x00056a0e,lp
ram:00056e4c  zxh r10
ram:00056e4e  br 0x00056e52
ram:00056e50  LAB_ram_00056e50: mov 0x0,r10
ram:00056e52  LAB_ram_00056e52: ld.w 0xc[sp],r26
ram:00056e56  ld.w 0x8[sp],r27
ram:00056e5a  ld.w 0x4[sp],r28
ram:00056e5e  ld.w 0x0[sp],r29
ram:00056e62  ld.w 0x10[sp],lp
ram:00056e66  addi 0x14,sp,sp
ram:00056e6a  jmp [lp]
*/
