// CRange_RFC @ ram:0008079a  (678 bytes)

/* Tank averaging per 0.5 s and per 125 m, refill check (RFC) below EEPROM 0x32 until above 0x33
   litres */

void CRange_RFC(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  uVar1 = FuBC_get();
  iVar2 = FuBC_GetInstConsumption(uVar1);
  uVar1 = uint_to_float(*(undefined4 *)(iVar2 + 0xd4));
  log_begin(0xf,8);
  uVar5 = float_to_double(uVar1);
  uVar5 = double_mul(0,0x408f4000,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
  uVar3 = double_to_uint((int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
  log_printf("CRange::ConsumptionSince500ms = %d",uVar3);
  if (*(char *)(param_1 + 0x4b0) == '\0') {
    iVar2 = CCounterInput_GetDelta(param_1 + 0x4cc);
    *(int *)(param_1 + 0x4c0) = *(int *)(param_1 + 0x4c0) + iVar2;
  }
  else {
    *(undefined4 *)(param_1 + 0x4c0) = 0;
  }
  log_begin(0xf,8);
  if (*(char *)(param_1 + 0x4b0) == '\0') {
    pcVar4 = "false";
  }
  else {
    pcVar4 = "true";
  }
  log_printf("CRange::RFC = %s ",pcVar4);
  iVar2 = CInputSpeed_Get(param_1 + 0x68);
  if (iVar2 == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x480);
    iVar2 = float_cmp(uVar1,uVar3);
    if (iVar2 < 0) {
      uVar3 = uVar1;
    }
    uVar3 = float_sub(*(undefined4 *)(param_1 + 0x480),uVar3);
    *(undefined4 *)(param_1 + 0x480) = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x47c);
    iVar2 = float_cmp(uVar1,uVar3);
    if (iVar2 < 0) {
      uVar3 = uVar1;
    }
    uVar1 = float_sub(*(undefined4 *)(param_1 + 0x47c),uVar3);
    *(undefined4 *)(param_1 + 0x47c) = uVar1;
  }
  else {
    uVar3 = CRange_calc_tank_content(param_1);
    uVar3 = CRange_MaximumTankContentChangeCheck(param_1,uVar3);
    uVar3 = CRange_FirstOrder(param_1,uVar3,*(undefined4 *)(param_1 + 0x480),1,
                              *(undefined1 *)(param_1 + 0x484));
    *(undefined4 *)(param_1 + 0x480) = uVar3;
    if (*(char *)(param_1 + 0x4b0) == '\0') {
      if (0x30d3 < *(uint *)(param_1 + 0x4c0)) {
        uVar1 = CRange_FirstOrder(param_1,*(undefined4 *)(param_1 + 0x480),
                                  *(undefined4 *)(param_1 + 0x47c),*(undefined4 *)(param_1 + 0x4c0),
                                  *(undefined4 *)(param_1 + 0x488));
        *(undefined4 *)(param_1 + 0x47c) = uVar1;
        *(undefined4 *)(param_1 + 0x4c0) = 0;
      }
      uVar1 = uint_to_float(*(undefined4 *)(param_1 + 0x48c));
      iVar2 = float_cmp(*(undefined4 *)(param_1 + 0x47c),uVar1);
      if (iVar2 < 0) {
        *(undefined1 *)(param_1 + 0x4b0) = 1;
        CRange_StoreFlag(param_1,1,1);
        log_begin(0xf,8);
        log_printf("Entering RFC.");
      }
    }
    else {
      uVar3 = uint_to_float(*(undefined4 *)(param_1 + 0x490));
      iVar2 = float_cmp(*(undefined4 *)(param_1 + 0x480),uVar3);
      if (iVar2 < 1) {
        uVar3 = *(undefined4 *)(param_1 + 0x47c);
        iVar2 = float_cmp(uVar1,uVar3);
        if (iVar2 < 0) {
          uVar3 = uVar1;
        }
        uVar1 = float_sub(*(undefined4 *)(param_1 + 0x47c),uVar3);
        *(undefined4 *)(param_1 + 0x47c) = uVar1;
      }
      else {
        *(undefined1 *)(param_1 + 0x4b0) = 0;
        CRange_StoreFlag(param_1,1,0);
        *(undefined4 *)(param_1 + 0x47c) = *(undefined4 *)(param_1 + 0x480);
        CRange_RestartAverages(param_1);
        CRange_calc_range(param_1);
        log_begin(0xf,8);
        log_printf("Exit from RFC.");
        if ((uint)*(byte *)(param_1 + 0x550) < *(uint *)(param_1 + 0x70)) {
          if ((*(int *)(param_1 + 0x54c) == 1) && (iVar2 = cs_post_message(0x107,0,0), iVar2 == 0))
          {
            log_begin(0xf,1);
            log_printf("CRange::CalcDistTimeAveragedTankContent: CS_PostMessage failed");
          }
          *(undefined4 *)(param_1 + 0x54c) = 0;
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008079a  addi -0x14,sp,sp
ram:0008079e  st.w lp,0x10[sp]
ram:000807a2  st.w r27,0xc[sp]
ram:000807a6  st.w r28,0x8[sp]
ram:000807aa  st.w r29,0x4[sp]
ram:000807ae  mov r6,r29
ram:000807b0  mov 0x0,r28
ram:000807b2  jarl 0x00071dc2,lp
ram:000807b6  mov r10,r12
ram:000807b8  mov r12,r6
ram:000807ba  jarl 0x00073420,lp
ram:000807be  mov r10,r12
ram:000807c0  ld.w 0xd4[r12],r12
ram:000807c4  mov r12,r6
ram:000807c6  jarl 0x000ba0d0,lp
ram:000807ca  mov r10,r28
ram:000807cc  mov 0xf,r6
ram:000807ce  mov 0x8,r7
ram:000807d0  jarl 0x0002e1e8,lp
ram:000807d4  mov r28,r6
ram:000807d6  jarl 0x000b9fc8,lp
ram:000807da  mov r10,r14
ram:000807dc  mov r11,r15
ram:000807de  mov 0x408f4000,r13
ram:000807e4  mov 0x0,r12
ram:000807e6  mov r14,r8
ram:000807e8  mov r15,r9
ram:000807ea  mov r12,r6
ram:000807ec  mov r13,r7
ram:000807ee  jarl 0x000ba5c2,lp
ram:000807f2  mov r10,r12
ram:000807f4  mov r11,r13
ram:000807f6  mov r12,r6
ram:000807f8  mov r13,r7
ram:000807fa  jarl 0x000ba238,lp
ram:000807fe  mov r10,r11
ram:00080800  mov r11,r7
ram:00080802  mov 0xd2f14,r6
ram:00080808  jarl 0x0002e230,lp
ram:0008080c  ld.bu 0x4b0[r29],r16
ram:00080810  cmp r0,r16
ram:00080812  be 0x0008081a
ram:00080814  st.w r0,0x4c0[r29]
ram:00080818  br 0x0008082e
ram:0008081a  LAB_ram_0008081a: movea 0x4cc,r29,r6
ram:0008081e  jarl 0x0007aa52,lp
ram:00080822  mov r10,r11
ram:00080824  ld.w 0x4c0[r29],r10
ram:00080828  add r11,r10
ram:0008082a  st.w r10,0x4c0[r29]
ram:0008082e  LAB_ram_0008082e: mov 0xf,r6
ram:00080830  mov 0x8,r7
ram:00080832  jarl 0x0002e1e8,lp
ram:00080836  ld.bu 0x4b0[r29],r15
ram:0008083a  cmp r0,r15
ram:0008083c  be 0x00080846
ram:0008083e  mov 0xd2ee8,r10
ram:00080844  br 0x0008084c
ram:00080846  LAB_ram_00080846: mov 0xd2ee0,r10
ram:0008084c  LAB_ram_0008084c: mov r10,r7
ram:0008084e  mov 0xd2ef0,r6
ram:00080854  jarl 0x0002e230,lp
ram:00080858  movea 0x68,r29,r6
ram:0008085c  jarl 0x0007a5da,lp
ram:00080860  cmp r0,r10
ram:00080862  bne 0x00080868
ram:00080864  jr 0x000809da
ram:00080868  LAB_ram_00080868: mov r29,r6
ram:0008086a  jarl 0x00080a40,lp
ram:0008086e  mov r29,r6
ram:00080870  mov r10,r7
ram:00080872  jarl 0x00080c10,lp
ram:00080876  mov r29,r6
ram:00080878  mov r10,r7
ram:0008087a  ld.w 0x480[r29],r8
ram:0008087e  ld.bu 0x484[r29],r14
ram:00080882  st.w r14,0x0[sp]
ram:00080886  mov 0x1,r9
ram:00080888  jarl 0x00080670,lp
ram:0008088c  mov r10,r11
ram:0008088e  st.w r11,0x480[r29]
ram:00080892  ld.bu 0x4b0[r29],r13
ram:00080896  cmp r0,r13
ram:00080898  be 0x0008096e
ram:0008089a  ld.w 0x490[r29],r11
ram:0008089e  mov r11,r6
ram:000808a0  jarl 0x000ba0d0,lp
ram:000808a4  mov r10,r11
ram:000808a6  ld.w 0x480[r29],r12
ram:000808aa  mov r11,r7
ram:000808ac  mov r12,r6
ram:000808ae  jarl 0x000baf90,lp
ram:000808b2  mov r10,r11
ram:000808b4  cmp r0,r11
ram:000808b6  ble 0x00080944
ram:000808b8  st.b r0,0x4b0[r29]
ram:000808bc  mov r29,r6
ram:000808be  mov 0x1,r7
ram:000808c0  mov 0x0,r8
ram:000808c2  jarl 0x000819c4,lp
ram:000808c6  ld.w 0x480[r29],r12
ram:000808ca  st.w r12,0x47c[r29]
ram:000808ce  mov r29,r6
ram:000808d0  jarl 0x00081940,lp
ram:000808d4  mov r29,r6
ram:000808d6  jarl 0x0007fd42,lp
ram:000808da  mov 0xf,r6
ram:000808dc  mov 0x8,r7
ram:000808de  jarl 0x0002e1e8,lp
ram:000808e2  mov 0xd2f38,r6
ram:000808e8  jarl 0x0002e230,lp
ram:000808ec  movea 0x544,r29,r10
ram:000808f0  addi 0x8,r10,r11
ram:000808f4  ld.bu 0x4[r11],r16
ram:000808f8  ld.w 0x70[r29],r15
ram:000808fc  cmp r16,r15
ram:000808fe  bh 0x00080904
ram:00080900  jr 0x00080a2a
ram:00080904  LAB_ram_00080904: movea 0x544,r29,r13
ram:00080908  addi 0x8,r13,r14
ram:0008090c  ld.w 0x0[r14],r12
ram:00080910  cmp 0x1,r12
ram:00080912  bne 0x00080936
ram:00080914  movea 0x107,r0,r6
ram:00080918  mov 0x0,r7
ram:0008091a  mov 0x0,r8
ram:0008091c  jarl 0x00039c00,lp
ram:00080920  cmp r0,r10
ram:00080922  bne 0x00080936
ram:00080924  mov 0xf,r6
ram:00080926  mov 0x1,r7
ram:00080928  jarl 0x0002e1e8,lp
ram:0008092c  mov 0xd2f48,r6
ram:00080932  jarl 0x0002e230,lp
ram:00080936  LAB_ram_00080936: movea 0x544,r29,r10
ram:0008093a  addi 0x8,r10,r11
ram:0008093e  st.w r0,0x0[r11]
ram:00080942  br 0x00080a2a
ram:00080944  LAB_ram_00080944: ld.w 0x47c[r29],r11
ram:00080948  mov r11,r27
ram:0008094a  mov r27,r7
ram:0008094c  mov r28,r6
ram:0008094e  jarl 0x000baf90,lp
ram:00080952  mov r10,r11
ram:00080954  cmp r0,r11
ram:00080956  bge 0x0008095a
ram:00080958  mov r28,r27
ram:0008095a  LAB_ram_0008095a: ld.w 0x47c[r29],r11
ram:0008095e  mov r27,r7
ram:00080960  mov r11,r6
ram:00080962  jarl 0x000bad84,lp
ram:00080966  mov r10,r11
ram:00080968  st.w r11,0x47c[r29]
ram:0008096c  br 0x00080a2a
ram:0008096e  LAB_ram_0008096e: ld.w 0x4c0[r29],r16
ram:00080972  addi -0x30d4,r16,r0
ram:00080976  bnc 0x0008099c
ram:00080978  mov r29,r6
ram:0008097a  ld.w 0x480[r29],r7
ram:0008097e  ld.w 0x47c[r29],r8
ram:00080982  ld.w 0x4c0[r29],r9
ram:00080986  ld.w 0x488[r29],r15
ram:0008098a  st.w r15,0x0[sp]
ram:0008098e  jarl 0x00080670,lp
ram:00080992  mov r10,r11
ram:00080994  st.w r11,0x47c[r29]
ram:00080998  st.w r0,0x4c0[r29]
ram:0008099c  LAB_ram_0008099c: ld.w 0x48c[r29],r11
ram:000809a0  mov r11,r6
ram:000809a2  jarl 0x000ba0d0,lp
ram:000809a6  ld.w 0x47c[r29],r11
ram:000809aa  mov r10,r7
ram:000809ac  mov r11,r6
ram:000809ae  jarl 0x000baf90,lp
ram:000809b2  cmp r0,r10
ram:000809b4  bge 0x00080a2a
ram:000809b6  mov 0x1,r14
ram:000809b8  st.b r14,0x4b0[r29]
ram:000809bc  mov r29,r6
ram:000809be  mov 0x1,r7
ram:000809c0  mov 0x1,r8
ram:000809c2  jarl 0x000819c4,lp
ram:000809c6  mov 0xf,r6
ram:000809c8  mov 0x8,r7
ram:000809ca  jarl 0x0002e1e8,lp
ram:000809ce  mov 0xd2f04,r6
ram:000809d4  jarl 0x0002e230,lp
ram:000809d8  br 0x00080a2a
ram:000809da  LAB_ram_000809da: ld.w 0x480[r29],r11
ram:000809de  mov r11,r27
ram:000809e0  mov r27,r7
ram:000809e2  mov r28,r6
ram:000809e4  jarl 0x000baf90,lp
ram:000809e8  mov r10,r11
ram:000809ea  cmp r0,r11
ram:000809ec  bge 0x000809f0
ram:000809ee  mov r28,r27
ram:000809f0  LAB_ram_000809f0: ld.w 0x480[r29],r11
ram:000809f4  mov r27,r7
ram:000809f6  mov r11,r6
ram:000809f8  jarl 0x000bad84,lp
ram:000809fc  mov r10,r11
ram:000809fe  st.w r11,0x480[r29]
ram:00080a02  ld.w 0x47c[r29],r11
ram:00080a06  mov r11,r27
ram:00080a08  mov r27,r7
ram:00080a0a  mov r28,r6
ram:00080a0c  jarl 0x000baf90,lp
ram:00080a10  mov r10,r11
ram:00080a12  cmp r0,r11
ram:00080a14  bge 0x00080a18
ram:00080a16  mov r28,r27
ram:00080a18  LAB_ram_00080a18: ld.w 0x47c[r29],r11
ram:00080a1c  mov r27,r7
ram:00080a1e  mov r11,r6
ram:00080a20  jarl 0x000bad84,lp
ram:00080a24  mov r10,r11
ram:00080a26  st.w r11,0x47c[r29]
ram:00080a2a  LAB_ram_00080a2a: ld.w 0x10[sp],lp
ram:00080a2e  ld.w 0x4[sp],r29
ram:00080a32  ld.w 0x8[sp],r28
ram:00080a36  ld.w 0xc[sp],r27
ram:00080a3a  addi 0x14,sp,sp
ram:00080a3e  jmp [lp]
*/
