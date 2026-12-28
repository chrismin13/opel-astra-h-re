// FUN_ram_0007638a @ ram:0007638a  (176 bytes)

void FUN_ram_0007638a(int param_1)

{
  uint uVar1;
  
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("IC::SetMyState()+++\n");
  if (*(int *)(param_1 + 0xd0) == 0) {
    uVar1 = FUN_ram_0007b906(param_1 + 200);
    if (uVar1 < 0x32c9) {
      *(undefined1 *)(param_1 + 0xf4) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xd0) = 1;
      *(undefined1 *)(param_1 + 0xf4) = 1;
      FUN_ram_0002ed1a(0xf,8);
      log_printf("IC::TIME_CONSUMPTION->DIST_CONSUMPTION\n");
    }
  }
  else if (*(int *)(param_1 + 0xd0) == 1) {
    uVar1 = FUN_ram_0007b906(param_1 + 200);
    if (uVar1 < 10000) {
      *(undefined4 *)(param_1 + 0xd0) = 0;
      *(undefined1 *)(param_1 + 0xf4) = 1;
      FUN_ram_0002ed1a(0xf,8);
      log_printf("IC::DIST_CONSUMPTION->TIME_CONSUMPTION\n");
    }
    else {
      *(undefined1 *)(param_1 + 0xf4) = 0;
    }
  }
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("IC::SetMyState()---\n");
  return;
}


/* ---- disassembly ----
ram:0007638a  add -0x8,sp
ram:0007638c  st.w lp,0x4[sp]
ram:00076390  st.w r29,0x0[sp]
ram:00076394  mov r6,r29
ram:00076396  mov 0xf,r6
ram:00076398  movea 0x20,r0,r7
ram:0007639c  jarl 0x0002ed1a,lp
ram:000763a0  mov 0xd3f04,r6
ram:000763a6  jarl 0x0002ed62,lp
ram:000763aa  ld.w 0xd0[r29],r10
ram:000763ae  cmp 0x1,r10
ram:000763b0  bc 0x000763b6
ram:000763b2  be 0x000763ea
ram:000763b4  br 0x0007641a
ram:000763b6  LAB_ram_000763b6: movea 0xc8,r29,r6
ram:000763ba  jarl 0x0007b906,lp
ram:000763be  addi -0x32c9,r10,r0
ram:000763c2  bnc 0x000763e4
ram:000763c4  mov 0x1,r17
ram:000763c6  st.w r17,0xd0[r29]
ram:000763ca  mov 0x1,r16
ram:000763cc  st.b r16,0xf4[r29]
ram:000763d0  mov 0xf,r6
ram:000763d2  mov 0x8,r7
ram:000763d4  jarl 0x0002ed1a,lp
ram:000763d8  mov 0xd3eb4,r6
ram:000763de  jarl 0x0002ed62,lp
ram:000763e2  br 0x0007641a
ram:000763e4  LAB_ram_000763e4: st.b r0,0xf4[r29]
ram:000763e8  br 0x0007641a
ram:000763ea  LAB_ram_000763ea: movea 0xc8,r29,r6
ram:000763ee  jarl 0x0007b906,lp
ram:000763f2  addi -0x2710,r10,r0
ram:000763f6  bc 0x00076416
ram:000763f8  st.w r0,0xd0[r29]
ram:000763fc  mov 0x1,r15
ram:000763fe  st.b r15,0xf4[r29]
ram:00076402  mov 0xf,r6
ram:00076404  mov 0x8,r7
ram:00076406  jarl 0x0002ed1a,lp
ram:0007640a  mov 0xd3edc,r6
ram:00076410  jarl 0x0002ed62,lp
ram:00076414  br 0x0007641a
ram:00076416  LAB_ram_00076416: st.b r0,0xf4[r29]
ram:0007641a  LAB_ram_0007641a: mov 0xf,r6
ram:0007641c  movea 0x20,r0,r7
ram:00076420  jarl 0x0002ed1a,lp
ram:00076424  mov 0xd3f1c,r6
ram:0007642a  jarl 0x0002ed62,lp
ram:0007642e  ld.w 0x4[sp],lp
ram:00076432  ld.w 0x0[sp],r29
ram:00076436  add 0x8,sp
ram:00076438  jmp [lp]
*/
