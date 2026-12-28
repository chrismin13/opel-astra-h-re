// FUN_ram_000823fe @ ram:000823fe  (272 bytes)

void FUN_ram_000823fe(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_ram_00082080(param_1);
  if (iVar1 != 0) {
    uVar2 = CRange_calc_tank_content(param_1);
    uVar3 = FUN_ram_000be9d0(*(undefined4 *)(param_1 + 0x4ac));
    uVar3 = FUN_ram_000bf688(*(undefined4 *)(param_1 + 0x47c),uVar3);
    iVar1 = FUN_ram_000bf890(uVar2,uVar3);
    if (iVar1 < 0) {
      uVar3 = FUN_ram_000be9d0(*(undefined4 *)(param_1 + 0x4ac));
      uVar3 = FUN_ram_000bf684(*(undefined4 *)(param_1 + 0x47c),uVar3);
      iVar1 = FUN_ram_000bf890(uVar2,uVar3);
      if (0 < iVar1) {
        return;
      }
    }
    FUN_ram_0002ed1a(0xf,8);
    log_printf("IPCRefillRecognition detected");
    FUN_ram_00082caa(param_1);
    *(undefined4 *)(param_1 + 0x480) = uVar2;
    *(undefined4 *)(param_1 + 0x47c) = *(undefined4 *)(param_1 + 0x480);
    CRange_calc_range(param_1);
    if ((uint)*(byte *)(param_1 + 0x550) < *(uint *)(param_1 + 0x70)) {
      FUN_ram_0002ed1a(0xf,8);
      log_printf("Range warning deactivated due to IPCRefillRecognition.");
      if ((*(int *)(param_1 + 0x54c) == 1) && (iVar1 = FUN_ram_0003a638(0x107,0,0), iVar1 == 0)) {
        FUN_ram_0002ed1a(0xf,1);
        log_printf("CRange::HandleIPCRefillRecognition: CS_PostMessage failed");
      }
      *(undefined4 *)(param_1 + 0x54c) = 0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000823fe  add -0xc,sp
ram:00082400  st.w lp,0x8[sp]
ram:00082404  st.w r28,0x4[sp]
ram:00082408  st.w r29,0x0[sp]
ram:0008240c  mov r6,r29
ram:0008240e  mov 0x0,r28
ram:00082410  mov r29,r6
ram:00082412  jarl 0x00082080,lp
ram:00082416  cmp r0,r10
ram:00082418  be 0x000824fe
ram:0008241a  mov r29,r6
ram:0008241c  jarl 0x00081daa,lp
ram:00082420  mov r10,r11
ram:00082422  mov r11,r28
ram:00082424  ld.w 0x4ac[r29],r11
ram:00082428  mov r11,r6
ram:0008242a  jarl 0x000be9d0,lp
ram:0008242e  mov r10,r11
ram:00082430  ld.w 0x47c[r29],r12
ram:00082434  mov r11,r7
ram:00082436  mov r12,r6
ram:00082438  jarl 0x000bf688,lp
ram:0008243c  mov r10,r11
ram:0008243e  mov r11,r7
ram:00082440  mov r28,r6
ram:00082442  jarl 0x000bf890,lp
ram:00082446  mov r10,r11
ram:00082448  cmp r0,r11
ram:0008244a  bge 0x00082470
ram:0008244c  ld.w 0x4ac[r29],r11
ram:00082450  mov r11,r6
ram:00082452  jarl 0x000be9d0,lp
ram:00082456  mov r10,r11
ram:00082458  ld.w 0x47c[r29],r12
ram:0008245c  mov r11,r7
ram:0008245e  mov r12,r6
ram:00082460  jarl 0x000bf684,lp
ram:00082464  mov r10,r7
ram:00082466  mov r28,r6
ram:00082468  jarl 0x000bf890,lp
ram:0008246c  cmp r0,r10
ram:0008246e  bgt 0x000824fe
ram:00082470  LAB_ram_00082470: mov 0xf,r6
ram:00082472  mov 0x8,r7
ram:00082474  jarl 0x0002ed1a,lp
ram:00082478  mov 0xd6778,r6
ram:0008247e  jarl 0x0002ed62,lp
ram:00082482  mov r29,r6
ram:00082484  jarl 0x00082caa,lp
ram:00082488  st.w r28,0x480[r29]
ram:0008248c  ld.w 0x480[r29],r17
ram:00082490  st.w r17,0x47c[r29]
ram:00082494  mov r29,r6
ram:00082496  jarl 0x000810ac,lp
ram:0008249a  movea 0x544,r29,r15
ram:0008249e  addi 0x8,r15,r16
ram:000824a2  ld.bu 0x4[r16],r14
ram:000824a6  ld.w 0x70[r29],r13
ram:000824aa  cmp r14,r13
ram:000824ac  bnh 0x000824fe
ram:000824ae  mov 0xf,r6
ram:000824b0  mov 0x8,r7
ram:000824b2  jarl 0x0002ed1a,lp
ram:000824b6  mov 0xd67d4,r6
ram:000824bc  jarl 0x0002ed62,lp
ram:000824c0  movea 0x544,r29,r11
ram:000824c4  addi 0x8,r11,r12
ram:000824c8  ld.w 0x0[r12],r10
ram:000824cc  cmp 0x1,r10
ram:000824ce  bne 0x000824f2
ram:000824d0  movea 0x107,r0,r6
ram:000824d4  mov 0x0,r7
ram:000824d6  mov 0x0,r8
ram:000824d8  jarl 0x0003a638,lp
ram:000824dc  cmp r0,r10
ram:000824de  bne 0x000824f2
ram:000824e0  mov 0xf,r6
ram:000824e2  mov 0x1,r7
ram:000824e4  jarl 0x0002ed1a,lp
ram:000824e8  mov 0xd6798,r6
ram:000824ee  jarl 0x0002ed62,lp
ram:000824f2  LAB_ram_000824f2: movea 0x544,r29,r16
ram:000824f6  addi 0x8,r16,r17
ram:000824fa  st.w r0,0x0[r17]
ram:000824fe  LAB_ram_000824fe: ld.w 0x8[sp],lp
ram:00082502  ld.w 0x0[sp],r29
ram:00082506  ld.w 0x4[sp],r28
ram:0008250a  add 0xc,sp
ram:0008250c  jmp [lp]
*/
