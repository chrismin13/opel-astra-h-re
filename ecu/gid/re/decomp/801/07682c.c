// FUN_ram_0007682c @ ram:0007682c  (176 bytes)

void FUN_ram_0007682c(int param_1)

{
  uint uVar1;
  
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("IC::SetMyState()+++\n");
  if (*(int *)(param_1 + 0xd0) == 0) {
    uVar1 = FUN_ram_0007bda8(param_1 + 200);
    if (uVar1 < 0x32c9) {
      *(undefined1 *)(param_1 + 0xf4) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xd0) = 1;
      *(undefined1 *)(param_1 + 0xf4) = 1;
      FUN_ram_0002ea78(0xf,8);
      log_printf("IC::TIME_CONSUMPTION->DIST_CONSUMPTION\n");
    }
  }
  else if (*(int *)(param_1 + 0xd0) == 1) {
    uVar1 = FUN_ram_0007bda8(param_1 + 200);
    if (uVar1 < 10000) {
      *(undefined4 *)(param_1 + 0xd0) = 0;
      *(undefined1 *)(param_1 + 0xf4) = 1;
      FUN_ram_0002ea78(0xf,8);
      log_printf("IC::DIST_CONSUMPTION->TIME_CONSUMPTION\n");
    }
    else {
      *(undefined1 *)(param_1 + 0xf4) = 0;
    }
  }
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("IC::SetMyState()---\n");
  return;
}


/* ---- disassembly ----
ram:0007682c  add -0x8,sp
ram:0007682e  st.w lp,0x4[sp]
ram:00076832  st.w r29,0x0[sp]
ram:00076836  mov r6,r29
ram:00076838  mov 0xf,r6
ram:0007683a  movea 0x20,r0,r7
ram:0007683e  jarl 0x0002ea78,lp
ram:00076842  mov 0xd5040,r6
ram:00076848  jarl 0x0002eac0,lp
ram:0007684c  ld.w 0xd0[r29],r10
ram:00076850  cmp 0x1,r10
ram:00076852  bc 0x00076858
ram:00076854  be 0x0007688c
ram:00076856  br 0x000768bc
ram:00076858  LAB_ram_00076858: movea 0xc8,r29,r6
ram:0007685c  jarl 0x0007bda8,lp
ram:00076860  addi -0x32c9,r10,r0
ram:00076864  bnc 0x00076886
ram:00076866  mov 0x1,r17
ram:00076868  st.w r17,0xd0[r29]
ram:0007686c  mov 0x1,r16
ram:0007686e  st.b r16,0xf4[r29]
ram:00076872  mov 0xf,r6
ram:00076874  mov 0x8,r7
ram:00076876  jarl 0x0002ea78,lp
ram:0007687a  mov 0xd4ff0,r6
ram:00076880  jarl 0x0002eac0,lp
ram:00076884  br 0x000768bc
ram:00076886  LAB_ram_00076886: st.b r0,0xf4[r29]
ram:0007688a  br 0x000768bc
ram:0007688c  LAB_ram_0007688c: movea 0xc8,r29,r6
ram:00076890  jarl 0x0007bda8,lp
ram:00076894  addi -0x2710,r10,r0
ram:00076898  bc 0x000768b8
ram:0007689a  st.w r0,0xd0[r29]
ram:0007689e  mov 0x1,r15
ram:000768a0  st.b r15,0xf4[r29]
ram:000768a4  mov 0xf,r6
ram:000768a6  mov 0x8,r7
ram:000768a8  jarl 0x0002ea78,lp
ram:000768ac  mov 0xd5018,r6
ram:000768b2  jarl 0x0002eac0,lp
ram:000768b6  br 0x000768bc
ram:000768b8  LAB_ram_000768b8: st.b r0,0xf4[r29]
ram:000768bc  LAB_ram_000768bc: mov 0xf,r6
ram:000768be  movea 0x20,r0,r7
ram:000768c2  jarl 0x0002ea78,lp
ram:000768c6  mov 0xd5058,r6
ram:000768cc  jarl 0x0002eac0,lp
ram:000768d0  ld.w 0x4[sp],lp
ram:000768d4  ld.w 0x0[sp],r29
ram:000768d8  add 0x8,sp
ram:000768da  jmp [lp]
*/
