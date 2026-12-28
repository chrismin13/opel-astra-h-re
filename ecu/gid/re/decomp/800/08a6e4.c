// FUN_ram_0008a6e4 @ ram:0008a6e4  (174 bytes)

void FUN_ram_0008a6e4(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_18 [8];
  
  uVar1 = FUN_ram_0009e864();
  iVar2 = FUN_ram_0009e938(uVar1);
  if (*(char *)(param_3 * 0xc + param_2 + 8) == '\0') {
    if (iVar2 == 0) {
      FUN_ram_000bcaae(auStack_18,&DAT_ram_000d87d8);
    }
    else {
      FUN_ram_000bcaae(auStack_18,&DAT_ram_000d87e4);
    }
  }
  else {
    FUN_ram_000bcaae(auStack_18,"%d.%d",*(undefined1 *)(param_3 * 0xc + param_2 + 2),
                     *(undefined1 *)(param_3 * 0xc + param_2 + 3));
  }
  FUN_ram_00038e8c(param_4,auStack_18);
  return;
}


/* ---- disassembly ----
ram:0008a6e4  addi -0x18,sp,sp
ram:0008a6e8  st.w lp,0x14[sp]
ram:0008a6ec  st.w r27,0x10[sp]
ram:0008a6f0  st.w r28,0xc[sp]
ram:0008a6f4  st.w r29,0x8[sp]
ram:0008a6f8  mov r7,r29
ram:0008a6fa  mov r8,r28
ram:0008a6fc  mov r9,r27
ram:0008a6fe  jarl 0x0009e864,lp
ram:0008a702  mov r10,r6
ram:0008a704  jarl 0x0009e938,lp
ram:0008a708  mov r28,r16
ram:0008a70a  mul 0xc,r16,r0
ram:0008a70e  mov r16,r17
ram:0008a710  mov r17,r15
ram:0008a712  add r29,r15
ram:0008a714  ld.bu 0x8[r15],r14
ram:0008a718  cmp r0,r14
ram:0008a71a  be 0x0008a750
ram:0008a71c  movea 0x0,sp,r6
ram:0008a720  mov r28,r12
ram:0008a722  mul 0xc,r12,r0
ram:0008a726  mov r12,r13
ram:0008a728  mov r13,r11
ram:0008a72a  add r29,r11
ram:0008a72c  ld.bu 0x2[r11],r10
ram:0008a730  mov r10,r8
ram:0008a732  mov r28,r16
ram:0008a734  mul 0xc,r16,r0
ram:0008a738  mov r16,r17
ram:0008a73a  mov r17,r15
ram:0008a73c  add r29,r15
ram:0008a73e  ld.bu 0x3[r15],r14
ram:0008a742  mov r14,r9
ram:0008a744  mov 0xd87dc,r7
ram:0008a74a  jarl 0x000bcaae,lp
ram:0008a74e  br 0x0008a772
ram:0008a750  LAB_ram_0008a750: cmp r0,r10
ram:0008a752  bne 0x0008a764
ram:0008a754  movea 0x0,sp,r6
ram:0008a758  mov 0xd87d8,r7
ram:0008a75e  jarl 0x000bcaae,lp
ram:0008a762  br 0x0008a772
ram:0008a764  LAB_ram_0008a764: movea 0x0,sp,r6
ram:0008a768  mov 0xd87e4,r7
ram:0008a76e  jarl 0x000bcaae,lp
ram:0008a772  LAB_ram_0008a772: mov r27,r6
ram:0008a774  movea 0x0,sp,r7
ram:0008a778  jarl 0x00038e8c,lp
ram:0008a77c  ld.w 0x14[sp],lp
ram:0008a780  ld.w 0x8[sp],r29
ram:0008a784  ld.w 0xc[sp],r28
ram:0008a788  ld.w 0x10[sp],r27
ram:0008a78c  addi 0x18,sp,sp
ram:0008a790  jmp [lp]
*/
