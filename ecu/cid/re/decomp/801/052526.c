// ListView_CursorDown @ ram:00052526  (274 bytes)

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
ram:00052526  addi -0x20,sp,sp
ram:0005252a  st.w lp,0x1c[sp]
ram:0005252e  st.w r27,0x8[sp]
ram:00052532  mov r7,r27
ram:00052534  zxh r27
ram:00052536  st.w r26,0xc[sp]
ram:0005253a  mov r8,r26
ram:0005253c  st.w r23,0x18[sp]
ram:00052540  st.w r24,0x14[sp]
ram:00052544  st.w r25,0x10[sp]
ram:00052548  st.w r28,0x4[sp]
ram:0005254c  st.w r29,0x0[sp]
ram:00052550  mov r6,r29
ram:00052552  ld.bu 0x11[r29],r24
ram:00052556  zxb r26
ram:00052558  ld.w 0x0[r29],r23
ram:0005255c  ori 0xfffe,r0,r28
ram:00052560  cmp r0,r24
ram:00052562  bne 0x000525f8
ram:00052564  mov 0x0,r28
ram:00052566  br 0x000525f2
ram:00052568  LAB_ram_00052568: ld.w 0x8[r29],r15
ram:0005256c  ld.bu 0x12[r29],r16
ram:00052570  ld.w 0x0[r29],r10
ram:00052574  addi -0x1,r15,r8
ram:00052578  ld.w 0x4[r29],r11
ram:0005257c  cmp r0,r16
ram:0005257e  bne 0x000525d0
ram:00052580  ld.w 0xc[r29],r14
ram:00052584  addi 0x1,r10,r7
ram:00052588  add r11,r14
ram:0005258a  addi -0x2,r14,r25
ram:0005258e  xori 0xfffe,r10,r0
ram:00052592  bne 0x00052596
ram:00052594  mov r11,r7
ram:00052596  LAB_ram_00052596: cmp r0,r26
ram:00052598  bne 0x0005259c
ram:0005259a  mov r25,r8
ram:0005259c  LAB_ram_0005259c: mov r29,r6
ram:0005259e  jarl 0x0005234c,lp
ram:000525a2  mov r10,r7
ram:000525a4  cmp -0x1,r7
ram:000525a6  be 0x000525be
ram:000525a8  mov 0x1,r24
ram:000525aa  st.w r7,0x0[r29]
ram:000525ae  cmp r25,r7
ram:000525b0  ble 0x000525ee
ram:000525b2  mov r29,r6
ram:000525b4  sub r25,r7
ram:000525b6  zxh r7
ram:000525b8  jarl 0x000523ae,lp
ram:000525bc  br 0x000525ee
ram:000525be  LAB_ram_000525be: cmp r0,r26
ram:000525c0  bne 0x000525ee
ram:000525c2  cmp r0,r24
ram:000525c4  bne 0x000525ee
ram:000525c6  mov 0x1,r15
ram:000525c8  st.b r15,0x10[r29]
ram:000525cc  mov 0x0,r10
ram:000525ce  br 0x00052612
ram:000525d0  LAB_ram_000525d0: addi 0x1,r11,r7
ram:000525d4  xori 0xfffe,r10,r0
ram:000525d8  bne 0x000525dc
ram:000525da  mov r11,r7
ram:000525dc  LAB_ram_000525dc: mov r29,r6
ram:000525de  jarl 0x0005234c,lp
ram:000525e2  cmp -0x1,r10
ram:000525e4  be 0x000525ee
ram:000525e6  st.w r10,0x0[r29]
ram:000525ea  st.w r10,0x4[r29]
ram:000525ee  LAB_ram_000525ee: add 0x1,r28
ram:000525f0  zxh r28
ram:000525f2  LAB_ram_000525f2: cmp r27,r28
ram:000525f4  bc 0x00052568
ram:000525f6  br 0x00052602
ram:000525f8  LAB_ram_000525f8: mov r27,r7
ram:000525fa  jarl 0x000523ae,lp
ram:000525fe  st.w r28,0x0[r29]
ram:00052602  LAB_ram_00052602: ld.w 0x0[r29],r14
ram:00052606  mov 0x1,r16
ram:00052608  st.b r16,0x10[r29]
ram:0005260c  cmp r14,r23
ram:0005260e  setfne r10
ram:00052612  LAB_ram_00052612: ld.w 0x18[sp],r23
ram:00052616  ld.w 0x14[sp],r24
ram:0005261a  ld.w 0x10[sp],r25
ram:0005261e  ld.w 0xc[sp],r26
ram:00052622  ld.w 0x8[sp],r27
ram:00052626  ld.w 0x4[sp],r28
ram:0005262a  ld.w 0x0[sp],r29
ram:0005262e  ld.w 0x1c[sp],lp
ram:00052632  addi 0x20,sp,sp
ram:00052636  jmp [lp]
*/
