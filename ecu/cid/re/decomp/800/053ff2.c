// CList_HandleWod @ ram:00053ff2  (518 bytes)

/* flags: 80 selectable, 40 report rest, 20 cursor in a single line list, 10 title = Return, 08
   preview (inverse); then list id, title */

undefined4 CList_HandleWod(int param_1,byte *param_2,ushort param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  bVar1 = (*param_2 & 8) != 0;
  if ((6 < param_3) || ((1 < param_3 && (bVar1)))) {
    *(bool *)(param_1 + 0xd5) = ((int)(char)param_2[1] & 0x80U) != 0;
    *(bool *)(param_1 + 0xd6) = (param_2[1] & 0x40) != 0;
    *(bool *)(param_1 + 0xd7) = (param_2[1] & 0x20) != 0;
    *(bool *)(param_1 + 0xd8) = (param_2[1] & 0x10) != 0;
    bVar2 = (param_2[1] & 8) != 0;
    *(bool *)(param_1 + 0xd9) = bVar2;
    if (bVar2) {
      *(undefined1 *)(param_1 + 0x6a) = 0;
      *(undefined1 *)(param_1 + 0xd5) = 0;
    }
    *(undefined1 *)(param_1 + 0xc9) = *(undefined1 *)(param_1 + 0xd9);
    CList_SetRowStyle(param_1);
    *(undefined1 *)(param_1 + 0x6fd) = *(undefined1 *)(param_1 + 0xd5);
    *(undefined1 *)(param_1 + 200) = *(undefined1 *)(param_1 + 0xd5);
    if (*(char *)(param_1 + 0x6fc) != '\0') {
      CList_RestartRest(param_1);
    }
    for (uVar5 = 0; uVar5 < *(byte *)(param_1 + 0x1d9); uVar5 = uVar5 + 1 & 0xff) {
      iVar4 = uVar5 * 0xd8;
      if (*(char *)(iVar4 + param_1 + 0x245) == '\0') {
        bVar2 = false;
        if ((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0x6fe) != '\0')) {
          bVar2 = true;
        }
        if (bVar2) goto LAB_ram_000540d8;
        iVar3 = *(int *)(iVar4 + param_1 + 0x208);
        (**(code **)(iVar3 + 0x14))(iVar4 + param_1 + 0x1dc + (int)*(short *)(iVar3 + 0x10));
      }
      else {
LAB_ram_000540d8:
        iVar3 = *(int *)(iVar4 + param_1 + 0x208);
        (**(code **)(iVar3 + 0x1c))(iVar4 + param_1 + 0x1dc + (int)*(short *)(iVar3 + 0x18));
      }
      CList_SetRowStyle(param_1);
    }
    bVar2 = false;
    if ((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0x6fe) != '\0')) {
      bVar2 = true;
    }
    if (bVar2) {
      (**(code **)(*(int *)(param_1 + 0x124) + 0x14))
                (param_1 + 0xf8 + (int)*(short *)(*(int *)(param_1 + 0x124) + 0x10));
    }
    log_begin_module(DAT_ram_01080410,8);
    if (bVar1) {
      log_printf("HandleWod() - attribute update only\r\n");
      *(undefined1 *)(param_1 + 0x914) = 1;
      CList_Refresh(param_1);
      return 1;
    }
    log_printf("HandleWod()\r\n");
    if ((ushort)((ushort)param_2[2] * 2 + 4) <= param_3) {
      *(ushort *)(param_1 + 0x916) = CONCAT11(param_2[3],param_2[4]);
      if (*(char *)(param_1 + 0xd8) == '\0') {
        CItem_SetText(param_1 + 0xf8,param_2 + 7,param_2[6]);
      }
      else {
        CList_SetReturnText(param_1);
      }
      *(undefined1 *)(param_1 + 0x162) = 1;
      *(undefined1 *)(param_1 + 0x919) = 1;
      return 1;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:00053ff2  addi -0x18,sp,sp
ram:00053ff6  st.w lp,0x14[sp]
ram:00053ffa  st.w r25,0x10[sp]
ram:00053ffe  st.w r26,0xc[sp]
ram:00054002  st.w r27,0x8[sp]
ram:00054006  st.w r29,0x0[sp]
ram:0005400a  st.w r28,0x4[sp]
ram:0005400e  mov r7,r28
ram:00054010  ld.b 0x0[r28],r17
ram:00054014  mov r6,r29
ram:00054016  mov r8,r26
ram:00054018  zxh r26
ram:0005401a  shr 0x4,r17
ram:0005401c  setfc r25
ram:00054020  cmp 0x7,r26
ram:00054022  bnc 0x00054034
ram:00054024  cmp 0x2,r26
ram:00054026  bnc 0x0005402c
ram:00054028  jr 0x000541d8
ram:0005402c  LAB_ram_0005402c: cmp r0,r25
ram:0005402e  bne 0x00054034
ram:00054030  jr 0x000541d8
ram:00054034  LAB_ram_00054034: ld.b 0x1[r28],r10
ram:00054038  shr 0x8,r10
ram:0005403a  setfc r10
ram:0005403e  st.b r10,0xd5[r29]
ram:00054042  ld.b 0x1[r28],r12
ram:00054046  shr 0x7,r12
ram:00054048  setfc r10
ram:0005404c  st.b r10,0xd6[r29]
ram:00054050  ld.b 0x1[r28],r16
ram:00054054  shr 0x6,r16
ram:00054056  setfc r10
ram:0005405a  st.b r10,0xd7[r29]
ram:0005405e  ld.b 0x1[r28],r12
ram:00054062  shr 0x5,r12
ram:00054064  setfc r10
ram:00054068  st.b r10,0xd8[r29]
ram:0005406c  ld.b 0x1[r28],r16
ram:00054070  shr 0x4,r16
ram:00054072  setfc r12
ram:00054076  st.b r12,0xd9[r29]
ram:0005407a  bnc 0x00054084
ram:0005407c  st.b r0,0x6a[r29]
ram:00054080  st.b r0,0xd5[r29]
ram:00054084  LAB_ram_00054084: ld.bu 0xd9[r29],r10
ram:00054088  mov r29,r6
ram:0005408a  st.b r10,0xc9[r29]
ram:0005408e  jarl 0x00053faa,lp
ram:00054092  ld.bu 0xd5[r29],r10
ram:00054096  ld.bu 0x6fc[r29],r11
ram:0005409a  st.b r10,0x6fd[r29]
ram:0005409e  st.b r10,0xc8[r29]
ram:000540a2  cmp r0,r11
ram:000540a4  be 0x000540ac
ram:000540a6  mov r29,r6
ram:000540a8  jarl 0x00053724,lp
ram:000540ac  LAB_ram_000540ac: mov 0x0,r27
ram:000540ae  br 0x0005411c
ram:000540b0  LAB_ram_000540b0: mulhi 0xd8,r27,r12
ram:000540b4  mov r12,r10
ram:000540b6  add r29,r10
ram:000540b8  ld.bu 0x245[r10],r10
ram:000540bc  cmp r0,r10
ram:000540be  bne 0x000540d8
ram:000540c0  ld.bu 0xd7[r29],r15
ram:000540c4  cmp r0,r15
ram:000540c6  bne 0x000540d2
ram:000540c8  ld.bu 0x6fe[r29],r14
ram:000540cc  cmp r0,r14
ram:000540ce  be 0x000540d2
ram:000540d0  mov 0x1,r10
ram:000540d2  LAB_ram_000540d2: zxb r10
ram:000540d4  cmp r0,r10
ram:000540d6  be 0x000540f6
ram:000540d8  LAB_ram_000540d8: add r29,r12
ram:000540da  ld.w 0x208[r12],r10
ram:000540de  ld.h 0x18[r10],r17
ram:000540e2  ld.w 0x1c[r10],r16
ram:000540e6  addi 0x1dc,r12,r6
ram:000540ea  mov 0x540f4,lp
ram:000540f0  add r17,r6
ram:000540f2  jmp [r16]
ram:000540f4  br 0x00054112
ram:000540f6  LAB_ram_000540f6: add r29,r12
ram:000540f8  ld.w 0x208[r12],r10
ram:000540fc  addi 0x1dc,r12,r6
ram:00054100  ld.h 0x10[r10],r13
ram:00054104  ld.w 0x14[r10],r12
ram:00054108  mov 0x54112,lp
ram:0005410e  add r13,r6
ram:00054110  jmp [r12]
ram:00054112  LAB_ram_00054112: mov r29,r6
ram:00054114  jarl 0x00053faa,lp
ram:00054118  add 0x1,r27
ram:0005411a  zxb r27
ram:0005411c  LAB_ram_0005411c: ld.bu 0x1d9[r29],r10
ram:00054120  cmp r10,r27
ram:00054122  bc 0x000540b0
ram:00054124  ld.bu 0xd7[r29],r17
ram:00054128  mov 0x0,r10
ram:0005412a  cmp r0,r17
ram:0005412c  bne 0x00054138
ram:0005412e  ld.bu 0x6fe[r29],r16
ram:00054132  cmp r0,r16
ram:00054134  be 0x00054138
ram:00054136  mov 0x1,r10
ram:00054138  LAB_ram_00054138: zxb r10
ram:0005413a  cmp r0,r10
ram:0005413c  be 0x00054158
ram:0005413e  ld.w 0x124[r29],r13
ram:00054142  ld.h 0x10[r13],r12
ram:00054146  ld.w 0x14[r13],r10
ram:0005414a  movea 0xf8,r29,r6
ram:0005414e  mov 0x54158,lp
ram:00054154  add r12,r6
ram:00054156  jmp [r10]
ram:00054158  LAB_ram_00054158: movhi 0x108,r0,r6
ram:0005415c  ld.w 0x410[r6],r6
ram:00054160  mov 0x8,r7
ram:00054162  jarl 0x0002e1c2,lp
ram:00054166  cmp r0,r25
ram:00054168  bne 0x000541be
ram:0005416a  mov 0xc8238,r6
ram:00054170  jarl 0x0002e21e,lp
ram:00054174  ld.bu 0x2[r28],r15
ram:00054178  shl 0x1,r15
ram:0005417a  addi 0x4,r15,r13
ram:0005417e  cmp r13,r26
ram:00054180  blt 0x000541d8
ram:00054182  ld.bu 0x3[r28],r12
ram:00054186  ld.bu 0x4[r28],r10
ram:0005418a  ld.bu 0xd8[r29],r16
ram:0005418e  shl 0x8,r12
ram:00054190  or r12,r10
ram:00054192  st.h r10,0x916[r29]
ram:00054196  cmp r0,r16
ram:00054198  bne 0x000541ac
ram:0005419a  ld.bu 0x6[r28],r8
ram:0005419e  addi 0x7,r28,r7
ram:000541a2  movea 0xf8,r29,r6
ram:000541a6  jarl 0x0005f554,lp
ram:000541aa  br 0x000541b2
ram:000541ac  LAB_ram_000541ac: mov r29,r6
ram:000541ae  jarl 0x00053fac,lp
ram:000541b2  LAB_ram_000541b2: mov 0x1,r10
ram:000541b4  st.b r10,0x162[r29]
ram:000541b8  st.b r10,0x919[r29]
ram:000541bc  br 0x000541da
ram:000541be  LAB_ram_000541be: mov 0xc8248,r6
ram:000541c4  jarl 0x0002e21e,lp
ram:000541c8  mov 0x1,r11
ram:000541ca  st.b r11,0x914[r29]
ram:000541ce  mov r29,r6
ram:000541d0  jarl 0x00053a74,lp
ram:000541d4  mov 0x1,r10
ram:000541d6  br 0x000541da
ram:000541d8  LAB_ram_000541d8: mov 0x0,r10
ram:000541da  LAB_ram_000541da: ld.w 0x10[sp],r25
ram:000541de  ld.w 0xc[sp],r26
ram:000541e2  ld.w 0x8[sp],r27
ram:000541e6  ld.w 0x4[sp],r28
ram:000541ea  ld.w 0x0[sp],r29
ram:000541ee  ld.w 0x14[sp],lp
ram:000541f2  addi 0x18,sp,sp
ram:000541f6  jmp [lp]
*/
