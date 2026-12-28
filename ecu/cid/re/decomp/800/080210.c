// CRange_RFC @ ram:00080210  (678 bytes)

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
ram:00080210  addi -0x14,sp,sp
ram:00080214  st.w lp,0x10[sp]
ram:00080218  st.w r27,0xc[sp]
ram:0008021c  st.w r28,0x8[sp]
ram:00080220  st.w r29,0x4[sp]
ram:00080224  mov r6,r29
ram:00080226  mov 0x0,r28
ram:00080228  jarl 0x00071a1c,lp
ram:0008022c  mov r10,r12
ram:0008022e  mov r12,r6
ram:00080230  jarl 0x00072fc0,lp
ram:00080234  mov r10,r12
ram:00080236  ld.w 0xd4[r12],r12
ram:0008023a  mov r12,r6
ram:0008023c  jarl 0x000b9220,lp
ram:00080240  mov r10,r28
ram:00080242  mov 0xf,r6
ram:00080244  mov 0x8,r7
ram:00080246  jarl 0x0002e1d6,lp
ram:0008024a  mov r28,r6
ram:0008024c  jarl 0x000b9118,lp
ram:00080250  mov r10,r14
ram:00080252  mov r11,r15
ram:00080254  mov 0x408f4000,r13
ram:0008025a  mov 0x0,r12
ram:0008025c  mov r14,r8
ram:0008025e  mov r15,r9
ram:00080260  mov r12,r6
ram:00080262  mov r13,r7
ram:00080264  jarl 0x000b9712,lp
ram:00080268  mov r10,r12
ram:0008026a  mov r11,r13
ram:0008026c  mov r12,r6
ram:0008026e  mov r13,r7
ram:00080270  jarl 0x000b9388,lp
ram:00080274  mov r10,r11
ram:00080276  mov r11,r7
ram:00080278  mov 0xd1ec0,r6
ram:0008027e  jarl 0x0002e21e,lp
ram:00080282  ld.bu 0x4b0[r29],r16
ram:00080286  cmp r0,r16
ram:00080288  be 0x00080290
ram:0008028a  st.w r0,0x4c0[r29]
ram:0008028e  br 0x000802a4
ram:00080290  LAB_ram_00080290: movea 0x4cc,r29,r6
ram:00080294  jarl 0x0007a4c8,lp
ram:00080298  mov r10,r11
ram:0008029a  ld.w 0x4c0[r29],r10
ram:0008029e  add r11,r10
ram:000802a0  st.w r10,0x4c0[r29]
ram:000802a4  LAB_ram_000802a4: mov 0xf,r6
ram:000802a6  mov 0x8,r7
ram:000802a8  jarl 0x0002e1d6,lp
ram:000802ac  ld.bu 0x4b0[r29],r15
ram:000802b0  cmp r0,r15
ram:000802b2  be 0x000802bc
ram:000802b4  mov 0xd1e94,r10
ram:000802ba  br 0x000802c2
ram:000802bc  LAB_ram_000802bc: mov 0xd1e8c,r10
ram:000802c2  LAB_ram_000802c2: mov r10,r7
ram:000802c4  mov 0xd1e9c,r6
ram:000802ca  jarl 0x0002e21e,lp
ram:000802ce  movea 0x68,r29,r6
ram:000802d2  jarl 0x0007a050,lp
ram:000802d6  cmp r0,r10
ram:000802d8  bne 0x000802de
ram:000802da  jr 0x00080450
ram:000802de  LAB_ram_000802de: mov r29,r6
ram:000802e0  jarl 0x000804b6,lp
ram:000802e4  mov r29,r6
ram:000802e6  mov r10,r7
ram:000802e8  jarl 0x00080686,lp
ram:000802ec  mov r29,r6
ram:000802ee  mov r10,r7
ram:000802f0  ld.w 0x480[r29],r8
ram:000802f4  ld.bu 0x484[r29],r14
ram:000802f8  st.w r14,0x0[sp]
ram:000802fc  mov 0x1,r9
ram:000802fe  jarl 0x000800e6,lp
ram:00080302  mov r10,r11
ram:00080304  st.w r11,0x480[r29]
ram:00080308  ld.bu 0x4b0[r29],r13
ram:0008030c  cmp r0,r13
ram:0008030e  be 0x000803e4
ram:00080310  ld.w 0x490[r29],r11
ram:00080314  mov r11,r6
ram:00080316  jarl 0x000b9220,lp
ram:0008031a  mov r10,r11
ram:0008031c  ld.w 0x480[r29],r12
ram:00080320  mov r11,r7
ram:00080322  mov r12,r6
ram:00080324  jarl 0x000ba0e0,lp
ram:00080328  mov r10,r11
ram:0008032a  cmp r0,r11
ram:0008032c  ble 0x000803ba
ram:0008032e  st.b r0,0x4b0[r29]
ram:00080332  mov r29,r6
ram:00080334  mov 0x1,r7
ram:00080336  mov 0x0,r8
ram:00080338  jarl 0x0008143a,lp
ram:0008033c  ld.w 0x480[r29],r12
ram:00080340  st.w r12,0x47c[r29]
ram:00080344  mov r29,r6
ram:00080346  jarl 0x000813b6,lp
ram:0008034a  mov r29,r6
ram:0008034c  jarl 0x0007f7b8,lp
ram:00080350  mov 0xf,r6
ram:00080352  mov 0x8,r7
ram:00080354  jarl 0x0002e1d6,lp
ram:00080358  mov 0xd1ee4,r6
ram:0008035e  jarl 0x0002e21e,lp
ram:00080362  movea 0x544,r29,r10
ram:00080366  addi 0x8,r10,r11
ram:0008036a  ld.bu 0x4[r11],r16
ram:0008036e  ld.w 0x70[r29],r15
ram:00080372  cmp r16,r15
ram:00080374  bh 0x0008037a
ram:00080376  jr 0x000804a0
ram:0008037a  LAB_ram_0008037a: movea 0x544,r29,r13
ram:0008037e  addi 0x8,r13,r14
ram:00080382  ld.w 0x0[r14],r12
ram:00080386  cmp 0x1,r12
ram:00080388  bne 0x000803ac
ram:0008038a  movea 0x107,r0,r6
ram:0008038e  mov 0x0,r7
ram:00080390  mov 0x0,r8
ram:00080392  jarl 0x00039be2,lp
ram:00080396  cmp r0,r10
ram:00080398  bne 0x000803ac
ram:0008039a  mov 0xf,r6
ram:0008039c  mov 0x1,r7
ram:0008039e  jarl 0x0002e1d6,lp
ram:000803a2  mov 0xd1ef4,r6
ram:000803a8  jarl 0x0002e21e,lp
ram:000803ac  LAB_ram_000803ac: movea 0x544,r29,r10
ram:000803b0  addi 0x8,r10,r11
ram:000803b4  st.w r0,0x0[r11]
ram:000803b8  br 0x000804a0
ram:000803ba  LAB_ram_000803ba: ld.w 0x47c[r29],r11
ram:000803be  mov r11,r27
ram:000803c0  mov r27,r7
ram:000803c2  mov r28,r6
ram:000803c4  jarl 0x000ba0e0,lp
ram:000803c8  mov r10,r11
ram:000803ca  cmp r0,r11
ram:000803cc  bge 0x000803d0
ram:000803ce  mov r28,r27
ram:000803d0  LAB_ram_000803d0: ld.w 0x47c[r29],r11
ram:000803d4  mov r27,r7
ram:000803d6  mov r11,r6
ram:000803d8  jarl 0x000b9ed4,lp
ram:000803dc  mov r10,r11
ram:000803de  st.w r11,0x47c[r29]
ram:000803e2  br 0x000804a0
ram:000803e4  LAB_ram_000803e4: ld.w 0x4c0[r29],r16
ram:000803e8  addi -0x30d4,r16,r0
ram:000803ec  bnc 0x00080412
ram:000803ee  mov r29,r6
ram:000803f0  ld.w 0x480[r29],r7
ram:000803f4  ld.w 0x47c[r29],r8
ram:000803f8  ld.w 0x4c0[r29],r9
ram:000803fc  ld.w 0x488[r29],r15
ram:00080400  st.w r15,0x0[sp]
ram:00080404  jarl 0x000800e6,lp
ram:00080408  mov r10,r11
ram:0008040a  st.w r11,0x47c[r29]
ram:0008040e  st.w r0,0x4c0[r29]
ram:00080412  LAB_ram_00080412: ld.w 0x48c[r29],r11
ram:00080416  mov r11,r6
ram:00080418  jarl 0x000b9220,lp
ram:0008041c  ld.w 0x47c[r29],r11
ram:00080420  mov r10,r7
ram:00080422  mov r11,r6
ram:00080424  jarl 0x000ba0e0,lp
ram:00080428  cmp r0,r10
ram:0008042a  bge 0x000804a0
ram:0008042c  mov 0x1,r14
ram:0008042e  st.b r14,0x4b0[r29]
ram:00080432  mov r29,r6
ram:00080434  mov 0x1,r7
ram:00080436  mov 0x1,r8
ram:00080438  jarl 0x0008143a,lp
ram:0008043c  mov 0xf,r6
ram:0008043e  mov 0x8,r7
ram:00080440  jarl 0x0002e1d6,lp
ram:00080444  mov 0xd1eb0,r6
ram:0008044a  jarl 0x0002e21e,lp
ram:0008044e  br 0x000804a0
ram:00080450  LAB_ram_00080450: ld.w 0x480[r29],r11
ram:00080454  mov r11,r27
ram:00080456  mov r27,r7
ram:00080458  mov r28,r6
ram:0008045a  jarl 0x000ba0e0,lp
ram:0008045e  mov r10,r11
ram:00080460  cmp r0,r11
ram:00080462  bge 0x00080466
ram:00080464  mov r28,r27
ram:00080466  LAB_ram_00080466: ld.w 0x480[r29],r11
ram:0008046a  mov r27,r7
ram:0008046c  mov r11,r6
ram:0008046e  jarl 0x000b9ed4,lp
ram:00080472  mov r10,r11
ram:00080474  st.w r11,0x480[r29]
ram:00080478  ld.w 0x47c[r29],r11
ram:0008047c  mov r11,r27
ram:0008047e  mov r27,r7
ram:00080480  mov r28,r6
ram:00080482  jarl 0x000ba0e0,lp
ram:00080486  mov r10,r11
ram:00080488  cmp r0,r11
ram:0008048a  bge 0x0008048e
ram:0008048c  mov r28,r27
ram:0008048e  LAB_ram_0008048e: ld.w 0x47c[r29],r11
ram:00080492  mov r27,r7
ram:00080494  mov r11,r6
ram:00080496  jarl 0x000b9ed4,lp
ram:0008049a  mov r10,r11
ram:0008049c  st.w r11,0x47c[r29]
ram:000804a0  LAB_ram_000804a0: ld.w 0x10[sp],lp
ram:000804a4  ld.w 0x4[sp],r29
ram:000804a8  ld.w 0x8[sp],r28
ram:000804ac  ld.w 0xc[sp],r27
ram:000804b0  addi 0x14,sp,sp
ram:000804b4  jmp [lp]
*/
