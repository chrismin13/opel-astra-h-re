// FUN_ram_000389bc @ ram:000389bc  (148 bytes)

void FUN_ram_000389bc(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_c;
  
  iVar1 = FUN_ram_000089ea();
  iVar2 = FUN_ram_0003829a(&DAT_ram_01045a5c + iVar1 * 8);
  if ((iVar2 == 0) && (iVar2 = FUN_ram_00008e6a(iVar1), iVar2 == 0)) {
    uVar3 = FUN_ram_000383fa(&DAT_ram_01045a5c + iVar1 * 8);
    iVar1 = FUN_ram_0003858a(uVar3,&local_c);
    if (iVar1 == 0) {
      FUN_ram_00008e38((local_c * 1000 + 999U) / 1000,0);
    }
    else {
      FUN_ram_00008e38(1,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000389bc  add -0xc,sp
ram:000389be  st.w lp,0x8[sp]
ram:000389c2  st.w r29,0x4[sp]
ram:000389c6  jarl 0x000089ea,lp
ram:000389ca  mov r10,r29
ram:000389cc  mov r29,r16
ram:000389ce  shl 0x3,r16
ram:000389d0  mov r16,r17
ram:000389d2  mov 0x1045a5c,r14
ram:000389d8  mov r17,r15
ram:000389da  add r14,r15
ram:000389dc  mov r15,r6
ram:000389de  jarl 0x0003829a,lp
ram:000389e2  cmp r0,r10
ram:000389e4  bne 0x00038a44
ram:000389e6  mov r29,r6
ram:000389e8  jarl 0x00008e6a,lp
ram:000389ec  cmp r0,r10
ram:000389ee  bne 0x00038a44
ram:000389f0  mov r29,r12
ram:000389f2  shl 0x3,r12
ram:000389f4  mov r12,r13
ram:000389f6  mov 0x1045a5c,r10
ram:000389fc  mov r13,r11
ram:000389fe  add r10,r11
ram:00038a00  mov r11,r6
ram:00038a02  jarl 0x000383fa,lp
ram:00038a06  mov r10,r6
ram:00038a08  movea 0x0,sp,r7
ram:00038a0c  jarl 0x0003858a,lp
ram:00038a10  cmp r0,r10
ram:00038a12  be 0x00038a1e
ram:00038a14  mov 0x1,r6
ram:00038a16  mov 0x0,r7
ram:00038a18  jarl 0x00008e38,lp
ram:00038a1c  br 0x00038a44
ram:00038a1e  LAB_ram_00038a1e: ld.w 0x0[sp],r17
ram:00038a22  movea 0x3e8,r0,r15
ram:00038a26  mov r15,r16
ram:00038a28  mulu r17,r16,r0
ram:00038a2c  mov r16,r17
ram:00038a2e  addi 0x3e7,r17,r14
ram:00038a32  mov r14,r13
ram:00038a34  movea 0x3e8,r0,r12
ram:00038a38  divu r12,r13,r0
ram:00038a3c  mov r13,r6
ram:00038a3e  mov 0x0,r7
ram:00038a40  jarl 0x00008e38,lp
ram:00038a44  LAB_ram_00038a44: ld.w 0x8[sp],lp
ram:00038a48  ld.w 0x4[sp],r29
ram:00038a4c  add 0xc,sp
ram:00038a4e  jmp [lp]
*/
