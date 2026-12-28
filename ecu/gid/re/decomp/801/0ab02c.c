// FUN_ram_000ab02c @ ram:000ab02c  (168 bytes)

undefined4 FUN_ram_000ab02c(char param_1,char param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  iVar2 = FUN_ram_000ab026();
  if (iVar2 == 0) {
    uVar5 = 0xf;
  }
  else if (param_2 < 0) {
    uVar1 = FUN_ram_000ab0d4((int)param_1);
    *param_3 = uVar1;
  }
  else {
    uVar3 = FUN_ram_000ab0d4((int)param_2);
    if (uVar3 < 0x4001) {
      uVar5 = 0xe;
    }
    else {
      uVar4 = FUN_ram_000ab0d4((int)param_1);
      if (uVar4 < uVar3) {
        *param_3 = (short)((uVar4 << 0x10) / uVar3);
      }
      else {
        *param_3 = 0xffff;
      }
    }
  }
  return uVar5;
}


/* ---- disassembly ----
ram:000ab02c  addi -0x14,sp,sp
ram:000ab030  st.w lp,0x10[sp]
ram:000ab034  st.w r26,0xc[sp]
ram:000ab038  st.w r27,0x8[sp]
ram:000ab03c  st.w r28,0x4[sp]
ram:000ab040  st.w r29,0x0[sp]
ram:000ab044  mov r6,r29
ram:000ab046  sxb r29
ram:000ab048  mov r7,r28
ram:000ab04a  sxb r28
ram:000ab04c  mov r8,r26
ram:000ab04e  mov 0x0,r27
ram:000ab050  jarl 0x000ab026,lp
ram:000ab054  mov r10,r11
ram:000ab056  cmp r0,r11
ram:000ab058  be 0x000ab0b4
ram:000ab05a  mov r28,r17
ram:000ab05c  cmp r0,r17
ram:000ab05e  blt 0x000ab0a4
ram:000ab060  mov r28,r16
ram:000ab062  mov r16,r6
ram:000ab064  jarl 0x000ab0d4,lp
ram:000ab068  mov r10,r11
ram:000ab06a  mov r11,r28
ram:000ab06c  mov r28,r15
ram:000ab06e  addi -0x4001,r15,r0
ram:000ab072  bnc 0x000ab0a0
ram:000ab074  mov r29,r14
ram:000ab076  mov r14,r6
ram:000ab078  jarl 0x000ab0d4,lp
ram:000ab07c  mov r10,r11
ram:000ab07e  mov r28,r13
ram:000ab080  cmp r13,r11
ram:000ab082  bc 0x000ab08e
ram:000ab084  ori 0xffff,r0,r12
ram:000ab088  st.h r12,0x0[r26]
ram:000ab08c  br 0x000ab0b6
ram:000ab08e  LAB_ram_000ab08e: shl 0x10,r11
ram:000ab090  mov r11,r10
ram:000ab092  divu r28,r10,r0
ram:000ab096  mov r10,r17
ram:000ab098  zxh r17
ram:000ab09a  st.h r17,0x0[r26]
ram:000ab09e  br 0x000ab0b6
ram:000ab0a0  LAB_ram_000ab0a0: mov 0xe,r27
ram:000ab0a2  br 0x000ab0b6
ram:000ab0a4  LAB_ram_000ab0a4: mov r29,r16
ram:000ab0a6  mov r16,r6
ram:000ab0a8  jarl 0x000ab0d4,lp
ram:000ab0ac  mov r10,r11
ram:000ab0ae  st.h r11,0x0[r26]
ram:000ab0b2  br 0x000ab0b6
ram:000ab0b4  LAB_ram_000ab0b4: mov 0xf,r27
ram:000ab0b6  LAB_ram_000ab0b6: mov r27,r11
ram:000ab0b8  mov r11,r10
ram:000ab0ba  ld.w 0x10[sp],lp
ram:000ab0be  ld.w 0x0[sp],r29
ram:000ab0c2  ld.w 0x4[sp],r28
ram:000ab0c6  ld.w 0x8[sp],r27
ram:000ab0ca  ld.w 0xc[sp],r26
ram:000ab0ce  addi 0x14,sp,sp
ram:000ab0d2  jmp [lp]
*/
