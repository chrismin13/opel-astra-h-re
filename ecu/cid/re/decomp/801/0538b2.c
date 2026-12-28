// CList_StoreEntries @ ram:000538b2  (280 bytes)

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
    (**(code **)(DAT_ram_010a8fd4 + 0xf4))(&DAT_ram_010a8fa8 + *(short *)(DAT_ram_010a8fd4 + 0xf0));
    bVar1 = false;
    uVar5 = uVar6 + param_4;
    if ((*(ushort *)(param_1 + 0x704) <= uVar5) && (uVar5 < *(ushort *)(param_1 + 0x706))) {
      bVar1 = true;
    }
    if (bVar1) {
      local_8d = 0;
      uVar3 = ListRange_Get(param_1 + 0x704,uVar5,&local_8d);
      CCtrl_HandleItem(&DAT_ram_010a8fa8,uVar3,local_8d,0x31,0);
    }
    CCtrl_HandleItem(&DAT_ram_010a8fa8,param_2,0xffff,0x31,0);
    uVar2 = CItem_ToRecord(&DAT_ram_010a8fa8,auStack_8c,0x6b);
    ListRange_Set(param_1 + 0x704,auStack_8c,uVar2,uVar5);
    uStack_8e = 1;
    iVar4 = Wod_ItemRecordLength(param_2,0xffff,&uStack_8e);
    param_2 = param_2 + iVar4;
  }
  return;
}


/* ---- disassembly ----
ram:000538b2  addi -0x94,sp,sp
ram:000538b6  st.w lp,0x90[sp]
ram:000538ba  st.w r28,0x78[sp]
ram:000538be  st.w r25,0x84[sp]
ram:000538c2  mov r6,r25
ram:000538c4  st.w r24,0x88[sp]
ram:000538c8  mov r9,r24
ram:000538ca  zxh r24
ram:000538cc  st.w r23,0x8c[sp]
ram:000538d0  ld.hu 0x94[sp],r23
ram:000538d4  st.w r26,0x80[sp]
ram:000538d8  addi 0x9,r7,r26
ram:000538dc  st.w r27,0x7c[sp]
ram:000538e0  mov 0x10a8fa8,r27
ram:000538e6  st.w r29,0x74[sp]
ram:000538ea  mov 0x0,r29
ram:000538ec  br 0x000539a0
ram:000538ee  LAB_ram_000538ee: ld.w 0x2c[r27],r10
ram:000538f2  ld.h 0xf0[r10],r16
ram:000538f6  ld.w 0xf4[r10],r15
ram:000538fa  mov 0x53906,lp
ram:00053900  mov r16,r6
ram:00053902  add r27,r6
ram:00053904  jmp [r15]
ram:00053906  mov 0x0,r13
ram:00053908  mov r29,r28
ram:0005390a  ld.hu 0x704[r25],r11
ram:0005390e  add r24,r28
ram:00053910  mov r28,r10
ram:00053912  zxh r10
ram:00053914  cmp r11,r10
ram:00053916  bc 0x00053922
ram:00053918  ld.hu 0x706[r25],r17
ram:0005391c  cmp r17,r10
ram:0005391e  bnc 0x00053922
ram:00053920  mov 0x1,r13
ram:00053922  LAB_ram_00053922: zxb r13
ram:00053924  cmp r0,r13
ram:00053926  be 0x00053950
ram:00053928  st.b r0,0x7[sp]
ram:0005392c  movea 0x704,r25,r6
ram:00053930  mov r28,r7
ram:00053932  zxh r7
ram:00053934  movea 0x7,sp,r8
ram:00053938  jarl 0x00051f34,lp
ram:0005393c  mov r27,r6
ram:0005393e  ld.bu 0x7[sp],r8
ram:00053942  mov r10,r7
ram:00053944  st.w r0,0x0[sp]
ram:00053948  movea 0x31,r0,r9
ram:0005394c  jarl 0x0004a94c,lp
ram:00053950  LAB_ram_00053950: mov r27,r6
ram:00053952  mov r26,r7
ram:00053954  st.w r0,0x0[sp]
ram:00053958  ori 0xffff,r0,r8
ram:0005395c  movea 0x31,r0,r9
ram:00053960  jarl 0x0004a94c,lp
ram:00053964  mov r27,r6
ram:00053966  movea 0x8,sp,r7
ram:0005396a  movea 0x6b,r0,r8
ram:0005396e  jarl 0x0005fcba,lp
ram:00053972  mov r10,r8
ram:00053974  zxb r8
ram:00053976  movea 0x704,r25,r6
ram:0005397a  mov r28,r9
ram:0005397c  zxh r9
ram:0005397e  movea 0x8,sp,r7
ram:00053982  jarl 0x00051f60,lp
ram:00053986  mov 0x1,r15
ram:00053988  st.b r15,0x6[sp]
ram:0005398c  mov r26,r6
ram:0005398e  ori 0xffff,r0,r7
ram:00053992  movea 0x6,sp,r8
ram:00053996  jarl 0x0005fe42,lp
ram:0005399a  add r10,r26
ram:0005399c  add 0x1,r29
ram:0005399e  zxb r29
ram:000539a0  LAB_ram_000539a0: cmp r23,r29
ram:000539a2  bc 0x000538ee
ram:000539a4  ld.w 0x8c[sp],r23
ram:000539a8  ld.w 0x88[sp],r24
ram:000539ac  ld.w 0x84[sp],r25
ram:000539b0  ld.w 0x80[sp],r26
ram:000539b4  ld.w 0x7c[sp],r27
ram:000539b8  ld.w 0x78[sp],r28
ram:000539bc  ld.w 0x74[sp],r29
ram:000539c0  ld.w 0x90[sp],lp
ram:000539c4  addi 0x94,sp,sp
ram:000539c8  jmp [lp]
*/
