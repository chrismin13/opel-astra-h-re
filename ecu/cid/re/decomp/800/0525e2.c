// ListView_SetCursor @ ram:000525e2  (286 bytes)

/* FFF1 and higher = leave, FFFE = none; otherwise that entry or the nearest selectable one */

bool ListView_SetCursor(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *param_1;
  param_2 = param_2 & 0xffff;
  if (param_2 != 0xfffe) {
    if (param_2 < 0xfff1) {
      if (*(char *)((int)param_1 + 0x11) == '\0') goto LAB_ram_0005262a;
    }
    else {
      param_2 = uVar3;
      if (uVar3 != 0xfffe) {
LAB_ram_0005262a:
        if (*(char *)((int)param_1 + 0x12) == '\0') {
          if ((((param_1[3] != 1) &&
               (((int)param_2 < (int)param_1[1] ||
                ((int)(param_1[3] + param_1[1] + -1) <= (int)param_2)))) ||
              (iVar1 = ListView_Visible(param_1,param_2), iVar1 == 0)) ||
             (iVar1 = ListView_Valid(param_1,param_2), iVar1 == 0)) {
            param_2 = param_1[1];
          }
          *param_1 = param_2 - 1;
          iVar1 = ListView_CursorDown(param_1,1,0);
          if (iVar1 != 0) goto LAB_ram_000526d2;
          *param_1 = param_1[1];
          iVar1 = ListView_CursorDown(param_1,1,0);
          if (iVar1 != 0) goto LAB_ram_000526d2;
        }
        else {
          iVar1 = ListView_Valid(param_1,param_2);
          if ((iVar1 != 0) &&
             ((uVar2 = ListView_NextSelectable(param_1,param_2,param_1[2]), uVar2 != 0xffffffff ||
              (uVar2 = ListView_PrevSelectable(param_1,param_2,0), uVar2 != 0xffffffff)))) {
            *param_1 = uVar2;
            param_1[1] = uVar2;
            goto LAB_ram_000526d2;
          }
        }
      }
    }
  }
  *param_1 = 0xfffe;
LAB_ram_000526d2:
  if (*param_1 != uVar3) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  return *param_1 != uVar3;
}


/* ---- disassembly ----
ram:000525e2  addi -0x14,sp,sp
ram:000525e6  st.w lp,0x10[sp]
ram:000525ea  st.w r26,0xc[sp]
ram:000525ee  mov 0x0,r26
ram:000525f0  st.w r27,0x8[sp]
ram:000525f4  st.w r29,0x0[sp]
ram:000525f8  mov r6,r29
ram:000525fa  st.w r28,0x4[sp]
ram:000525fe  ld.w 0x0[r29],r27
ram:00052602  ori 0xfff0,r0,r10
ram:00052606  zxh r7
ram:00052608  mov r7,r28
ram:0005260a  ori 0xfffe,r0,r17
ram:0005260e  cmp r17,r28
ram:00052610  be 0x000526ca
ram:00052612  cmp r10,r28
ram:00052614  ble 0x00052622
ram:00052616  mov r27,r28
ram:00052618  ori 0xfffe,r0,r15
ram:0005261c  cmp r15,r28
ram:0005261e  bne 0x0005262a
ram:00052620  br 0x000526ca
ram:00052622  LAB_ram_00052622: ld.bu 0x11[r29],r16
ram:00052626  cmp r0,r16
ram:00052628  bne 0x000526ca
ram:0005262a  LAB_ram_0005262a: ld.bu 0x12[r29],r14
ram:0005262e  cmp r0,r14
ram:00052630  bne 0x00052696
ram:00052632  ld.w 0xc[r29],r10
ram:00052636  cmp 0x1,r10
ram:00052638  be 0x0005264c
ram:0005263a  ld.w 0x4[r29],r11
ram:0005263e  cmp r11,r28
ram:00052640  blt 0x00052664
ram:00052642  add r11,r10
ram:00052644  addi -0x1,r10,r12
ram:00052648  cmp r12,r28
ram:0005264a  bge 0x00052664
ram:0005264c  LAB_ram_0005264c: mov r29,r6
ram:0005264e  mov r28,r7
ram:00052650  jarl 0x000521b0,lp
ram:00052654  cmp r0,r10
ram:00052656  be 0x00052664
ram:00052658  mov r29,r6
ram:0005265a  mov r28,r7
ram:0005265c  jarl 0x000520fc,lp
ram:00052660  cmp r0,r10
ram:00052662  bne 0x00052668
ram:00052664  LAB_ram_00052664: ld.w 0x4[r29],r28
ram:00052668  LAB_ram_00052668: addi -0x1,r28,r11
ram:0005266c  st.w r11,0x0[r29]
ram:00052670  mov r29,r6
ram:00052672  mov 0x1,r7
ram:00052674  mov 0x0,r8
ram:00052676  jarl 0x00052404,lp
ram:0005267a  cmp r0,r10
ram:0005267c  bne 0x000526d2
ram:0005267e  ld.w 0x4[r29],r10
ram:00052682  mov r29,r6
ram:00052684  mov 0x1,r7
ram:00052686  mov 0x0,r8
ram:00052688  st.w r10,0x0[r29]
ram:0005268c  jarl 0x00052404,lp
ram:00052690  cmp r0,r10
ram:00052692  be 0x000526ca
ram:00052694  br 0x000526d2
ram:00052696  LAB_ram_00052696: mov r29,r6
ram:00052698  mov r28,r7
ram:0005269a  jarl 0x000520fc,lp
ram:0005269e  cmp r0,r10
ram:000526a0  be 0x000526ca
ram:000526a2  ld.w 0x8[r29],r8
ram:000526a6  mov r28,r7
ram:000526a8  mov r29,r6
ram:000526aa  jarl 0x0005222a,lp
ram:000526ae  cmp -0x1,r10
ram:000526b0  bne 0x000526c0
ram:000526b2  mov r29,r6
ram:000526b4  mov r28,r7
ram:000526b6  mov 0x0,r8
ram:000526b8  jarl 0x000521ca,lp
ram:000526bc  cmp -0x1,r10
ram:000526be  be 0x000526ca
ram:000526c0  LAB_ram_000526c0: st.w r10,0x0[r29]
ram:000526c4  st.w r10,0x4[r29]
ram:000526c8  br 0x000526d2
ram:000526ca  LAB_ram_000526ca: ori 0xfffe,r0,r16
ram:000526ce  st.w r16,0x0[r29]
ram:000526d2  LAB_ram_000526d2: ld.w 0x0[r29],r15
ram:000526d6  cmp r27,r15
ram:000526d8  be 0x000526e2
ram:000526da  mov 0x1,r14
ram:000526dc  st.b r14,0x10[r29]
ram:000526e0  mov 0x1,r26
ram:000526e2  LAB_ram_000526e2: ld.w 0x8[sp],r27
ram:000526e6  ld.w 0x4[sp],r28
ram:000526ea  ld.w 0x10[sp],lp
ram:000526ee  ld.w 0x0[sp],r29
ram:000526f2  mov r26,r10
ram:000526f4  ld.w 0xc[sp],r26
ram:000526f8  zxb r10
ram:000526fa  addi 0x14,sp,sp
ram:000526fe  jmp [lp]
*/
