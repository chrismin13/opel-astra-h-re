// FUN_ram_000c097c @ ram:000c097c  (100 bytes)

undefined4 FUN_ram_000c097c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 - 1U < 0x20) {
    iVar2 = FUN_ram_000c0952();
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 * 4 + iVar2);
    if ((param_1 == 9) || (UNRECOVERED_JUMPTABLE == (code *)0x0)) {
      FUN_ram_000c0c96(param_1);
    }
    else if (UNRECOVERED_JUMPTABLE != (code *)0x1) {
      *(undefined4 *)(param_1 * 4 + iVar2) = 0;
                    /* WARNING: Could not recover jumptable at 0x000c09c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,iVar2);
      return uVar1;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000c097c  mov r6,r27
ram:000c097e  addi -0x1,r27,r12
ram:000c0982  addi -0x20,r12,r0
ram:000c0986  bnc 0x000c098c
ram:000c0988  mov -0x1,r10
ram:000c098a  br 0x000c09c6
ram:000c098c  LAB_ram_000c098c: jarl 0x000c0952,lp
ram:000c0990  mov r27,r12
ram:000c0992  shl 0x2,r12
ram:000c0994  mov r12,r8
ram:000c0996  add r10,r8
ram:000c0998  ld.w 0x0[r8],r26
ram:000c099c  cmp 0x9,r27
ram:000c099e  be 0x000c09a4
ram:000c09a0  cmp r0,r26
ram:000c09a2  bne 0x000c09ac
ram:000c09a4  LAB_ram_000c09a4: mov r27,r6
ram:000c09a6  jarl 0x000c0c96,lp
ram:000c09aa  br 0x000c09c4
ram:000c09ac  LAB_ram_000c09ac: cmp 0x1,r26
ram:000c09ae  be 0x000c09c4
ram:000c09b0  mov r10,r7
ram:000c09b2  add r10,r12
ram:000c09b4  st.w r0,0x0[r12]
ram:000c09b8  mov r27,r6
ram:000c09ba  movhi 0x0,r29,lp
ram:000c09be  movea 0x48,lp,lp
ram:000c09c2  jmp [r26]
ram:000c09c4  LAB_ram_000c09c4: mov 0x0,r10
ram:000c09c6  LAB_ram_000c09c6: ld.w 0x8[sp],r26
ram:000c09ca  ld.w 0x4[sp],r27
ram:000c09ce  ld.w 0x0[sp],r29
ram:000c09d2  ld.w 0x10[sp],lp
ram:000c09d6  ld.w 0xc[sp],r28
ram:000c09da  addi 0x14,sp,sp
ram:000c09de  jmp [lp]
*/
