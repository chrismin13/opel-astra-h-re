// FUN_ram_000912ca @ ram:000912ca  (782 bytes)

void FUN_ram_000912ca(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iStack_18;
  int *piStack_14;
  
  bVar3 = false;
  bVar2 = false;
  cVar1 = *(char *)(*param_2 + 3);
  if (cVar1 == '\x01') {
    bVar3 = true;
    if (*(char *)(*param_2 + 5) == '\0') {
      bVar2 = true;
    }
  }
  else if (cVar1 == '\x12') {
    bVar3 = true;
    bVar2 = true;
    *(undefined1 *)(param_1 + 0x50) = 1;
  }
  else if (cVar1 == -0x7f) {
    bVar3 = true;
    if (*(char *)(*param_2 + 6) == '\0') {
      bVar2 = true;
    }
  }
  else if ((cVar1 == -0x5c) && (bVar3 = true, *(char *)(*param_2 + 6) == '\0')) {
    bVar2 = true;
  }
  piStack_14 = param_2;
  if (bVar3) {
    if (*(char *)(param_1 + 0x50) != '\0') {
      if (bVar2) {
        *(undefined1 *)(param_1 + 0x50) = 0;
        uVar4 = FUN_ram_000089ea();
        FUN_ram_0003a9fe(0xfc,uVar4);
        (**(code **)(*(int *)(param_1 + 0x70) + 0x3c))
                  (*(short *)(*(int *)(param_1 + 0x70) + 0x38) + param_1,
                   *(undefined1 *)(*piStack_14 + 1),*(undefined1 *)(*piStack_14 + 3),*piStack_14 + 4
                   ,(short)piStack_14[1] + -4);
      }
      else if (*(char *)(param_1 + 0x51) == '\0') {
        uVar4 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
        FUN_ram_0002ea64(uVar4,8);
        log_printf("ProcessDataExchange: Received refusal for pending dex request. No retries left, giving up."
                   ,*(undefined1 *)(param_1 + 0x51));
        *(undefined1 *)(param_1 + 0x50) = 0;
        (**(code **)(*(int *)(param_1 + 0x70) + 0x3c))
                  (*(short *)(*(int *)(param_1 + 0x70) + 0x38) + param_1,
                   *(undefined1 *)(*piStack_14 + 1),*(undefined1 *)(*piStack_14 + 3),*piStack_14 + 4
                   ,(short)piStack_14[1] + -4);
      }
      else {
        uVar4 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
        FUN_ram_0002ea64(uVar4,8);
        log_printf("ProcessDataExchange: Received refusal for pending dex request. Retries left: %d"
                   ,*(undefined1 *)(param_1 + 0x51));
        *(char *)(param_1 + 0x51) = *(char *)(param_1 + 0x51) + -1;
        iStack_18 = param_1 + 0x1c;
        cs_post_message(0x5f,&iStack_18,4);
        uVar4 = FUN_ram_000089ea();
        FUN_ram_0003a7de(0xfc,400,uVar4);
      }
    }
  }
  else {
    iVar5 = (**(code **)(*(int *)(param_1 + 0x70) + 0x3c))
                      (*(short *)(*(int *)(param_1 + 0x70) + 0x38) + param_1,
                       *(undefined1 *)(*param_2 + 1),*(undefined1 *)(*param_2 + 3),*param_2 + 4,
                       (short)param_2[1] + -4);
    if (iVar5 == 0) {
      if (cVar1 == '\0') {
        FUN_ram_00090522(param_1,*(undefined1 *)(*piStack_14 + 1),*(undefined1 *)(*piStack_14 + 4));
      }
      else if (cVar1 == -0x80) {
        FUN_ram_00090464(param_1,*(undefined1 *)(*piStack_14 + 1),
                         CONCAT11(*(undefined1 *)(*piStack_14 + 4),*(undefined1 *)(*piStack_14 + 5))
                        );
      }
    }
  }
  cs_post_message(0x74,&piStack_14,4);
  return;
}


/* ---- disassembly ----
ram:000912ca  addi -0x1c,sp,sp
ram:000912ce  st.w lp,0x18[sp]
ram:000912d2  st.w r27,0x14[sp]
ram:000912d6  st.w r28,0x10[sp]
ram:000912da  st.w r29,0xc[sp]
ram:000912de  mov r6,r29
ram:000912e0  st.w r7,0x8[sp]
ram:000912e4  mov 0x0,r9
ram:000912e6  mov 0x0,r8
ram:000912e8  ld.w 0x8[sp],r16
ram:000912ec  ld.w 0x0[r16],r17
ram:000912f0  add 0x3,r17
ram:000912f2  ld.bu 0x0[r17],r27
ram:000912f6  mov r27,r10
ram:000912f8  cmp 0x1,r10
ram:000912fa  be 0x00091316
ram:000912fc  movea 0x12,r0,r18
ram:00091300  cmp r18,r10
ram:00091302  be 0x0009132e
ram:00091304  movea 0x81,r0,r18
ram:00091308  cmp r18,r10
ram:0009130a  be 0x0009133a
ram:0009130c  movea 0xa4,r0,r18
ram:00091310  cmp r18,r10
ram:00091312  be 0x00091352
ram:00091314  br 0x00091368
ram:00091316  LAB_ram_00091316: mov 0x1,r9
ram:00091318  ld.w 0x8[sp],r14
ram:0009131c  ld.w 0x0[r14],r15
ram:00091320  add 0x5,r15
ram:00091322  ld.bu 0x0[r15],r13
ram:00091326  cmp r0,r13
ram:00091328  bne 0x00091368
ram:0009132a  mov 0x1,r8
ram:0009132c  br 0x00091368
ram:0009132e  LAB_ram_0009132e: mov 0x1,r9
ram:00091330  mov 0x1,r8
ram:00091332  mov 0x1,r12
ram:00091334  st.b r12,0x50[r29]
ram:00091338  br 0x00091368
ram:0009133a  LAB_ram_0009133a: mov 0x1,r9
ram:0009133c  ld.w 0x8[sp],r10
ram:00091340  ld.w 0x0[r10],r11
ram:00091344  add 0x6,r11
ram:00091346  ld.bu 0x0[r11],r17
ram:0009134a  cmp r0,r17
ram:0009134c  bne 0x00091368
ram:0009134e  mov 0x1,r8
ram:00091350  br 0x00091368
ram:00091352  LAB_ram_00091352: mov 0x1,r9
ram:00091354  ld.w 0x8[sp],r15
ram:00091358  ld.w 0x0[r15],r16
ram:0009135c  add 0x6,r16
ram:0009135e  ld.bu 0x0[r16],r14
ram:00091362  cmp r0,r14
ram:00091364  bne 0x00091368
ram:00091366  mov 0x1,r8
ram:00091368  LAB_ram_00091368: mov r9,r13
ram:0009136a  cmp r0,r13
ram:0009136c  bne 0x00091372
ram:0009136e  jr 0x000914de
ram:00091372  LAB_ram_00091372: ld.bu 0x50[r29],r12
ram:00091376  cmp r0,r12
ram:00091378  bne 0x0009137e
ram:0009137a  jr 0x000915b4
ram:0009137e  LAB_ram_0009137e: mov r8,r11
ram:00091380  cmp r0,r11
ram:00091382  be 0x000913fa
ram:00091384  st.b r0,0x50[r29]
ram:00091388  jarl 0x000089ea,lp
ram:0009138c  mov r10,r7
ram:0009138e  movea 0xfc,r0,r6
ram:00091392  jarl 0x0003a9fe,lp
ram:00091396  ld.w 0x70[r29],r28
ram:0009139a  addi 0x38,r28,r28
ram:0009139e  ld.h 0x0[r28],r17
ram:000913a2  mov r17,r10
ram:000913a4  add r29,r10
ram:000913a6  mov r10,r6
ram:000913a8  ld.w 0x8[sp],r15
ram:000913ac  ld.w 0x0[r15],r16
ram:000913b0  add 0x1,r16
ram:000913b2  ld.bu 0x0[r16],r14
ram:000913b6  mov r14,r7
ram:000913b8  ld.w 0x8[sp],r12
ram:000913bc  ld.w 0x0[r12],r13
ram:000913c0  add 0x3,r13
ram:000913c2  ld.bu 0x0[r13],r11
ram:000913c6  mov r11,r8
ram:000913c8  ld.w 0x8[sp],r17
ram:000913cc  ld.w 0x0[r17],r10
ram:000913d0  add 0x4,r10
ram:000913d2  mov r10,r9
ram:000913d4  ld.w 0x8[sp],r16
ram:000913d8  ld.hu 0x4[r16],r15
ram:000913dc  addi -0x4,r15,r14
ram:000913e0  mov r14,r13
ram:000913e2  zxh r13
ram:000913e4  mov r13,r12
ram:000913e6  st.w r12,0x0[sp]
ram:000913ea  ld.w 0x4[r28],r11
ram:000913ee  mov 0x913f6,lp
ram:000913f4  jmp [r11]
ram:000913f6  jr 0x000915b4
ram:000913fa  LAB_ram_000913fa: ld.bu 0x51[r29],r10
ram:000913fe  cmp r0,r10
ram:00091400  bnh 0x00091458
ram:00091402  ld.w 0x5c[r29],r6
ram:00091406  jarl 0x0002e9d0,lp
ram:0009140a  mov r10,r6
ram:0009140c  mov 0x8,r7
ram:0009140e  jarl 0x0002ea64,lp
ram:00091412  ld.bu 0x51[r29],r17
ram:00091416  mov r17,r7
ram:00091418  mov 0xd9f78,r6
ram:0009141e  jarl 0x0002eac0,lp
ram:00091422  ld.bu 0x51[r29],r16
ram:00091426  add -0x1,r16
ram:00091428  st.b r16,0x51[r29]
ram:0009142c  movea 0x1c,r29,r15
ram:00091430  st.w r15,0x4[sp]
ram:00091434  movea 0x4,sp,r7
ram:00091438  movea 0x5f,r0,r6
ram:0009143c  mov 0x4,r8
ram:0009143e  jarl 0x0003a250,lp
ram:00091442  jarl 0x000089ea,lp
ram:00091446  mov r10,r8
ram:00091448  movea 0xfc,r0,r6
ram:0009144c  movea 0x190,r0,r7
ram:00091450  jarl 0x0003a7de,lp
ram:00091454  jr 0x000915b4
ram:00091458  LAB_ram_00091458: ld.w 0x5c[r29],r6
ram:0009145c  jarl 0x0002e9d0,lp
ram:00091460  mov r10,r6
ram:00091462  mov 0x8,r7
ram:00091464  jarl 0x0002ea64,lp
ram:00091468  ld.bu 0x51[r29],r14
ram:0009146c  mov r14,r7
ram:0009146e  mov 0xd9fc8,r6
ram:00091474  jarl 0x0002eac0,lp
ram:00091478  st.b r0,0x50[r29]
ram:0009147c  ld.w 0x70[r29],r28
ram:00091480  addi 0x38,r28,r28
ram:00091484  ld.h 0x0[r28],r12
ram:00091488  mov r12,r13
ram:0009148a  add r29,r13
ram:0009148c  mov r13,r6
ram:0009148e  ld.w 0x8[sp],r10
ram:00091492  ld.w 0x0[r10],r11
ram:00091496  add 0x1,r11
ram:00091498  ld.bu 0x0[r11],r17
ram:0009149c  mov r17,r7
ram:0009149e  ld.w 0x8[sp],r15
ram:000914a2  ld.w 0x0[r15],r16
ram:000914a6  add 0x3,r16
ram:000914a8  ld.bu 0x0[r16],r14
ram:000914ac  mov r14,r8
ram:000914ae  ld.w 0x8[sp],r12
ram:000914b2  ld.w 0x0[r12],r13
ram:000914b6  add 0x4,r13
ram:000914b8  mov r13,r9
ram:000914ba  ld.w 0x8[sp],r11
ram:000914be  ld.hu 0x4[r11],r10
ram:000914c2  addi -0x4,r10,r17
ram:000914c6  mov r17,r16
ram:000914c8  zxh r16
ram:000914ca  mov r16,r15
ram:000914cc  st.w r15,0x0[sp]
ram:000914d0  ld.w 0x4[r28],r14
ram:000914d4  mov 0x914dc,lp
ram:000914da  jmp [r14]
ram:000914dc  br 0x000915b4
ram:000914de  LAB_ram_000914de: ld.w 0x70[r29],r28
ram:000914e2  addi 0x38,r28,r28
ram:000914e6  ld.h 0x0[r28],r12
ram:000914ea  mov r12,r13
ram:000914ec  add r29,r13
ram:000914ee  mov r13,r6
ram:000914f0  ld.w 0x8[sp],r10
ram:000914f4  ld.w 0x0[r10],r11
ram:000914f8  add 0x1,r11
ram:000914fa  ld.bu 0x0[r11],r17
ram:000914fe  mov r17,r7
ram:00091500  ld.w 0x8[sp],r15
ram:00091504  ld.w 0x0[r15],r16
ram:00091508  add 0x3,r16
ram:0009150a  ld.bu 0x0[r16],r14
ram:0009150e  mov r14,r8
ram:00091510  ld.w 0x8[sp],r12
ram:00091514  ld.w 0x0[r12],r13
ram:00091518  add 0x4,r13
ram:0009151a  mov r13,r9
ram:0009151c  ld.w 0x8[sp],r11
ram:00091520  ld.hu 0x4[r11],r10
ram:00091524  addi -0x4,r10,r17
ram:00091528  mov r17,r16
ram:0009152a  zxh r16
ram:0009152c  mov r16,r15
ram:0009152e  st.w r15,0x0[sp]
ram:00091532  ld.w 0x4[r28],r14
ram:00091536  mov 0x9153e,lp
ram:0009153c  jmp [r14]
ram:0009153e  cmp r0,r10
ram:00091540  bne 0x000915b4
ram:00091542  mov r27,r10
ram:00091544  cmp r0,r10
ram:00091546  be 0x0009158e
ram:00091548  movea 0x80,r0,r18
ram:0009154c  cmp r18,r10
ram:0009154e  bne 0x000915b4
ram:00091550  ld.w 0x8[sp],r12
ram:00091554  ld.w 0x0[r12],r13
ram:00091558  add 0x4,r13
ram:0009155a  ld.bu 0x0[r13],r11
ram:0009155e  mov r11,r10
ram:00091560  shl 0x8,r10
ram:00091562  ld.w 0x8[sp],r16
ram:00091566  ld.w 0x0[r16],r17
ram:0009156a  add 0x5,r17
ram:0009156c  ld.bu 0x0[r17],r15
ram:00091570  mov r15,r11
ram:00091572  or r10,r11
ram:00091574  mov r29,r6
ram:00091576  ld.w 0x8[sp],r13
ram:0009157a  ld.w 0x0[r13],r14
ram:0009157e  add 0x1,r14
ram:00091580  ld.bu 0x0[r14],r12
ram:00091584  mov r12,r7
ram:00091586  mov r11,r8
ram:00091588  jarl 0x00090464,lp
ram:0009158c  br 0x000915b4
ram:0009158e  LAB_ram_0009158e: ld.w 0x8[sp],r10
ram:00091592  ld.w 0x0[r10],r11
ram:00091596  add 0x4,r11
ram:00091598  ld.bu 0x0[r11],r10
ram:0009159c  mov r29,r6
ram:0009159e  ld.w 0x8[sp],r16
ram:000915a2  ld.w 0x0[r16],r17
ram:000915a6  add 0x1,r17
ram:000915a8  ld.bu 0x0[r17],r15
ram:000915ac  mov r15,r7
ram:000915ae  mov r10,r8
ram:000915b0  jarl 0x00090522,lp
ram:000915b4  LAB_ram_000915b4: movea 0x8,sp,r7
ram:000915b8  movea 0x74,r0,r6
ram:000915bc  mov 0x4,r8
ram:000915be  jarl 0x0003a250,lp
ram:000915c2  ld.w 0x18[sp],lp
ram:000915c6  ld.w 0xc[sp],r29
ram:000915ca  ld.w 0x10[sp],r28
ram:000915ce  ld.w 0x14[sp],r27
ram:000915d2  addi 0x1c,sp,sp
ram:000915d6  jmp [lp]
*/
