// FUN_ram_000512ea @ ram:000512ea  (598 bytes)

void FUN_ram_000512ea(int *param_1,undefined1 param_2,uint param_3)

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
      iVar1 = FUN_ram_000684b8(param_1 + 0x5be6);
      if (iVar1 == 0) {
        return;
      }
      FUN_ram_00052236(&DAT_ram_01025294,param_2,0x90,&uStack_14,&cStack_13);
      FUN_ram_00052236(&DAT_ram_01025294,param_2,0x91,&uStack_14,&cStack_12);
      FUN_ram_00052236(&DAT_ram_01025294,param_2,0x92,&uStack_14,&cStack_11);
      if (((cStack_13 != '\0') && (cStack_12 != '\0')) && (cStack_11 != '\0')) {
        (**(code **)(param_1[0x5bf1] + 0x1c))
                  ((int)param_1 + *(short *)(param_1[0x5bf1] + 0x18) + 0x16f98);
        return;
      }
      FUN_ram_000684f4(param_1 + 0x5be6);
      return;
    }
    if (param_3 == 0xa3) {
      iVar1 = FUN_ram_000684b8(param_1 + 0x5caa);
      if (iVar1 == 0) {
        return;
      }
      (**(code **)(param_1[0x5cb5] + 0x1c))
                ((int)param_1 + *(short *)(param_1[0x5cb5] + 0x18) + 0x172a8);
      return;
    }
    if (param_3 == 0xa4) {
      iVar1 = FUN_ram_000684b8(param_1 + 0x5d0c);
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
      iVar1 = FUN_ram_000684b8(param_1 + 0x5d6e);
      if (iVar1 == 0) {
        return;
      }
      (**(code **)(param_1[0x5d79] + 0x1c))
                ((int)param_1 + *(short *)(param_1[0x5d79] + 0x18) + 0x175b8);
      return;
    }
    if (param_3 == 0xb0) {
      iVar1 = FUN_ram_00039cee();
      if (iVar1 == 0) {
        return;
      }
      cfg_bc_speed_enabled(0);
      (**(code **)(*param_1 + 0x14))((int)*(short *)(*param_1 + 0x10) + (int)param_1,param_2,0xb0);
      return;
    }
    if (param_3 == 0xb1) {
      iVar1 = FUN_ram_000684b8(param_1 + 0x5dd0);
      if (iVar1 == 0) {
        return;
      }
      (**(code **)(param_1[0x5ddb] + 0x1c))
                ((int)param_1 + *(short *)(param_1[0x5ddb] + 0x18) + 0x17740);
      return;
    }
  }
  FUN_ram_0002ed06(DAT_ram_0100d97c,2);
  log_printf("CDisplayManager::DeletePopupInfoString: Unknown popup infostring type %d",param_3);
  return;
}


/* ---- disassembly ----
ram:000512ea  addi -0x18,sp,sp
ram:000512ee  st.w lp,0x14[sp]
ram:000512f2  st.w r27,0x10[sp]
ram:000512f6  st.w r28,0xc[sp]
ram:000512fa  st.w r29,0x8[sp]
ram:000512fe  mov r6,r29
ram:00051300  mov r7,r28
ram:00051302  zxb r28
ram:00051304  mov r8,r27
ram:00051306  zxb r27
ram:00051308  st.b r0,0x4[sp]
ram:0005130c  mov r27,r10
ram:0005130e  addi -0xa5,r10,r0
ram:00051312  bc 0x00051330
ram:00051314  addi -0x90,r10,r10
ram:00051318  cmp 0x2,r10
ram:0005131a  bnh 0x00051352
ram:0005131c  addi -0x13,r10,r0
ram:00051320  be 0x00051404
ram:00051322  addi -0x14,r10,r0
ram:00051326  bne 0x0005132c
ram:00051328  jr 0x0005143e
ram:0005132c  LAB_ram_0005132c: jr 0x00051510
ram:00051330  LAB_ram_00051330: addi -0xa5,r10,r0
ram:00051334  bne 0x0005133a
ram:00051336  jr 0x00051474
ram:0005133a  LAB_ram_0005133a: addi -0xb0,r10,r0
ram:0005133e  bne 0x00051344
ram:00051340  jr 0x000514aa
ram:00051344  LAB_ram_00051344: addi -0xb1,r10,r0
ram:00051348  bne 0x0005134e
ram:0005134a  jr 0x000514da
ram:0005134e  LAB_ram_0005134e: jr 0x00051510
ram:00051352  LAB_ram_00051352: movhi 0x1,r29,r6
ram:00051356  movea 0x6f98,r6,r6
ram:0005135a  jarl 0x000684b8,lp
ram:0005135e  cmp r0,r10
ram:00051360  bne 0x00051366
ram:00051362  jr 0x0005152a
ram:00051366  LAB_ram_00051366: mov 0x1025294,r27
ram:0005136c  mov r27,r6
ram:0005136e  mov r28,r7
ram:00051370  movea 0x5,sp,r16
ram:00051374  st.w r16,0x0[sp]
ram:00051378  movea 0x90,r0,r8
ram:0005137c  movea 0x4,sp,r9
ram:00051380  jarl 0x00052236,lp
ram:00051384  mov r27,r6
ram:00051386  mov r28,r7
ram:00051388  movea 0x6,sp,r14
ram:0005138c  st.w r14,0x0[sp]
ram:00051390  movea 0x91,r0,r8
ram:00051394  movea 0x4,sp,r9
ram:00051398  jarl 0x00052236,lp
ram:0005139c  mov r27,r6
ram:0005139e  mov r28,r7
ram:000513a0  movea 0x7,sp,r12
ram:000513a4  st.w r12,0x0[sp]
ram:000513a8  movea 0x92,r0,r8
ram:000513ac  movea 0x4,sp,r9
ram:000513b0  jarl 0x00052236,lp
ram:000513b4  ld.bu 0x5[sp],r11
ram:000513b8  cmp r0,r11
ram:000513ba  be 0x000513f4
ram:000513bc  ld.bu 0x6[sp],r10
ram:000513c0  cmp r0,r10
ram:000513c2  be 0x000513f4
ram:000513c4  ld.bu 0x7[sp],r17
ram:000513c8  cmp r0,r17
ram:000513ca  be 0x000513f4
ram:000513cc  movhi 0x1,r29,r18
ram:000513d0  ld.w 0x6fc4[r18],r10
ram:000513d4  movhi 0x1,r29,r14
ram:000513d8  ld.h 0x18[r10],r15
ram:000513dc  ld.w 0x1c[r10],r13
ram:000513e0  movea 0x6f98,r14,r14
ram:000513e4  mov 0x513f0,lp
ram:000513ea  mov r15,r6
ram:000513ec  add r14,r6
ram:000513ee  jmp [r13]
ram:000513f0  jr 0x0005152a
ram:000513f4  LAB_ram_000513f4: movhi 0x1,r29,r6
ram:000513f8  movea 0x6f98,r6,r6
ram:000513fc  jarl 0x000684f4,lp
ram:00051400  jr 0x0005152a
ram:00051404  LAB_ram_00051404: movhi 0x1,r29,r6
ram:00051408  movea 0x72a8,r6,r6
ram:0005140c  jarl 0x000684b8,lp
ram:00051410  cmp r0,r10
ram:00051412  bne 0x00051418
ram:00051414  jr 0x0005152a
ram:00051418  LAB_ram_00051418: movhi 0x1,r29,r18
ram:0005141c  ld.w 0x72d4[r18],r12
ram:00051420  movhi 0x1,r29,r10
ram:00051424  ld.h 0x18[r12],r11
ram:00051428  ld.w 0x1c[r12],r17
ram:0005142c  movea 0x72a8,r10,r10
ram:00051430  mov 0x5143c,lp
ram:00051436  mov r11,r6
ram:00051438  add r10,r6
ram:0005143a  jmp [r17]
ram:0005143c  br 0x0005152a
ram:0005143e  LAB_ram_0005143e: movhi 0x1,r29,r6
ram:00051442  movea 0x7430,r6,r6
ram:00051446  jarl 0x000684b8,lp
ram:0005144a  cmp r0,r10
ram:0005144c  be 0x0005152a
ram:0005144e  movhi 0x1,r29,r18
ram:00051452  ld.w 0x745c[r18],r10
ram:00051456  movhi 0x1,r29,r14
ram:0005145a  ld.h 0x18[r10],r15
ram:0005145e  ld.w 0x1c[r10],r13
ram:00051462  movea 0x7430,r14,r14
ram:00051466  mov 0x51472,lp
ram:0005146c  mov r15,r6
ram:0005146e  add r14,r6
ram:00051470  jmp [r13]
ram:00051472  br 0x0005152a
ram:00051474  LAB_ram_00051474: movhi 0x1,r29,r6
ram:00051478  movea 0x75b8,r6,r6
ram:0005147c  jarl 0x000684b8,lp
ram:00051480  cmp r0,r10
ram:00051482  be 0x0005152a
ram:00051484  movhi 0x1,r29,r18
ram:00051488  ld.w 0x75e4[r18],r12
ram:0005148c  movhi 0x1,r29,r10
ram:00051490  ld.h 0x18[r12],r11
ram:00051494  ld.w 0x1c[r12],r17
ram:00051498  movea 0x75b8,r10,r10
ram:0005149c  mov 0x514a8,lp
ram:000514a2  mov r11,r6
ram:000514a4  add r10,r6
ram:000514a6  jmp [r17]
ram:000514a8  br 0x0005152a
ram:000514aa  LAB_ram_000514aa: jarl 0x00039cee,lp
ram:000514ae  cmp r0,r10
ram:000514b0  be 0x0005152a
ram:000514b2  mov 0x0,r6
ram:000514b4  jarl 0x00039dd0,lp
ram:000514b8  ld.w 0x0[r29],r10
ram:000514bc  mov r28,r14
ram:000514be  mov r14,r7
ram:000514c0  ld.h 0x10[r10],r15
ram:000514c4  ld.w 0x14[r10],r12
ram:000514c8  mov 0x514d8,lp
ram:000514ce  mov r27,r13
ram:000514d0  mov r15,r6
ram:000514d2  add r29,r6
ram:000514d4  mov r13,r8
ram:000514d6  jmp [r12]
ram:000514d8  br 0x0005152a
ram:000514da  LAB_ram_000514da: movhi 0x1,r29,r6
ram:000514de  movea 0x7740,r6,r6
ram:000514e2  jarl 0x000684b8,lp
ram:000514e6  cmp r0,r10
ram:000514e8  be 0x0005152a
ram:000514ea  movhi 0x1,r29,r18
ram:000514ee  ld.w 0x776c[r18],r11
ram:000514f2  movhi 0x1,r29,r17
ram:000514f6  ld.h 0x18[r11],r10
ram:000514fa  ld.w 0x1c[r11],r16
ram:000514fe  movea 0x7740,r17,r17
ram:00051502  mov 0x5150e,lp
ram:00051508  mov r10,r6
ram:0005150a  add r17,r6
ram:0005150c  jmp [r16]
ram:0005150e  br 0x0005152a
ram:00051510  LAB_ram_00051510: movhi 0x101,r0,r6
ram:00051514  ld.w -0x2684[r6],r6
ram:00051518  mov 0x2,r7
ram:0005151a  jarl 0x0002ed06,lp
ram:0005151e  mov r27,r7
ram:00051520  mov 0xcdc70,r6
ram:00051526  jarl 0x0002ed62,lp
ram:0005152a  LAB_ram_0005152a: ld.w 0x10[sp],r27
ram:0005152e  ld.w 0xc[sp],r28
ram:00051532  ld.w 0x8[sp],r29
ram:00051536  ld.w 0x14[sp],lp
ram:0005153a  addi 0x18,sp,sp
ram:0005153e  jmp [lp]
*/
