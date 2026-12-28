// FUN_ram_000828a0 @ ram:000828a0  (272 bytes)

void FUN_ram_000828a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_ram_00082522(param_1);
  if (iVar1 != 0) {
    uVar2 = CRange_calc_tank_content(param_1);
    uVar3 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x4ac));
    uVar3 = FUN_ram_000c0548(*(undefined4 *)(param_1 + 0x47c),uVar3);
    iVar1 = FUN_ram_000c0750(uVar2,uVar3);
    if (iVar1 < 0) {
      uVar3 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x4ac));
      uVar3 = FUN_ram_000c0544(*(undefined4 *)(param_1 + 0x47c),uVar3);
      iVar1 = FUN_ram_000c0750(uVar2,uVar3);
      if (0 < iVar1) {
        return;
      }
    }
    FUN_ram_0002ea78(0xf,8);
    log_printf("IPCRefillRecognition detected");
    FUN_ram_0008314c(param_1);
    *(undefined4 *)(param_1 + 0x480) = uVar2;
    *(undefined4 *)(param_1 + 0x47c) = *(undefined4 *)(param_1 + 0x480);
    CRange_calc_range(param_1);
    if ((uint)*(byte *)(param_1 + 0x550) < *(uint *)(param_1 + 0x70)) {
      FUN_ram_0002ea78(0xf,8);
      log_printf("Range warning deactivated due to IPCRefillRecognition.");
      if ((*(int *)(param_1 + 0x54c) == 1) && (iVar1 = FUN_ram_0003a3a2(0x107,0,0), iVar1 == 0)) {
        FUN_ram_0002ea78(0xf,1);
        log_printf("CRange::HandleIPCRefillRecognition: CS_PostMessage failed");
      }
      *(undefined4 *)(param_1 + 0x54c) = 0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000828a0  add -0xc,sp
ram:000828a2  st.w lp,0x8[sp]
ram:000828a6  st.w r28,0x4[sp]
ram:000828aa  st.w r29,0x0[sp]
ram:000828ae  mov r6,r29
ram:000828b0  mov 0x0,r28
ram:000828b2  mov r29,r6
ram:000828b4  jarl 0x00082522,lp
ram:000828b8  cmp r0,r10
ram:000828ba  be 0x000829a0
ram:000828bc  mov r29,r6
ram:000828be  jarl 0x0008224c,lp
ram:000828c2  mov r10,r11
ram:000828c4  mov r11,r28
ram:000828c6  ld.w 0x4ac[r29],r11
ram:000828ca  mov r11,r6
ram:000828cc  jarl 0x000bf890,lp
ram:000828d0  mov r10,r11
ram:000828d2  ld.w 0x47c[r29],r12
ram:000828d6  mov r11,r7
ram:000828d8  mov r12,r6
ram:000828da  jarl 0x000c0548,lp
ram:000828de  mov r10,r11
ram:000828e0  mov r11,r7
ram:000828e2  mov r28,r6
ram:000828e4  jarl 0x000c0750,lp
ram:000828e8  mov r10,r11
ram:000828ea  cmp r0,r11
ram:000828ec  bge 0x00082912
ram:000828ee  ld.w 0x4ac[r29],r11
ram:000828f2  mov r11,r6
ram:000828f4  jarl 0x000bf890,lp
ram:000828f8  mov r10,r11
ram:000828fa  ld.w 0x47c[r29],r12
ram:000828fe  mov r11,r7
ram:00082900  mov r12,r6
ram:00082902  jarl 0x000c0544,lp
ram:00082906  mov r10,r7
ram:00082908  mov r28,r6
ram:0008290a  jarl 0x000c0750,lp
ram:0008290e  cmp r0,r10
ram:00082910  bgt 0x000829a0
ram:00082912  LAB_ram_00082912: mov 0xf,r6
ram:00082914  mov 0x8,r7
ram:00082916  jarl 0x0002ea78,lp
ram:0008291a  mov 0xd78b4,r6
ram:00082920  jarl 0x0002eac0,lp
ram:00082924  mov r29,r6
ram:00082926  jarl 0x0008314c,lp
ram:0008292a  st.w r28,0x480[r29]
ram:0008292e  ld.w 0x480[r29],r17
ram:00082932  st.w r17,0x47c[r29]
ram:00082936  mov r29,r6
ram:00082938  jarl 0x0008154e,lp
ram:0008293c  movea 0x544,r29,r15
ram:00082940  addi 0x8,r15,r16
ram:00082944  ld.bu 0x4[r16],r14
ram:00082948  ld.w 0x70[r29],r13
ram:0008294c  cmp r14,r13
ram:0008294e  bnh 0x000829a0
ram:00082950  mov 0xf,r6
ram:00082952  mov 0x8,r7
ram:00082954  jarl 0x0002ea78,lp
ram:00082958  mov 0xd7910,r6
ram:0008295e  jarl 0x0002eac0,lp
ram:00082962  movea 0x544,r29,r11
ram:00082966  addi 0x8,r11,r12
ram:0008296a  ld.w 0x0[r12],r10
ram:0008296e  cmp 0x1,r10
ram:00082970  bne 0x00082994
ram:00082972  movea 0x107,r0,r6
ram:00082976  mov 0x0,r7
ram:00082978  mov 0x0,r8
ram:0008297a  jarl 0x0003a3a2,lp
ram:0008297e  cmp r0,r10
ram:00082980  bne 0x00082994
ram:00082982  mov 0xf,r6
ram:00082984  mov 0x1,r7
ram:00082986  jarl 0x0002ea78,lp
ram:0008298a  mov 0xd78d4,r6
ram:00082990  jarl 0x0002eac0,lp
ram:00082994  LAB_ram_00082994: movea 0x544,r29,r16
ram:00082998  addi 0x8,r16,r17
ram:0008299c  st.w r0,0x0[r17]
ram:000829a0  LAB_ram_000829a0: ld.w 0x8[sp],lp
ram:000829a4  ld.w 0x0[sp],r29
ram:000829a8  ld.w 0x4[sp],r28
ram:000829ac  add 0xc,sp
ram:000829ae  jmp [lp]
*/
