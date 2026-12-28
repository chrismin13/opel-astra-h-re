// FUN_ram_00056e1c @ ram:00056e1c  (138 bytes)

undefined2 FUN_ram_00056e1c(undefined1 *param_1,ushort param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  
  if (1 < param_2) {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    FUN_ram_0002ea64(DAT_ram_01000430,8);
    log_printf("HandleListUpdateWOD() controlID=%x\r\n",CONCAT11(uVar1,uVar2));
    iVar4 = FUN_ram_00050760();
    iVar4 = FUN_ram_0004d76e(iVar4 + 4,CONCAT11(uVar1,uVar2));
    if (iVar4 != 0) {
      uVar3 = FUN_ram_00056a48(iVar4,param_1,param_2,param_3);
      return uVar3;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:00056e1c  addi -0x14,sp,sp
ram:00056e20  st.w lp,0x10[sp]
ram:00056e24  st.w r26,0xc[sp]
ram:00056e28  st.w r27,0x8[sp]
ram:00056e2c  st.w r28,0x4[sp]
ram:00056e30  st.w r29,0x0[sp]
ram:00056e34  mov r6,r27
ram:00056e36  mov r7,r28
ram:00056e38  zxh r28
ram:00056e3a  mov r8,r26
ram:00056e3c  cmp 0x2,r28
ram:00056e3e  bc 0x00056e8a
ram:00056e40  ld.bu 0x0[r27],r16
ram:00056e44  ld.bu 0x1[r27],r29
ram:00056e48  movhi 0x100,r0,r6
ram:00056e4c  ld.w 0x430[r6],r6
ram:00056e50  shl 0x8,r16
ram:00056e52  or r16,r29
ram:00056e54  zxh r29
ram:00056e56  mov 0x8,r7
ram:00056e58  jarl 0x0002ea64,lp
ram:00056e5c  mov r29,r7
ram:00056e5e  mov 0xcf8fc,r6
ram:00056e64  jarl 0x0002eac0,lp
ram:00056e68  jarl 0x00050760,lp
ram:00056e6c  movea 0x4,r10,r6
ram:00056e70  mov r29,r7
ram:00056e72  jarl 0x0004d76e,lp
ram:00056e76  mov r10,r6
ram:00056e78  cmp r0,r6
ram:00056e7a  be 0x00056e8a
ram:00056e7c  mov r27,r7
ram:00056e7e  mov r28,r8
ram:00056e80  mov r26,r9
ram:00056e82  jarl 0x00056a48,lp
ram:00056e86  zxh r10
ram:00056e88  br 0x00056e8c
ram:00056e8a  LAB_ram_00056e8a: mov 0x0,r10
ram:00056e8c  LAB_ram_00056e8c: ld.w 0xc[sp],r26
ram:00056e90  ld.w 0x8[sp],r27
ram:00056e94  ld.w 0x4[sp],r28
ram:00056e98  ld.w 0x0[sp],r29
ram:00056e9c  ld.w 0x10[sp],lp
ram:00056ea0  addi 0x14,sp,sp
ram:00056ea4  jmp [lp]
*/
