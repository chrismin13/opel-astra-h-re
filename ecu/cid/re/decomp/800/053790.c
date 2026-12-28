// CList_StoreEntries @ ram:00053790  (280 bytes)

/* reads the records of a list message into the cache; a record with "attributes only" changes the
   stored one */

void CList_StoreEntries(int param_1,int param_2,undefined4 param_3,short param_4,ushort param_5)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  undefined1 uStack_8e;
  undefined1 local_8d;
  undefined1 auStack_8c [108];
  
  param_2 = param_2 + 9;
  for (uVar6 = 0; uVar6 < param_5; uVar6 = uVar6 + 1 & 0xff) {
    (**(code **)(DAT_ram_010a8ea8 + 0xf4))(&DAT_ram_010a8e7c + *(short *)(DAT_ram_010a8ea8 + 0xf0));
    bVar1 = false;
    uVar5 = uVar6 + param_4;
    if ((*(ushort *)(param_1 + 0x704) <= uVar5) && (uVar5 < *(ushort *)(param_1 + 0x706))) {
      bVar1 = true;
    }
    if (bVar1) {
      local_8d = 0;
      uVar3 = ListRange_Get(param_1 + 0x704,uVar5,&local_8d);
      CCtrl_HandleItem(&DAT_ram_010a8e7c,uVar3,local_8d,0x31,0);
    }
    CCtrl_HandleItem(&DAT_ram_010a8e7c,param_2,0xffff,0x31,0);
    uVar2 = CItem_ToRecord(&DAT_ram_010a8e7c,auStack_8c,0x6b);
    ListRange_Set(param_1 + 0x704,auStack_8c,uVar2,uVar5);
    uStack_8e = 1;
    iVar4 = Wod_ItemRecordLength(param_2,0xffff,&uStack_8e);
    param_2 = param_2 + iVar4;
  }
  return;
}


/* ---- disassembly ----
ram:00053790  addi -0x94,sp,sp
ram:00053794  st.w lp,0x90[sp]
ram:00053798  st.w r28,0x78[sp]
ram:0005379c  st.w r25,0x84[sp]
ram:000537a0  mov r6,r25
ram:000537a2  st.w r24,0x88[sp]
ram:000537a6  mov r9,r24
ram:000537a8  zxh r24
ram:000537aa  st.w r23,0x8c[sp]
ram:000537ae  ld.hu 0x94[sp],r23
ram:000537b2  st.w r26,0x80[sp]
ram:000537b6  addi 0x9,r7,r26
ram:000537ba  st.w r27,0x7c[sp]
ram:000537be  mov 0x10a8e7c,r27
ram:000537c4  st.w r29,0x74[sp]
ram:000537c8  mov 0x0,r29
ram:000537ca  br 0x0005387e
ram:000537cc  LAB_ram_000537cc: ld.w 0x2c[r27],r10
ram:000537d0  ld.h 0xf0[r10],r16
ram:000537d4  ld.w 0xf4[r10],r15
ram:000537d8  mov 0x537e4,lp
ram:000537de  mov r16,r6
ram:000537e0  add r27,r6
ram:000537e2  jmp [r15]
ram:000537e4  mov 0x0,r13
ram:000537e6  mov r29,r28
ram:000537e8  ld.hu 0x704[r25],r11
ram:000537ec  add r24,r28
ram:000537ee  mov r28,r10
ram:000537f0  zxh r10
ram:000537f2  cmp r11,r10
ram:000537f4  bc 0x00053800
ram:000537f6  ld.hu 0x706[r25],r17
ram:000537fa  cmp r17,r10
ram:000537fc  bnc 0x00053800
ram:000537fe  mov 0x1,r13
ram:00053800  LAB_ram_00053800: zxb r13
ram:00053802  cmp r0,r13
ram:00053804  be 0x0005382e
ram:00053806  st.b r0,0x7[sp]
ram:0005380a  movea 0x704,r25,r6
ram:0005380e  mov r28,r7
ram:00053810  zxh r7
ram:00053812  movea 0x7,sp,r8
ram:00053816  jarl 0x00051e12,lp
ram:0005381a  mov r27,r6
ram:0005381c  ld.bu 0x7[sp],r8
ram:00053820  mov r10,r7
ram:00053822  st.w r0,0x0[sp]
ram:00053826  movea 0x31,r0,r9
ram:0005382a  jarl 0x0004a842,lp
ram:0005382e  LAB_ram_0005382e: mov r27,r6
ram:00053830  mov r26,r7
ram:00053832  st.w r0,0x0[sp]
ram:00053836  ori 0xffff,r0,r8
ram:0005383a  movea 0x31,r0,r9
ram:0005383e  jarl 0x0004a842,lp
ram:00053842  mov r27,r6
ram:00053844  movea 0x8,sp,r7
ram:00053848  movea 0x6b,r0,r8
ram:0005384c  jarl 0x0005fb98,lp
ram:00053850  mov r10,r8
ram:00053852  zxb r8
ram:00053854  movea 0x704,r25,r6
ram:00053858  mov r28,r9
ram:0005385a  zxh r9
ram:0005385c  movea 0x8,sp,r7
ram:00053860  jarl 0x00051e3e,lp
ram:00053864  mov 0x1,r15
ram:00053866  st.b r15,0x6[sp]
ram:0005386a  mov r26,r6
ram:0005386c  ori 0xffff,r0,r7
ram:00053870  movea 0x6,sp,r8
ram:00053874  jarl 0x0005fd20,lp
ram:00053878  add r10,r26
ram:0005387a  add 0x1,r29
ram:0005387c  zxb r29
ram:0005387e  LAB_ram_0005387e: cmp r23,r29
ram:00053880  bc 0x000537cc
ram:00053882  ld.w 0x8c[sp],r23
ram:00053886  ld.w 0x88[sp],r24
ram:0005388a  ld.w 0x84[sp],r25
ram:0005388e  ld.w 0x80[sp],r26
ram:00053892  ld.w 0x7c[sp],r27
ram:00053896  ld.w 0x78[sp],r28
ram:0005389a  ld.w 0x74[sp],r29
ram:0005389e  ld.w 0x90[sp],lp
ram:000538a2  addi 0x94,sp,sp
ram:000538a6  jmp [lp]
*/
