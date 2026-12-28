// CList_HandleWod @ ram:00054114  (518 bytes)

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
        if (bVar2) goto LAB_ram_000541fa;
        iVar3 = *(int *)(iVar4 + param_1 + 0x208);
        (**(code **)(iVar3 + 0x14))(iVar4 + param_1 + 0x1dc + (int)*(short *)(iVar3 + 0x10));
      }
      else {
LAB_ram_000541fa:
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
ram:00054114  addi -0x18,sp,sp
ram:00054118  st.w lp,0x14[sp]
ram:0005411c  st.w r25,0x10[sp]
ram:00054120  st.w r26,0xc[sp]
ram:00054124  st.w r27,0x8[sp]
ram:00054128  st.w r29,0x0[sp]
ram:0005412c  st.w r28,0x4[sp]
ram:00054130  mov r7,r28
ram:00054132  ld.b 0x0[r28],r17
ram:00054136  mov r6,r29
ram:00054138  mov r8,r26
ram:0005413a  zxh r26
ram:0005413c  shr 0x4,r17
ram:0005413e  setfc r25
ram:00054142  cmp 0x7,r26
ram:00054144  bnc 0x00054156
ram:00054146  cmp 0x2,r26
ram:00054148  bnc 0x0005414e
ram:0005414a  jr 0x000542fa
ram:0005414e  LAB_ram_0005414e: cmp r0,r25
ram:00054150  bne 0x00054156
ram:00054152  jr 0x000542fa
ram:00054156  LAB_ram_00054156: ld.b 0x1[r28],r10
ram:0005415a  shr 0x8,r10
ram:0005415c  setfc r10
ram:00054160  st.b r10,0xd5[r29]
ram:00054164  ld.b 0x1[r28],r12
ram:00054168  shr 0x7,r12
ram:0005416a  setfc r10
ram:0005416e  st.b r10,0xd6[r29]
ram:00054172  ld.b 0x1[r28],r16
ram:00054176  shr 0x6,r16
ram:00054178  setfc r10
ram:0005417c  st.b r10,0xd7[r29]
ram:00054180  ld.b 0x1[r28],r12
ram:00054184  shr 0x5,r12
ram:00054186  setfc r10
ram:0005418a  st.b r10,0xd8[r29]
ram:0005418e  ld.b 0x1[r28],r16
ram:00054192  shr 0x4,r16
ram:00054194  setfc r12
ram:00054198  st.b r12,0xd9[r29]
ram:0005419c  bnc 0x000541a6
ram:0005419e  st.b r0,0x6a[r29]
ram:000541a2  st.b r0,0xd5[r29]
ram:000541a6  LAB_ram_000541a6: ld.bu 0xd9[r29],r10
ram:000541aa  mov r29,r6
ram:000541ac  st.b r10,0xc9[r29]
ram:000541b0  jarl 0x000540cc,lp
ram:000541b4  ld.bu 0xd5[r29],r10
ram:000541b8  ld.bu 0x6fc[r29],r11
ram:000541bc  st.b r10,0x6fd[r29]
ram:000541c0  st.b r10,0xc8[r29]
ram:000541c4  cmp r0,r11
ram:000541c6  be 0x000541ce
ram:000541c8  mov r29,r6
ram:000541ca  jarl 0x00053846,lp
ram:000541ce  LAB_ram_000541ce: mov 0x0,r27
ram:000541d0  br 0x0005423e
ram:000541d2  LAB_ram_000541d2: mulhi 0xd8,r27,r12
ram:000541d6  mov r12,r10
ram:000541d8  add r29,r10
ram:000541da  ld.bu 0x245[r10],r10
ram:000541de  cmp r0,r10
ram:000541e0  bne 0x000541fa
ram:000541e2  ld.bu 0xd7[r29],r15
ram:000541e6  cmp r0,r15
ram:000541e8  bne 0x000541f4
ram:000541ea  ld.bu 0x6fe[r29],r14
ram:000541ee  cmp r0,r14
ram:000541f0  be 0x000541f4
ram:000541f2  mov 0x1,r10
ram:000541f4  LAB_ram_000541f4: zxb r10
ram:000541f6  cmp r0,r10
ram:000541f8  be 0x00054218
ram:000541fa  LAB_ram_000541fa: add r29,r12
ram:000541fc  ld.w 0x208[r12],r10
ram:00054200  ld.h 0x18[r10],r17
ram:00054204  ld.w 0x1c[r10],r16
ram:00054208  addi 0x1dc,r12,r6
ram:0005420c  mov 0x54216,lp
ram:00054212  add r17,r6
ram:00054214  jmp [r16]
ram:00054216  br 0x00054234
ram:00054218  LAB_ram_00054218: add r29,r12
ram:0005421a  ld.w 0x208[r12],r10
ram:0005421e  addi 0x1dc,r12,r6
ram:00054222  ld.h 0x10[r10],r13
ram:00054226  ld.w 0x14[r10],r12
ram:0005422a  mov 0x54234,lp
ram:00054230  add r13,r6
ram:00054232  jmp [r12]
ram:00054234  LAB_ram_00054234: mov r29,r6
ram:00054236  jarl 0x000540cc,lp
ram:0005423a  add 0x1,r27
ram:0005423c  zxb r27
ram:0005423e  LAB_ram_0005423e: ld.bu 0x1d9[r29],r10
ram:00054242  cmp r10,r27
ram:00054244  bc 0x000541d2
ram:00054246  ld.bu 0xd7[r29],r17
ram:0005424a  mov 0x0,r10
ram:0005424c  cmp r0,r17
ram:0005424e  bne 0x0005425a
ram:00054250  ld.bu 0x6fe[r29],r16
ram:00054254  cmp r0,r16
ram:00054256  be 0x0005425a
ram:00054258  mov 0x1,r10
ram:0005425a  LAB_ram_0005425a: zxb r10
ram:0005425c  cmp r0,r10
ram:0005425e  be 0x0005427a
ram:00054260  ld.w 0x124[r29],r13
ram:00054264  ld.h 0x10[r13],r12
ram:00054268  ld.w 0x14[r13],r10
ram:0005426c  movea 0xf8,r29,r6
ram:00054270  mov 0x5427a,lp
ram:00054276  add r12,r6
ram:00054278  jmp [r10]
ram:0005427a  LAB_ram_0005427a: movhi 0x108,r0,r6
ram:0005427e  ld.w 0x410[r6],r6
ram:00054282  mov 0x8,r7
ram:00054284  jarl 0x0002e1d4,lp
ram:00054288  cmp r0,r25
ram:0005428a  bne 0x000542e0
ram:0005428c  mov 0xc9174,r6
ram:00054292  jarl 0x0002e230,lp
ram:00054296  ld.bu 0x2[r28],r15
ram:0005429a  shl 0x1,r15
ram:0005429c  addi 0x4,r15,r13
ram:000542a0  cmp r13,r26
ram:000542a2  blt 0x000542fa
ram:000542a4  ld.bu 0x3[r28],r12
ram:000542a8  ld.bu 0x4[r28],r10
ram:000542ac  ld.bu 0xd8[r29],r16
ram:000542b0  shl 0x8,r12
ram:000542b2  or r12,r10
ram:000542b4  st.h r10,0x916[r29]
ram:000542b8  cmp r0,r16
ram:000542ba  bne 0x000542ce
ram:000542bc  ld.bu 0x6[r28],r8
ram:000542c0  addi 0x7,r28,r7
ram:000542c4  movea 0xf8,r29,r6
ram:000542c8  jarl 0x0005f676,lp
ram:000542cc  br 0x000542d4
ram:000542ce  LAB_ram_000542ce: mov r29,r6
ram:000542d0  jarl 0x000540ce,lp
ram:000542d4  LAB_ram_000542d4: mov 0x1,r10
ram:000542d6  st.b r10,0x162[r29]
ram:000542da  st.b r10,0x919[r29]
ram:000542de  br 0x000542fc
ram:000542e0  LAB_ram_000542e0: mov 0xc9184,r6
ram:000542e6  jarl 0x0002e230,lp
ram:000542ea  mov 0x1,r11
ram:000542ec  st.b r11,0x914[r29]
ram:000542f0  mov r29,r6
ram:000542f2  jarl 0x00053b96,lp
ram:000542f6  mov 0x1,r10
ram:000542f8  br 0x000542fc
ram:000542fa  LAB_ram_000542fa: mov 0x0,r10
ram:000542fc  LAB_ram_000542fc: ld.w 0x10[sp],r25
ram:00054300  ld.w 0xc[sp],r26
ram:00054304  ld.w 0x8[sp],r27
ram:00054308  ld.w 0x4[sp],r28
ram:0005430c  ld.w 0x0[sp],r29
ram:00054310  ld.w 0x14[sp],lp
ram:00054314  addi 0x18,sp,sp
ram:00054318  jmp [lp]
*/
