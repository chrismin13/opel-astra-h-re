// ListView_SetCursor @ ram:00052704  (286 bytes)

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
      if (*(char *)((int)param_1 + 0x11) == '\0') goto LAB_ram_0005274c;
    }
    else {
      param_2 = uVar3;
      if (uVar3 != 0xfffe) {
LAB_ram_0005274c:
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
          if (iVar1 != 0) goto LAB_ram_000527f4;
          *param_1 = param_1[1];
          iVar1 = ListView_CursorDown(param_1,1,0);
          if (iVar1 != 0) goto LAB_ram_000527f4;
        }
        else {
          iVar1 = ListView_Valid(param_1,param_2);
          if ((iVar1 != 0) &&
             ((uVar2 = ListView_NextSelectable(param_1,param_2,param_1[2]), uVar2 != 0xffffffff ||
              (uVar2 = ListView_PrevSelectable(param_1,param_2,0), uVar2 != 0xffffffff)))) {
            *param_1 = uVar2;
            param_1[1] = uVar2;
            goto LAB_ram_000527f4;
          }
        }
      }
    }
  }
  *param_1 = 0xfffe;
LAB_ram_000527f4:
  if (*param_1 != uVar3) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  return *param_1 != uVar3;
}


/* ---- disassembly ----
ram:00052704  addi -0x14,sp,sp
ram:00052708  st.w lp,0x10[sp]
ram:0005270c  st.w r26,0xc[sp]
ram:00052710  mov 0x0,r26
ram:00052712  st.w r27,0x8[sp]
ram:00052716  st.w r29,0x0[sp]
ram:0005271a  mov r6,r29
ram:0005271c  st.w r28,0x4[sp]
ram:00052720  ld.w 0x0[r29],r27
ram:00052724  ori 0xfff0,r0,r10
ram:00052728  zxh r7
ram:0005272a  mov r7,r28
ram:0005272c  ori 0xfffe,r0,r17
ram:00052730  cmp r17,r28
ram:00052732  be 0x000527ec
ram:00052734  cmp r10,r28
ram:00052736  ble 0x00052744
ram:00052738  mov r27,r28
ram:0005273a  ori 0xfffe,r0,r15
ram:0005273e  cmp r15,r28
ram:00052740  bne 0x0005274c
ram:00052742  br 0x000527ec
ram:00052744  LAB_ram_00052744: ld.bu 0x11[r29],r16
ram:00052748  cmp r0,r16
ram:0005274a  bne 0x000527ec
ram:0005274c  LAB_ram_0005274c: ld.bu 0x12[r29],r14
ram:00052750  cmp r0,r14
ram:00052752  bne 0x000527b8
ram:00052754  ld.w 0xc[r29],r10
ram:00052758  cmp 0x1,r10
ram:0005275a  be 0x0005276e
ram:0005275c  ld.w 0x4[r29],r11
ram:00052760  cmp r11,r28
ram:00052762  blt 0x00052786
ram:00052764  add r11,r10
ram:00052766  addi -0x1,r10,r12
ram:0005276a  cmp r12,r28
ram:0005276c  bge 0x00052786
ram:0005276e  LAB_ram_0005276e: mov r29,r6
ram:00052770  mov r28,r7
ram:00052772  jarl 0x000522d2,lp
ram:00052776  cmp r0,r10
ram:00052778  be 0x00052786
ram:0005277a  mov r29,r6
ram:0005277c  mov r28,r7
ram:0005277e  jarl 0x0005221e,lp
ram:00052782  cmp r0,r10
ram:00052784  bne 0x0005278a
ram:00052786  LAB_ram_00052786: ld.w 0x4[r29],r28
ram:0005278a  LAB_ram_0005278a: addi -0x1,r28,r11
ram:0005278e  st.w r11,0x0[r29]
ram:00052792  mov r29,r6
ram:00052794  mov 0x1,r7
ram:00052796  mov 0x0,r8
ram:00052798  jarl 0x00052526,lp
ram:0005279c  cmp r0,r10
ram:0005279e  bne 0x000527f4
ram:000527a0  ld.w 0x4[r29],r10
ram:000527a4  mov r29,r6
ram:000527a6  mov 0x1,r7
ram:000527a8  mov 0x0,r8
ram:000527aa  st.w r10,0x0[r29]
ram:000527ae  jarl 0x00052526,lp
ram:000527b2  cmp r0,r10
ram:000527b4  be 0x000527ec
ram:000527b6  br 0x000527f4
ram:000527b8  LAB_ram_000527b8: mov r29,r6
ram:000527ba  mov r28,r7
ram:000527bc  jarl 0x0005221e,lp
ram:000527c0  cmp r0,r10
ram:000527c2  be 0x000527ec
ram:000527c4  ld.w 0x8[r29],r8
ram:000527c8  mov r28,r7
ram:000527ca  mov r29,r6
ram:000527cc  jarl 0x0005234c,lp
ram:000527d0  cmp -0x1,r10
ram:000527d2  bne 0x000527e2
ram:000527d4  mov r29,r6
ram:000527d6  mov r28,r7
ram:000527d8  mov 0x0,r8
ram:000527da  jarl 0x000522ec,lp
ram:000527de  cmp -0x1,r10
ram:000527e0  be 0x000527ec
ram:000527e2  LAB_ram_000527e2: st.w r10,0x0[r29]
ram:000527e6  st.w r10,0x4[r29]
ram:000527ea  br 0x000527f4
ram:000527ec  LAB_ram_000527ec: ori 0xfffe,r0,r16
ram:000527f0  st.w r16,0x0[r29]
ram:000527f4  LAB_ram_000527f4: ld.w 0x0[r29],r15
ram:000527f8  cmp r27,r15
ram:000527fa  be 0x00052804
ram:000527fc  mov 0x1,r14
ram:000527fe  st.b r14,0x10[r29]
ram:00052802  mov 0x1,r26
ram:00052804  LAB_ram_00052804: ld.w 0x8[sp],r27
ram:00052808  ld.w 0x4[sp],r28
ram:0005280c  ld.w 0x10[sp],lp
ram:00052810  ld.w 0x0[sp],r29
ram:00052814  mov r26,r10
ram:00052816  ld.w 0xc[sp],r26
ram:0005281a  zxb r10
ram:0005281c  addi 0x14,sp,sp
ram:00052820  jmp [lp]
*/
