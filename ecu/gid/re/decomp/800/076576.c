// FUN_ram_00076576 @ ram:00076576  (334 bytes)

void FUN_ram_00076576(int param_1,ushort *param_2)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  
  uVar4 = 0;
  if (param_2 != (ushort *)0x0) {
    iVar1 = FUN_ram_00070ef2(param_1);
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0xd0) == 1) {
        uVar3 = 0x18e;
      }
      else {
        uVar3 = 9999;
      }
    }
    else {
      uVar3 = 9999;
      if (iVar1 == 1) {
        if (*(int *)(param_1 + 0xd0) == 1) {
          uVar4 = 0x19;
        }
        else {
          uVar4 = 0;
        }
      }
      else if (iVar1 == 2) {
        if (*(int *)(param_1 + 0xd0) == 1) {
          uVar4 = 0x47;
        }
        else {
          uVar4 = 0;
        }
      }
      else if (iVar1 == 3) {
        if (*(int *)(param_1 + 0xd0) == 1) {
          uVar4 = 0x3b;
        }
        else {
          uVar4 = 0;
        }
      }
    }
    iVar2 = FUN_ram_0007ba24(param_1 + 0xf8);
    if ((iVar2 == 0) && (iVar2 = FUN_ram_0007b83a(param_1 + 0x3c), iVar2 != 0)) {
      if (uVar3 < *param_2) {
        *param_2 = uVar3;
        FUN_ram_0002ed1a(0xf,8);
        log_printf("Consumption truncated for maximum display value");
      }
      else if (*param_2 < uVar4) {
        *param_2 = uVar4;
        FUN_ram_0002ed1a(0xf,8);
        log_printf("Consumption truncated for minimum display value");
      }
    }
    else {
      if ((iVar1 == 0) || (*(int *)(param_1 + 0xd0) == 0)) {
        *param_2 = 0;
      }
      else {
        *param_2 = 9999;
      }
      FUN_ram_0002ed1a(0xf,8);
      log_printf("Consumption truncated for FuelCutOff or EngineOff");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00076576  addi -0x18,sp,sp
ram:0007657a  st.w lp,0x14[sp]
ram:0007657e  st.w r25,0x10[sp]
ram:00076582  st.w r26,0xc[sp]
ram:00076586  st.w r27,0x8[sp]
ram:0007658a  st.w r28,0x4[sp]
ram:0007658e  st.w r29,0x0[sp]
ram:00076592  mov r6,r29
ram:00076594  mov r7,r28
ram:00076596  mov 0x0,r25
ram:00076598  mov 0x0,r27
ram:0007659a  cmp r0,r28
ram:0007659c  bne 0x000765a2
ram:0007659e  jr 0x000766a6
ram:000765a2  LAB_ram_000765a2: mov r29,r6
ram:000765a4  jarl 0x00070ef2,lp
ram:000765a8  mov r10,r26
ram:000765aa  cmp r0,r26
ram:000765ac  bne 0x000765c4
ram:000765ae  ld.w 0xd0[r29],r17
ram:000765b2  cmp 0x1,r17
ram:000765b4  bne 0x000765bc
ram:000765b6  movea 0x18e,r0,r10
ram:000765ba  br 0x000765c0
ram:000765bc  LAB_ram_000765bc: movea 0x270f,r0,r10
ram:000765c0  LAB_ram_000765c0: mov r10,r25
ram:000765c2  br 0x0007661e
ram:000765c4  LAB_ram_000765c4: ld.w 0xd0[r29],r16
ram:000765c8  cmp 0x1,r16
ram:000765ca  bne 0x000765d2
ram:000765cc  movea 0x270f,r0,r10
ram:000765d0  br 0x000765d6
ram:000765d2  LAB_ram_000765d2: movea 0x270f,r0,r10
ram:000765d6  LAB_ram_000765d6: mov r10,r25
ram:000765d8  cmp 0x1,r26
ram:000765da  bne 0x000765f0
ram:000765dc  ld.w 0xd0[r29],r15
ram:000765e0  cmp 0x1,r15
ram:000765e2  bne 0x000765ea
ram:000765e4  movea 0x19,r0,r10
ram:000765e8  br 0x000765ec
ram:000765ea  LAB_ram_000765ea: mov 0x0,r10
ram:000765ec  LAB_ram_000765ec: mov r10,r27
ram:000765ee  br 0x0007661e
ram:000765f0  LAB_ram_000765f0: cmp 0x2,r26
ram:000765f2  bne 0x00076608
ram:000765f4  ld.w 0xd0[r29],r14
ram:000765f8  cmp 0x1,r14
ram:000765fa  bne 0x00076602
ram:000765fc  movea 0x47,r0,r10
ram:00076600  br 0x00076604
ram:00076602  LAB_ram_00076602: mov 0x0,r10
ram:00076604  LAB_ram_00076604: mov r10,r27
ram:00076606  br 0x0007661e
ram:00076608  LAB_ram_00076608: cmp 0x3,r26
ram:0007660a  bne 0x0007661e
ram:0007660c  ld.w 0xd0[r29],r13
ram:00076610  cmp 0x1,r13
ram:00076612  bne 0x0007661a
ram:00076614  movea 0x3b,r0,r10
ram:00076618  br 0x0007661c
ram:0007661a  LAB_ram_0007661a: mov 0x0,r10
ram:0007661c  LAB_ram_0007661c: mov r10,r27
ram:0007661e  LAB_ram_0007661e: movea 0xf8,r29,r6
ram:00076622  jarl 0x0007ba24,lp
ram:00076626  cmp r0,r10
ram:00076628  bne 0x00076636
ram:0007662a  movea 0x3c,r29,r6
ram:0007662e  jarl 0x0007b83a,lp
ram:00076632  cmp r0,r10
ram:00076634  bne 0x00076664
ram:00076636  LAB_ram_00076636: cmp r0,r26
ram:00076638  be 0x00076642
ram:0007663a  ld.w 0xd0[r29],r12
ram:0007663e  cmp r0,r12
ram:00076640  bne 0x00076648
ram:00076642  LAB_ram_00076642: st.h r0,0x0[r28]
ram:00076646  br 0x00076650
ram:00076648  LAB_ram_00076648: movea 0x270f,r0,r11
ram:0007664c  st.h r11,0x0[r28]
ram:00076650  LAB_ram_00076650: mov 0xf,r6
ram:00076652  mov 0x8,r7
ram:00076654  jarl 0x0002ed1a,lp
ram:00076658  mov 0xd405c,r6
ram:0007665e  jarl 0x0002ed62,lp
ram:00076662  br 0x000766a6
ram:00076664  LAB_ram_00076664: mov r25,r10
ram:00076666  ld.hu 0x0[r28],r17
ram:0007666a  cmp r17,r10
ram:0007666c  bnc 0x00076686
ram:0007666e  st.h r25,0x0[r28]
ram:00076672  mov 0xf,r6
ram:00076674  mov 0x8,r7
ram:00076676  jarl 0x0002ed1a,lp
ram:0007667a  mov 0xd3ffc,r6
ram:00076680  jarl 0x0002ed62,lp
ram:00076684  br 0x000766a6
ram:00076686  LAB_ram_00076686: mov r27,r16
ram:00076688  ld.hu 0x0[r28],r15
ram:0007668c  cmp r15,r16
ram:0007668e  bnh 0x000766a6
ram:00076690  st.h r27,0x0[r28]
ram:00076694  mov 0xf,r6
ram:00076696  mov 0x8,r7
ram:00076698  jarl 0x0002ed1a,lp
ram:0007669c  mov 0xd402c,r6
ram:000766a2  jarl 0x0002ed62,lp
ram:000766a6  LAB_ram_000766a6: ld.w 0x14[sp],lp
ram:000766aa  ld.w 0x0[sp],r29
ram:000766ae  ld.w 0x4[sp],r28
ram:000766b2  ld.w 0x8[sp],r27
ram:000766b6  ld.w 0xc[sp],r26
ram:000766ba  ld.w 0x10[sp],r25
ram:000766be  addi 0x18,sp,sp
ram:000766c2  jmp [lp]
*/
