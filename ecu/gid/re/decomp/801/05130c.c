// FUN_ram_0005130c @ ram:0005130c  (598 bytes)

void FUN_ram_0005130c(int *param_1,undefined1 param_2,uint param_3)

{
  int iVar1;
  undefined1 uStack_14;
  char cStack_13;
  char cStack_12;
  char cStack_11;
  
  param_3 = param_3 & 0xff;
  uStack_14 = 0;
  if (param_3 < 0xa5) {
    if (param_3 - 0x90 < 3) {
      iVar1 = FUN_ram_000684f2(param_1 + 0x5be6);
      if (iVar1 == 0) {
        return;
      }
      FUN_ram_00052258(&DAT_ram_01025298,param_2,0x90,&uStack_14,&cStack_13);
      FUN_ram_00052258(&DAT_ram_01025298,param_2,0x91,&uStack_14,&cStack_12);
      FUN_ram_00052258(&DAT_ram_01025298,param_2,0x92,&uStack_14,&cStack_11);
      if (((cStack_13 != '\0') && (cStack_12 != '\0')) && (cStack_11 != '\0')) {
        (**(code **)(param_1[0x5bf1] + 0x1c))
                  ((int)param_1 + *(short *)(param_1[0x5bf1] + 0x18) + 0x16f98);
        return;
      }
      FUN_ram_0006852e(param_1 + 0x5be6);
      return;
    }
    if (param_3 == 0xa3) {
      iVar1 = FUN_ram_000684f2(param_1 + 0x5caa);
      if (iVar1 == 0) {
        return;
      }
      (**(code **)(param_1[0x5cb5] + 0x1c))
                ((int)param_1 + *(short *)(param_1[0x5cb5] + 0x18) + 0x172a8);
      return;
    }
    if (param_3 == 0xa4) {
      iVar1 = FUN_ram_000684f2(param_1 + 0x5d0c);
      if (iVar1 == 0) {
        return;
      }
      (**(code **)(param_1[0x5d17] + 0x1c))
                ((int)param_1 + *(short *)(param_1[0x5d17] + 0x18) + 0x17430);
      return;
    }
  }
  else {
    if (param_3 == 0xa5) {
      iVar1 = FUN_ram_000684f2(param_1 + 0x5d6e);
      if (iVar1 == 0) {
        return;
      }
      (**(code **)(param_1[0x5d79] + 0x1c))
                ((int)param_1 + *(short *)(param_1[0x5d79] + 0x18) + 0x175b8);
      return;
    }
    if (param_3 == 0xb0) {
      iVar1 = FUN_ram_00039a4c();
      if (iVar1 == 0) {
        return;
      }
      FUN_ram_00039b3a(0);
      (**(code **)(*param_1 + 0x14))((int)*(short *)(*param_1 + 0x10) + (int)param_1,param_2,0xb0);
      return;
    }
    if (param_3 == 0xb1) {
      iVar1 = FUN_ram_000684f2(param_1 + 0x5dd0);
      if (iVar1 == 0) {
        return;
      }
      (**(code **)(param_1[0x5ddb] + 0x1c))
                ((int)param_1 + *(short *)(param_1[0x5ddb] + 0x18) + 0x17740);
      return;
    }
  }
  FUN_ram_0002ea64(DAT_ram_0100d980,2);
  log_printf("CDisplayManager::DeletePopupInfoString: Unknown popup infostring type %d",param_3);
  return;
}


/* ---- disassembly ----
ram:0005130c  addi -0x18,sp,sp
ram:00051310  st.w lp,0x14[sp]
ram:00051314  st.w r27,0x10[sp]
ram:00051318  st.w r28,0xc[sp]
ram:0005131c  st.w r29,0x8[sp]
ram:00051320  mov r6,r29
ram:00051322  mov r7,r28
ram:00051324  zxb r28
ram:00051326  mov r8,r27
ram:00051328  zxb r27
ram:0005132a  st.b r0,0x4[sp]
ram:0005132e  mov r27,r10
ram:00051330  addi -0xa5,r10,r0
ram:00051334  bc 0x00051352
ram:00051336  addi -0x90,r10,r10
ram:0005133a  cmp 0x2,r10
ram:0005133c  bnh 0x00051374
ram:0005133e  addi -0x13,r10,r0
ram:00051342  be 0x00051426
ram:00051344  addi -0x14,r10,r0
ram:00051348  bne 0x0005134e
ram:0005134a  jr 0x00051460
ram:0005134e  LAB_ram_0005134e: jr 0x00051532
ram:00051352  LAB_ram_00051352: addi -0xa5,r10,r0
ram:00051356  bne 0x0005135c
ram:00051358  jr 0x00051496
ram:0005135c  LAB_ram_0005135c: addi -0xb0,r10,r0
ram:00051360  bne 0x00051366
ram:00051362  jr 0x000514cc
ram:00051366  LAB_ram_00051366: addi -0xb1,r10,r0
ram:0005136a  bne 0x00051370
ram:0005136c  jr 0x000514fc
ram:00051370  LAB_ram_00051370: jr 0x00051532
ram:00051374  LAB_ram_00051374: movhi 0x1,r29,r6
ram:00051378  movea 0x6f98,r6,r6
ram:0005137c  jarl 0x000684f2,lp
ram:00051380  cmp r0,r10
ram:00051382  bne 0x00051388
ram:00051384  jr 0x0005154c
ram:00051388  LAB_ram_00051388: mov 0x1025298,r27
ram:0005138e  mov r27,r6
ram:00051390  mov r28,r7
ram:00051392  movea 0x5,sp,r16
ram:00051396  st.w r16,0x0[sp]
ram:0005139a  movea 0x90,r0,r8
ram:0005139e  movea 0x4,sp,r9
ram:000513a2  jarl 0x00052258,lp
ram:000513a6  mov r27,r6
ram:000513a8  mov r28,r7
ram:000513aa  movea 0x6,sp,r14
ram:000513ae  st.w r14,0x0[sp]
ram:000513b2  movea 0x91,r0,r8
ram:000513b6  movea 0x4,sp,r9
ram:000513ba  jarl 0x00052258,lp
ram:000513be  mov r27,r6
ram:000513c0  mov r28,r7
ram:000513c2  movea 0x7,sp,r12
ram:000513c6  st.w r12,0x0[sp]
ram:000513ca  movea 0x92,r0,r8
ram:000513ce  movea 0x4,sp,r9
ram:000513d2  jarl 0x00052258,lp
ram:000513d6  ld.bu 0x5[sp],r11
ram:000513da  cmp r0,r11
ram:000513dc  be 0x00051416
ram:000513de  ld.bu 0x6[sp],r10
ram:000513e2  cmp r0,r10
ram:000513e4  be 0x00051416
ram:000513e6  ld.bu 0x7[sp],r17
ram:000513ea  cmp r0,r17
ram:000513ec  be 0x00051416
ram:000513ee  movhi 0x1,r29,r18
ram:000513f2  ld.w 0x6fc4[r18],r10
ram:000513f6  movhi 0x1,r29,r14
ram:000513fa  ld.h 0x18[r10],r15
ram:000513fe  ld.w 0x1c[r10],r13
ram:00051402  movea 0x6f98,r14,r14
ram:00051406  mov 0x51412,lp
ram:0005140c  mov r15,r6
ram:0005140e  add r14,r6
ram:00051410  jmp [r13]
ram:00051412  jr 0x0005154c
ram:00051416  LAB_ram_00051416: movhi 0x1,r29,r6
ram:0005141a  movea 0x6f98,r6,r6
ram:0005141e  jarl 0x0006852e,lp
ram:00051422  jr 0x0005154c
ram:00051426  LAB_ram_00051426: movhi 0x1,r29,r6
ram:0005142a  movea 0x72a8,r6,r6
ram:0005142e  jarl 0x000684f2,lp
ram:00051432  cmp r0,r10
ram:00051434  bne 0x0005143a
ram:00051436  jr 0x0005154c
ram:0005143a  LAB_ram_0005143a: movhi 0x1,r29,r18
ram:0005143e  ld.w 0x72d4[r18],r12
ram:00051442  movhi 0x1,r29,r10
ram:00051446  ld.h 0x18[r12],r11
ram:0005144a  ld.w 0x1c[r12],r17
ram:0005144e  movea 0x72a8,r10,r10
ram:00051452  mov 0x5145e,lp
ram:00051458  mov r11,r6
ram:0005145a  add r10,r6
ram:0005145c  jmp [r17]
ram:0005145e  br 0x0005154c
ram:00051460  LAB_ram_00051460: movhi 0x1,r29,r6
ram:00051464  movea 0x7430,r6,r6
ram:00051468  jarl 0x000684f2,lp
ram:0005146c  cmp r0,r10
ram:0005146e  be 0x0005154c
ram:00051470  movhi 0x1,r29,r18
ram:00051474  ld.w 0x745c[r18],r10
ram:00051478  movhi 0x1,r29,r14
ram:0005147c  ld.h 0x18[r10],r15
ram:00051480  ld.w 0x1c[r10],r13
ram:00051484  movea 0x7430,r14,r14
ram:00051488  mov 0x51494,lp
ram:0005148e  mov r15,r6
ram:00051490  add r14,r6
ram:00051492  jmp [r13]
ram:00051494  br 0x0005154c
ram:00051496  LAB_ram_00051496: movhi 0x1,r29,r6
ram:0005149a  movea 0x75b8,r6,r6
ram:0005149e  jarl 0x000684f2,lp
ram:000514a2  cmp r0,r10
ram:000514a4  be 0x0005154c
ram:000514a6  movhi 0x1,r29,r18
ram:000514aa  ld.w 0x75e4[r18],r12
ram:000514ae  movhi 0x1,r29,r10
ram:000514b2  ld.h 0x18[r12],r11
ram:000514b6  ld.w 0x1c[r12],r17
ram:000514ba  movea 0x75b8,r10,r10
ram:000514be  mov 0x514ca,lp
ram:000514c4  mov r11,r6
ram:000514c6  add r10,r6
ram:000514c8  jmp [r17]
ram:000514ca  br 0x0005154c
ram:000514cc  LAB_ram_000514cc: jarl 0x00039a4c,lp
ram:000514d0  cmp r0,r10
ram:000514d2  be 0x0005154c
ram:000514d4  mov 0x0,r6
ram:000514d6  jarl 0x00039b3a,lp
ram:000514da  ld.w 0x0[r29],r10
ram:000514de  mov r28,r14
ram:000514e0  mov r14,r7
ram:000514e2  ld.h 0x10[r10],r15
ram:000514e6  ld.w 0x14[r10],r12
ram:000514ea  mov 0x514fa,lp
ram:000514f0  mov r27,r13
ram:000514f2  mov r15,r6
ram:000514f4  add r29,r6
ram:000514f6  mov r13,r8
ram:000514f8  jmp [r12]
ram:000514fa  br 0x0005154c
ram:000514fc  LAB_ram_000514fc: movhi 0x1,r29,r6
ram:00051500  movea 0x7740,r6,r6
ram:00051504  jarl 0x000684f2,lp
ram:00051508  cmp r0,r10
ram:0005150a  be 0x0005154c
ram:0005150c  movhi 0x1,r29,r18
ram:00051510  ld.w 0x776c[r18],r11
ram:00051514  movhi 0x1,r29,r17
ram:00051518  ld.h 0x18[r11],r10
ram:0005151c  ld.w 0x1c[r11],r16
ram:00051520  movea 0x7740,r17,r17
ram:00051524  mov 0x51530,lp
ram:0005152a  mov r10,r6
ram:0005152c  add r17,r6
ram:0005152e  jmp [r16]
ram:00051530  br 0x0005154c
ram:00051532  LAB_ram_00051532: movhi 0x101,r0,r6
ram:00051536  ld.w -0x2680[r6],r6
ram:0005153a  mov 0x2,r7
ram:0005153c  jarl 0x0002ea64,lp
ram:00051540  mov r27,r7
ram:00051542  mov 0xcec94,r6
ram:00051548  jarl 0x0002eac0,lp
ram:0005154c  LAB_ram_0005154c: ld.w 0x10[sp],r27
ram:00051550  ld.w 0xc[sp],r28
ram:00051554  ld.w 0x8[sp],r29
ram:00051558  ld.w 0x14[sp],lp
ram:0005155c  addi 0x18,sp,sp
ram:00051560  jmp [lp]
*/
