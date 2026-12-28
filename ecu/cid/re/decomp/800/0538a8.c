// CList_CheckRecords @ ram:000538a8  (130 bytes)

/* number of records must match */

char CList_CheckRecords(undefined4 param_1,int param_2,ushort param_3,uint param_4)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  char cStack_19;
  
  uVar2 = 0;
  cStack_19 = '\x01';
  for (uVar3 = 9; (cStack_19 != '\0' && (uVar3 < (param_4 & 0xffff)));
      uVar3 = uVar3 + iVar1 & 0xffff) {
    uVar2 = uVar2 + 1 & 0xff;
    iVar1 = Wod_ItemRecordLength(uVar3 + param_2,(param_4 & 0xffff) - uVar3 & 0xffff,&cStack_19);
  }
  if (uVar2 != param_3) {
    cStack_19 = '\0';
  }
  return cStack_19;
}


/* ---- disassembly ----
ram:000538a8  addi -0x1c,sp,sp
ram:000538ac  st.w lp,0x18[sp]
ram:000538b0  st.w r25,0x14[sp]
ram:000538b4  st.w r26,0x10[sp]
ram:000538b8  st.w r27,0xc[sp]
ram:000538bc  st.w r28,0x8[sp]
ram:000538c0  st.w r29,0x4[sp]
ram:000538c4  mov r7,r25
ram:000538c6  mov r8,r26
ram:000538c8  zxh r26
ram:000538ca  mov r9,r27
ram:000538cc  zxh r27
ram:000538ce  mov 0x0,r28
ram:000538d0  mov 0x9,r29
ram:000538d2  mov 0x1,r17
ram:000538d4  st.b r17,0x3[sp]
ram:000538d8  br 0x000538f4
ram:000538da  LAB_ram_000538da: add 0x1,r28
ram:000538dc  zxb r28
ram:000538de  mov r29,r6
ram:000538e0  add r25,r6
ram:000538e2  mov r27,r7
ram:000538e4  sub r29,r7
ram:000538e6  zxh r7
ram:000538e8  movea 0x3,sp,r8
ram:000538ec  jarl 0x0005fd20,lp
ram:000538f0  add r10,r29
ram:000538f2  zxh r29
ram:000538f4  LAB_ram_000538f4: ld.bu 0x3[sp],r10
ram:000538f8  cmp r0,r10
ram:000538fa  be 0x00053900
ram:000538fc  cmp r27,r29
ram:000538fe  bc 0x000538da
ram:00053900  LAB_ram_00053900: cmp r26,r28
ram:00053902  be 0x00053908
ram:00053904  st.b r0,0x3[sp]
ram:00053908  LAB_ram_00053908: ld.w 0x14[sp],r25
ram:0005390c  ld.w 0x10[sp],r26
ram:00053910  ld.w 0xc[sp],r27
ram:00053914  ld.w 0x8[sp],r28
ram:00053918  ld.w 0x4[sp],r29
ram:0005391c  ld.w 0x18[sp],lp
ram:00053920  ld.bu 0x3[sp],r10
ram:00053924  addi 0x1c,sp,sp
ram:00053928  jmp [lp]
*/
