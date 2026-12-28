// ListView_CursorDown @ ram:00052404  (274 bytes)

/* next selectable entry, scrolls when it leaves the window; list without a cursor scrolls line by
   line */

bool ListView_CursorDown(int *param_1,ushort param_2,char param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  
  iVar5 = *param_1;
  if (*(char *)((int)param_1 + 0x11) == '\0') {
    bVar1 = false;
    for (uVar7 = 0; uVar7 < param_2; uVar7 = uVar7 + 1) {
      iVar3 = *param_1;
      iVar4 = param_1[1];
      if (*(char *)((int)param_1 + 0x12) == '\0') {
        iVar6 = param_1[3] + iVar4 + -2;
        iVar2 = iVar3 + 1;
        if (iVar3 == 0xfffe) {
          iVar2 = iVar4;
        }
        iVar3 = param_1[2] + -1;
        if (param_3 == '\0') {
          iVar3 = iVar6;
        }
        iVar3 = ListView_NextSelectable(param_1,iVar2,iVar3);
        if (iVar3 == -1) {
          if ((param_3 == '\0') && (!bVar1)) {
            *(undefined1 *)(param_1 + 4) = 1;
            return false;
          }
        }
        else {
          bVar1 = true;
          *param_1 = iVar3;
          if (iVar6 < iVar3) {
            ListView_ScrollDown(param_1,iVar3 - iVar6 & 0xffff);
          }
        }
      }
      else {
        iVar2 = iVar4 + 1;
        if (iVar3 == 0xfffe) {
          iVar2 = iVar4;
        }
        iVar3 = ListView_NextSelectable(param_1,iVar2,param_1[2] + -1);
        if (iVar3 != -1) {
          *param_1 = iVar3;
          param_1[1] = iVar3;
        }
      }
    }
  }
  else {
    ListView_ScrollDown(param_1,param_2);
    *param_1 = 0xfffe;
  }
  *(undefined1 *)(param_1 + 4) = 1;
  return iVar5 != *param_1;
}


/* ---- disassembly ----
ram:00052404  addi -0x20,sp,sp
ram:00052408  st.w lp,0x1c[sp]
ram:0005240c  st.w r27,0x8[sp]
ram:00052410  mov r7,r27
ram:00052412  zxh r27
ram:00052414  st.w r26,0xc[sp]
ram:00052418  mov r8,r26
ram:0005241a  st.w r23,0x18[sp]
ram:0005241e  st.w r24,0x14[sp]
ram:00052422  st.w r25,0x10[sp]
ram:00052426  st.w r28,0x4[sp]
ram:0005242a  st.w r29,0x0[sp]
ram:0005242e  mov r6,r29
ram:00052430  ld.bu 0x11[r29],r24
ram:00052434  zxb r26
ram:00052436  ld.w 0x0[r29],r23
ram:0005243a  ori 0xfffe,r0,r28
ram:0005243e  cmp r0,r24
ram:00052440  bne 0x000524d6
ram:00052442  mov 0x0,r28
ram:00052444  br 0x000524d0
ram:00052446  LAB_ram_00052446: ld.w 0x8[r29],r15
ram:0005244a  ld.bu 0x12[r29],r16
ram:0005244e  ld.w 0x0[r29],r10
ram:00052452  addi -0x1,r15,r8
ram:00052456  ld.w 0x4[r29],r11
ram:0005245a  cmp r0,r16
ram:0005245c  bne 0x000524ae
ram:0005245e  ld.w 0xc[r29],r14
ram:00052462  addi 0x1,r10,r7
ram:00052466  add r11,r14
ram:00052468  addi -0x2,r14,r25
ram:0005246c  xori 0xfffe,r10,r0
ram:00052470  bne 0x00052474
ram:00052472  mov r11,r7
ram:00052474  LAB_ram_00052474: cmp r0,r26
ram:00052476  bne 0x0005247a
ram:00052478  mov r25,r8
ram:0005247a  LAB_ram_0005247a: mov r29,r6
ram:0005247c  jarl 0x0005222a,lp
ram:00052480  mov r10,r7
ram:00052482  cmp -0x1,r7
ram:00052484  be 0x0005249c
ram:00052486  mov 0x1,r24
ram:00052488  st.w r7,0x0[r29]
ram:0005248c  cmp r25,r7
ram:0005248e  ble 0x000524cc
ram:00052490  mov r29,r6
ram:00052492  sub r25,r7
ram:00052494  zxh r7
ram:00052496  jarl 0x0005228c,lp
ram:0005249a  br 0x000524cc
ram:0005249c  LAB_ram_0005249c: cmp r0,r26
ram:0005249e  bne 0x000524cc
ram:000524a0  cmp r0,r24
ram:000524a2  bne 0x000524cc
ram:000524a4  mov 0x1,r15
ram:000524a6  st.b r15,0x10[r29]
ram:000524aa  mov 0x0,r10
ram:000524ac  br 0x000524f0
ram:000524ae  LAB_ram_000524ae: addi 0x1,r11,r7
ram:000524b2  xori 0xfffe,r10,r0
ram:000524b6  bne 0x000524ba
ram:000524b8  mov r11,r7
ram:000524ba  LAB_ram_000524ba: mov r29,r6
ram:000524bc  jarl 0x0005222a,lp
ram:000524c0  cmp -0x1,r10
ram:000524c2  be 0x000524cc
ram:000524c4  st.w r10,0x0[r29]
ram:000524c8  st.w r10,0x4[r29]
ram:000524cc  LAB_ram_000524cc: add 0x1,r28
ram:000524ce  zxh r28
ram:000524d0  LAB_ram_000524d0: cmp r27,r28
ram:000524d2  bc 0x00052446
ram:000524d4  br 0x000524e0
ram:000524d6  LAB_ram_000524d6: mov r27,r7
ram:000524d8  jarl 0x0005228c,lp
ram:000524dc  st.w r28,0x0[r29]
ram:000524e0  LAB_ram_000524e0: ld.w 0x0[r29],r14
ram:000524e4  mov 0x1,r16
ram:000524e6  st.b r16,0x10[r29]
ram:000524ea  cmp r14,r23
ram:000524ec  setfne r10
ram:000524f0  LAB_ram_000524f0: ld.w 0x18[sp],r23
ram:000524f4  ld.w 0x14[sp],r24
ram:000524f8  ld.w 0x10[sp],r25
ram:000524fc  ld.w 0xc[sp],r26
ram:00052500  ld.w 0x8[sp],r27
ram:00052504  ld.w 0x4[sp],r28
ram:00052508  ld.w 0x0[sp],r29
ram:0005250c  ld.w 0x1c[sp],lp
ram:00052510  addi 0x20,sp,sp
ram:00052514  jmp [lp]
*/
