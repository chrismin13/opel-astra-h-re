// FUN_ram_00051562 @ ram:00051562  (710 bytes)

void FUN_ram_00051562(int *param_1,undefined1 param_2,uint param_3)

{
  int iVar1;
  char cStack_12;
  undefined1 uStack_11;
  
  param_3 = param_3 & 0xff;
  cStack_12 = '\0';
  if (param_3 < 0xa5) {
    if (param_3 - 0x90 < 3) {
      iVar1 = FUN_ram_00051036(param_1,1);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_ram_00051036(param_1,2);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_ram_00051036(param_1,4);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_ram_000684f2(param_1 + 0x5be6);
      if (iVar1 != 0) {
        FUN_ram_0006852e(param_1 + 0x5be6);
        return;
      }
      (**(code **)(param_1[0x5bf1] + 0x14))
                ((int)param_1 + *(short *)(param_1[0x5bf1] + 0x10) + 0x16f98);
      return;
    }
    if (param_3 == 0xa3) {
      iVar1 = FUN_ram_00051036(param_1,8);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_ram_000684f2(param_1 + 0x5caa);
      if (iVar1 != 0) {
        FUN_ram_0006852e(param_1 + 0x5caa);
        return;
      }
      (**(code **)(param_1[0x5cb5] + 0x14))
                ((int)param_1 + *(short *)(param_1[0x5cb5] + 0x10) + 0x172a8);
      return;
    }
    if (param_3 == 0xa4) {
      iVar1 = FUN_ram_00051036(param_1,0x20);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_ram_000684f2(param_1 + 0x5d0c);
      if (iVar1 != 0) {
        FUN_ram_0006852e(param_1 + 0x5d0c);
        return;
      }
      (**(code **)(param_1[0x5d17] + 0x14))
                ((int)param_1 + *(short *)(param_1[0x5d17] + 0x10) + 0x17430);
      return;
    }
  }
  else {
    if (param_3 == 0xa5) {
      iVar1 = FUN_ram_00051036(param_1,0x10);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_ram_000684f2(param_1 + 0x5d6e);
      if (iVar1 != 0) {
        FUN_ram_0006852e(param_1 + 0x5d6e);
        return;
      }
      (**(code **)(param_1[0x5d79] + 0x14))
                ((int)param_1 + *(short *)(param_1[0x5d79] + 0x10) + 0x175b8);
      return;
    }
    if (param_3 == 0xb0) {
      iVar1 = FUN_ram_00051036(param_1,0x40);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_ram_00039a4c();
      if (iVar1 == 0) {
        return;
      }
      FUN_ram_00052258(&DAT_ram_01025298,param_2,0xb0,&cStack_12,&uStack_11);
      FUN_ram_00039b3a(cStack_12 != '\0');
      (**(code **)(*param_1 + 0x14))((int)*(short *)(*param_1 + 0x10) + (int)param_1,param_2,0xb0);
      return;
    }
    if (param_3 == 0xb1) {
      iVar1 = FUN_ram_00051036(param_1,0x80);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_ram_000684f2(param_1 + 0x5dd0);
      if (iVar1 != 0) {
        FUN_ram_0006852e(param_1 + 0x5dd0);
        return;
      }
      (**(code **)(param_1[0x5ddb] + 0x14))
                ((int)param_1 + *(short *)(param_1[0x5ddb] + 0x10) + 0x17740);
      return;
    }
  }
  FUN_ram_0002ea64(DAT_ram_0100d980,2);
  log_printf("CDisplayManager::NewPopupInfoString: Unknown popup infostring type %d",param_3);
  return;
}


/* ---- disassembly ----
ram:00051562  addi -0x18,sp,sp
ram:00051566  st.w lp,0x14[sp]
ram:0005156a  st.w r27,0x10[sp]
ram:0005156e  st.w r28,0xc[sp]
ram:00051572  st.w r29,0x8[sp]
ram:00051576  mov r6,r29
ram:00051578  mov r7,r27
ram:0005157a  zxb r27
ram:0005157c  mov r8,r28
ram:0005157e  zxb r28
ram:00051580  st.b r0,0x6[sp]
ram:00051584  mov r28,r10
ram:00051586  addi -0xa5,r10,r0
ram:0005158a  bc 0x000515a4
ram:0005158c  addi -0x90,r10,r10
ram:00051590  cmp 0x2,r10
ram:00051592  bnh 0x000515c6
ram:00051594  addi -0x13,r10,r0
ram:00051598  be 0x0005163e
ram:0005159a  addi -0x14,r10,r0
ram:0005159e  be 0x00051696
ram:000515a0  jr 0x000517f8
ram:000515a4  LAB_ram_000515a4: addi -0xa5,r10,r0
ram:000515a8  bne 0x000515ae
ram:000515aa  jr 0x000516f0
ram:000515ae  LAB_ram_000515ae: addi -0xb0,r10,r0
ram:000515b2  bne 0x000515b8
ram:000515b4  jr 0x00051746
ram:000515b8  LAB_ram_000515b8: addi -0xb1,r10,r0
ram:000515bc  bne 0x000515c2
ram:000515be  jr 0x000517a6
ram:000515c2  LAB_ram_000515c2: jr 0x000517f8
ram:000515c6  LAB_ram_000515c6: mov r29,r6
ram:000515c8  mov 0x1,r7
ram:000515ca  jarl 0x00051036,lp
ram:000515ce  cmp r0,r10
ram:000515d0  be 0x000515d6
ram:000515d2  jr 0x00051812
ram:000515d6  LAB_ram_000515d6: mov r29,r6
ram:000515d8  mov 0x2,r7
ram:000515da  jarl 0x00051036,lp
ram:000515de  cmp r0,r10
ram:000515e0  be 0x000515e6
ram:000515e2  jr 0x00051812
ram:000515e6  LAB_ram_000515e6: mov r29,r6
ram:000515e8  mov 0x4,r7
ram:000515ea  jarl 0x00051036,lp
ram:000515ee  cmp r0,r10
ram:000515f0  be 0x000515f6
ram:000515f2  jr 0x00051812
ram:000515f6  LAB_ram_000515f6: movhi 0x1,r29,r6
ram:000515fa  movea 0x6f98,r6,r6
ram:000515fe  jarl 0x000684f2,lp
ram:00051602  cmp r0,r10
ram:00051604  be 0x00051616
ram:00051606  movhi 0x1,r29,r6
ram:0005160a  movea 0x6f98,r6,r6
ram:0005160e  jarl 0x0006852e,lp
ram:00051612  jr 0x00051812
ram:00051616  LAB_ram_00051616: movhi 0x1,r29,r18
ram:0005161a  ld.w 0x6fc4[r18],r10
ram:0005161e  movhi 0x1,r29,r15
ram:00051622  ld.h 0x10[r10],r16
ram:00051626  ld.w 0x14[r10],r14
ram:0005162a  movea 0x6f98,r15,r15
ram:0005162e  mov 0x5163a,lp
ram:00051634  mov r16,r6
ram:00051636  add r15,r6
ram:00051638  jmp [r14]
ram:0005163a  jr 0x00051812
ram:0005163e  LAB_ram_0005163e: mov r29,r6
ram:00051640  mov 0x8,r7
ram:00051642  jarl 0x00051036,lp
ram:00051646  cmp r0,r10
ram:00051648  be 0x0005164e
ram:0005164a  jr 0x00051812
ram:0005164e  LAB_ram_0005164e: movhi 0x1,r29,r6
ram:00051652  movea 0x72a8,r6,r6
ram:00051656  jarl 0x000684f2,lp
ram:0005165a  cmp r0,r10
ram:0005165c  be 0x0005166e
ram:0005165e  movhi 0x1,r29,r6
ram:00051662  movea 0x72a8,r6,r6
ram:00051666  jarl 0x0006852e,lp
ram:0005166a  jr 0x00051812
ram:0005166e  LAB_ram_0005166e: movhi 0x1,r29,r18
ram:00051672  ld.w 0x72d4[r18],r13
ram:00051676  movhi 0x1,r29,r11
ram:0005167a  ld.h 0x10[r13],r12
ram:0005167e  ld.w 0x14[r13],r10
ram:00051682  movea 0x72a8,r11,r11
ram:00051686  mov 0x51692,lp
ram:0005168c  mov r12,r6
ram:0005168e  add r11,r6
ram:00051690  jmp [r10]
ram:00051692  jr 0x00051812
ram:00051696  LAB_ram_00051696: mov r29,r6
ram:00051698  movea 0x20,r0,r7
ram:0005169c  jarl 0x00051036,lp
ram:000516a0  cmp r0,r10
ram:000516a2  be 0x000516a8
ram:000516a4  jr 0x00051812
ram:000516a8  LAB_ram_000516a8: movhi 0x1,r29,r6
ram:000516ac  movea 0x7430,r6,r6
ram:000516b0  jarl 0x000684f2,lp
ram:000516b4  cmp r0,r10
ram:000516b6  be 0x000516c8
ram:000516b8  movhi 0x1,r29,r6
ram:000516bc  movea 0x7430,r6,r6
ram:000516c0  jarl 0x0006852e,lp
ram:000516c4  jr 0x00051812
ram:000516c8  LAB_ram_000516c8: movhi 0x1,r29,r18
ram:000516cc  ld.w 0x745c[r18],r10
ram:000516d0  movhi 0x1,r29,r15
ram:000516d4  ld.h 0x10[r10],r16
ram:000516d8  ld.w 0x14[r10],r14
ram:000516dc  movea 0x7430,r15,r15
ram:000516e0  mov 0x516ec,lp
ram:000516e6  mov r16,r6
ram:000516e8  add r15,r6
ram:000516ea  jmp [r14]
ram:000516ec  jr 0x00051812
ram:000516f0  LAB_ram_000516f0: mov r29,r6
ram:000516f2  movea 0x10,r0,r7
ram:000516f6  jarl 0x00051036,lp
ram:000516fa  cmp r0,r10
ram:000516fc  be 0x00051702
ram:000516fe  jr 0x00051812
ram:00051702  LAB_ram_00051702: movhi 0x1,r29,r6
ram:00051706  movea 0x75b8,r6,r6
ram:0005170a  jarl 0x000684f2,lp
ram:0005170e  cmp r0,r10
ram:00051710  be 0x00051720
ram:00051712  movhi 0x1,r29,r6
ram:00051716  movea 0x75b8,r6,r6
ram:0005171a  jarl 0x0006852e,lp
ram:0005171e  br 0x00051812
ram:00051720  LAB_ram_00051720: movhi 0x1,r29,r18
ram:00051724  ld.w 0x75e4[r18],r13
ram:00051728  movhi 0x1,r29,r11
ram:0005172c  ld.h 0x10[r13],r12
ram:00051730  ld.w 0x14[r13],r10
ram:00051734  movea 0x75b8,r11,r11
ram:00051738  mov 0x51744,lp
ram:0005173e  mov r12,r6
ram:00051740  add r11,r6
ram:00051742  jmp [r10]
ram:00051744  br 0x00051812
ram:00051746  LAB_ram_00051746: mov r29,r6
ram:00051748  movea 0x40,r0,r7
ram:0005174c  jarl 0x00051036,lp
ram:00051750  cmp r0,r10
ram:00051752  bne 0x00051812
ram:00051754  jarl 0x00039a4c,lp
ram:00051758  cmp r0,r10
ram:0005175a  be 0x00051812
ram:0005175c  mov r27,r7
ram:0005175e  mov r28,r8
ram:00051760  movea 0x7,sp,r15
ram:00051764  st.w r15,0x0[sp]
ram:00051768  mov 0x1025298,r6
ram:0005176e  movea 0x6,sp,r9
ram:00051772  jarl 0x00052258,lp
ram:00051776  ld.bu 0x6[sp],r14
ram:0005177a  cmp r0,r14
ram:0005177c  setfne r6
ram:00051780  jarl 0x00039b3a,lp
ram:00051784  ld.w 0x0[r29],r12
ram:00051788  mov r27,r10
ram:0005178a  mov r10,r7
ram:0005178c  ld.h 0x10[r12],r11
ram:00051790  ld.w 0x14[r12],r16
ram:00051794  mov 0x517a4,lp
ram:0005179a  mov r28,r17
ram:0005179c  mov r11,r6
ram:0005179e  add r29,r6
ram:000517a0  mov r17,r8
ram:000517a2  jmp [r16]
ram:000517a4  br 0x00051812
ram:000517a6  LAB_ram_000517a6: mov r29,r6
ram:000517a8  movea 0x80,r0,r7
ram:000517ac  jarl 0x00051036,lp
ram:000517b0  cmp r0,r10
ram:000517b2  bne 0x00051812
ram:000517b4  movhi 0x1,r29,r6
ram:000517b8  movea 0x7740,r6,r6
ram:000517bc  jarl 0x000684f2,lp
ram:000517c0  cmp r0,r10
ram:000517c2  be 0x000517d2
ram:000517c4  movhi 0x1,r29,r6
ram:000517c8  movea 0x7740,r6,r6
ram:000517cc  jarl 0x0006852e,lp
ram:000517d0  br 0x00051812
ram:000517d2  LAB_ram_000517d2: movhi 0x1,r29,r18
ram:000517d6  ld.w 0x776c[r18],r10
ram:000517da  movhi 0x1,r29,r13
ram:000517de  ld.h 0x10[r10],r14
ram:000517e2  ld.w 0x14[r10],r12
ram:000517e6  movea 0x7740,r13,r13
ram:000517ea  mov 0x517f6,lp
ram:000517f0  mov r14,r6
ram:000517f2  add r13,r6
ram:000517f4  jmp [r12]
ram:000517f6  br 0x00051812
ram:000517f8  LAB_ram_000517f8: movhi 0x101,r0,r6
ram:000517fc  ld.w -0x2680[r6],r6
ram:00051800  mov 0x2,r7
ram:00051802  jarl 0x0002ea64,lp
ram:00051806  mov r28,r7
ram:00051808  mov 0xcece0,r6
ram:0005180e  jarl 0x0002eac0,lp
ram:00051812  LAB_ram_00051812: ld.w 0x10[sp],r27
ram:00051816  ld.w 0xc[sp],r28
ram:0005181a  ld.w 0x8[sp],r29
ram:0005181e  ld.w 0x14[sp],lp
ram:00051822  addi 0x18,sp,sp
ram:00051826  jmp [lp]
*/
