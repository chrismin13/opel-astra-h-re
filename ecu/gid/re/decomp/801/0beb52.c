// FUN_ram_000beb52 @ ram:000beb52  (148 bytes)

int FUN_ram_000beb52(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  FUN_ram_000c0950();
  if (param_1 == 0) {
    uVar3 = 0;
    uVar1 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + -4) - 4;
    uVar1 = uVar3;
    if (param_2 < uVar3) {
      uVar1 = param_2;
    }
  }
  if ((param_2 == 0) && (param_1 != 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_ram_000bea18();
    if (iVar2 == 0) goto LAB_ram_000bebc2;
    if (uVar3 != 0) {
      FUN_ram_000acbce(iVar2,param_1,uVar1);
    }
    if (param_1 == 0) goto LAB_ram_000bebc2;
  }
  FUN_ram_000be812(param_1);
LAB_ram_000bebc2:
  FUN_ram_000c094e();
  return iVar2;
}


/* ---- disassembly ----
ram:000beb52  addi -0x18,sp,sp
ram:000beb56  st.w lp,0x14[sp]
ram:000beb5a  st.w r28,0x10[sp]
ram:000beb5e  addi 0x10,sp,r28
ram:000beb62  st.w r25,0xc[sp]
ram:000beb66  st.w r26,0x8[sp]
ram:000beb6a  st.w r27,0x4[sp]
ram:000beb6e  st.w r29,0x0[sp]
ram:000beb72  mov r6,r27
ram:000beb74  mov r7,r26
ram:000beb76  jarl 0x000c0950,lp
ram:000beb7a  mov r26,r6
ram:000beb7c  cmp r0,r27
ram:000beb7e  bne 0x000beb86
ram:000beb80  mov 0x0,r29
ram:000beb82  mov 0x0,r25
ram:000beb84  br 0x000beb94
ram:000beb86  LAB_ram_000beb86: ld.w -0x4[r27],r29
ram:000beb8a  add -0x4,r29
ram:000beb8c  mov r29,r25
ram:000beb8e  cmp r29,r6
ram:000beb90  bnc 0x000beb94
ram:000beb92  mov r26,r25
ram:000beb94  LAB_ram_000beb94: cmp r0,r26
ram:000beb96  bne 0x000beba0
ram:000beb98  cmp r0,r27
ram:000beb9a  be 0x000beba0
ram:000beb9c  mov 0x0,r26
ram:000beb9e  br 0x000bebbc
ram:000beba0  LAB_ram_000beba0: jarl 0x000bea18,lp
ram:000beba4  mov r10,r26
ram:000beba6  cmp r0,r26
ram:000beba8  be 0x000bebc2
ram:000bebaa  cmp r0,r29
ram:000bebac  be 0x000bebb8
ram:000bebae  mov r26,r6
ram:000bebb0  mov r27,r7
ram:000bebb2  mov r25,r8
ram:000bebb4  jarl 0x000acbce,lp
ram:000bebb8  LAB_ram_000bebb8: cmp r0,r27
ram:000bebba  be 0x000bebc2
ram:000bebbc  LAB_ram_000bebbc: mov r27,r6
ram:000bebbe  jarl 0x000be812,lp
ram:000bebc2  LAB_ram_000bebc2: jarl 0x000c094e,lp
ram:000bebc6  mov r26,r10
ram:000bebc8  ld.w 0xc[sp],r25
ram:000bebcc  ld.w 0x8[sp],r26
ram:000bebd0  ld.w 0x0[sp],r29
ram:000bebd4  ld.w 0x14[sp],lp
ram:000bebd8  ld.w 0x10[sp],r28
ram:000bebdc  ld.w 0x4[sp],r27
ram:000bebe0  addi 0x18,sp,sp
ram:000bebe4  jmp [lp]
*/
