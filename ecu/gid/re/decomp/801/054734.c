// FUN_ram_00054734 @ ram:00054734  (98 bytes)

uint FUN_ram_00054734(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  while (((param_2 = param_2 & 0xffff, uVar2 = 0xffffffff, (int)param_2 <= param_3 &&
          (iVar1 = FUN_ram_0005461a(param_1,param_2), iVar1 != 0)) &&
         (iVar1 = FUN_ram_0005466c(param_1,param_2), uVar2 = param_2, iVar1 == 0))) {
    param_2 = param_2 + 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00054734  addi -0x14,sp,sp
ram:00054738  st.w lp,0x10[sp]
ram:0005473c  st.w r26,0xc[sp]
ram:00054740  st.w r27,0x8[sp]
ram:00054744  st.w r28,0x4[sp]
ram:00054748  st.w r29,0x0[sp]
ram:0005474c  mov r6,r27
ram:0005474e  mov r8,r26
ram:00054750  mov -0x1,r28
ram:00054752  mov r7,r29
ram:00054754  br 0x00054774
ram:00054756  LAB_ram_00054756: mov r27,r6
ram:00054758  mov r29,r7
ram:0005475a  jarl 0x0005461a,lp
ram:0005475e  cmp r0,r10
ram:00054760  be 0x0005477a
ram:00054762  mov r27,r6
ram:00054764  mov r29,r7
ram:00054766  jarl 0x0005466c,lp
ram:0005476a  cmp r0,r10
ram:0005476c  be 0x00054772
ram:0005476e  mov r29,r28
ram:00054770  br 0x0005477a
ram:00054772  LAB_ram_00054772: add 0x1,r29
ram:00054774  LAB_ram_00054774: zxh r29
ram:00054776  cmp r26,r29
ram:00054778  ble 0x00054756
ram:0005477a  LAB_ram_0005477a: mov r28,r10
ram:0005477c  ld.w 0xc[sp],r26
ram:00054780  ld.w 0x8[sp],r27
ram:00054784  ld.w 0x4[sp],r28
ram:00054788  ld.w 0x0[sp],r29
ram:0005478c  ld.w 0x10[sp],lp
ram:00054790  addi 0x14,sp,sp
ram:00054794  jmp [lp]
*/
