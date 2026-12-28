// FUN_ram_000594c6 @ ram:000594c6  (404 bytes)

void FUN_ram_000594c6(int param_1,ushort param_2,undefined2 param_3,uint param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  ushort uVar7;
  undefined1 uStack_29;
  undefined4 uStack_28;
  
  uVar7 = 1;
  if (*(char *)(param_1 + 0x80) == '\0') {
    uVar2 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar2,2);
    pcVar1 = "CNaviPictogram::HandleOrientationBars: Orientation Bars not applicable in Main Page";
  }
  else {
    if ((param_4 & 0xf) != 0xf) {
      iVar3 = FUN_ram_00058dfe(param_1,param_3);
      if (iVar3 != 0) {
        return;
      }
      if ((param_4 & 0x20) != 0) {
        uStack_29 = 0;
        iVar5 = (int)(param_4 & 0xf00) >> 8;
        iVar3 = (int)(param_4 & 0xf000) >> 0xc;
        bVar6 = 0;
        do {
          if ((param_2 & uVar7) != 0) {
            uStack_28 = DAT_ram_000d0144;
            uVar2 = FUN_ram_0005ead8(&DAT_ram_01028ae4,uVar7,iVar5,iVar3,(int)(param_4 & 0xc0) >> 6,
                                     &uStack_28,&uStack_29);
            iVar4 = FUN_ram_00058eae(param_1,iVar5,iVar3,uStack_29);
            if (iVar4 == 0) {
              FUN_ram_00058ef4(param_1,uVar2,&uStack_28);
            }
          }
          uVar7 = uVar7 << 1;
          bVar6 = bVar6 + 1;
        } while (bVar6 < 0x10);
        return;
      }
      uVar7 = 2;
      bVar6 = 0;
      do {
        if ((param_2 & uVar7) != 0) {
          uStack_28 = DAT_ram_000d0148;
          uVar2 = FUN_ram_0005ebbe(&DAT_ram_01028ae4,uVar7,&uStack_28);
          iVar3 = FUN_ram_00058e56(param_1,param_3,uVar7);
          if (iVar3 == 0) {
            FUN_ram_00058ef4(param_1,uVar2,&uStack_28);
          }
        }
        uVar7 = uVar7 << 2;
        bVar6 = bVar6 + 1;
      } while (bVar6 < 8);
      return;
    }
    uVar2 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar2,2);
    pcVar1 = 
    "CNaviPictogram::HandleOrientationBars FTA bitmap could not be printed Orientation bars";
  }
  log_printf(pcVar1);
  return;
}


/* ---- disassembly ----
ram:000594c6  addi -0x38,sp,sp
ram:000594ca  st.w lp,0x34[sp]
ram:000594ce  st.w r24,0x28[sp]
ram:000594d2  mov r7,r24
ram:000594d4  zxh r24
ram:000594d6  st.w r26,0x20[sp]
ram:000594da  mov r8,r26
ram:000594dc  zxh r26
ram:000594de  st.w r22,0x30[sp]
ram:000594e2  st.w r23,0x2c[sp]
ram:000594e6  st.w r25,0x24[sp]
ram:000594ea  st.w r28,0x18[sp]
ram:000594ee  st.w r29,0x14[sp]
ram:000594f2  st.w r27,0x1c[sp]
ram:000594f6  mov r6,r27
ram:000594f8  ld.bu 0x80[r27],r17
ram:000594fc  mov r9,r28
ram:000594fe  zxh r28
ram:00059500  mov 0x1,r29
ram:00059502  cmp r0,r17
ram:00059504  bne 0x0005951c
ram:00059506  jarl 0x00050d98,lp
ram:0005950a  mov r10,r6
ram:0005950c  mov 0x2,r7
ram:0005950e  jarl 0x0002ea64,lp
ram:00059512  mov 0xd014c,r6
ram:00059518  jr 0x0005962c
ram:0005951c  LAB_ram_0005951c: andi 0xf,r28,r15
ram:00059520  cmp 0xf,r15
ram:00059522  bne 0x00059538
ram:00059524  jarl 0x00050d98,lp
ram:00059528  mov r10,r6
ram:0005952a  mov 0x2,r7
ram:0005952c  jarl 0x0002ea64,lp
ram:00059530  mov 0xd01a0,r6
ram:00059536  br 0x0005962c
ram:00059538  LAB_ram_00059538: mov r27,r6
ram:0005953a  mov r26,r7
ram:0005953c  jarl 0x00058dfe,lp
ram:00059540  cmp r0,r10
ram:00059542  bne 0x00059630
ram:00059544  andi 0x20,r28,r10
ram:00059548  be 0x000595d8
ram:0005954a  st.b r0,0xf[sp]
ram:0005954e  andi 0xc0,r28,r12
ram:00059552  sar 0x6,r12
ram:00059554  mov r12,r23
ram:00059556  zxb r23
ram:00059558  andi 0xf00,r28,r16
ram:0005955c  sar 0x8,r16
ram:0005955e  mov r16,r26
ram:00059560  zxb r26
ram:00059562  andi 0xf000,r28,r12
ram:00059566  sar 0xc,r12
ram:00059568  mov r12,r25
ram:0005956a  zxb r25
ram:0005956c  mov 0x0,r28
ram:0005956e  LAB_ram_0005956e: mov r24,r15
ram:00059570  and r29,r15
ram:00059572  zxh r15
ram:00059574  cmp r0,r15
ram:00059576  be 0x000595c8
ram:00059578  movhi 0xd,r0,r14
ram:0005957c  ld.w 0x144[r14],r14
ram:00059580  mov r29,r7
ram:00059582  mov r26,r8
ram:00059584  mov r25,r9
ram:00059586  st.w r14,0x10[sp]
ram:0005958a  st.w r23,0x0[sp]
ram:0005958e  movea 0x10,sp,r17
ram:00059592  st.w r17,0x4[sp]
ram:00059596  movea 0xf,sp,r16
ram:0005959a  st.w r16,0x8[sp]
ram:0005959e  mov 0x1028ae4,r6
ram:000595a4  jarl 0x0005ead8,lp
ram:000595a8  mov r10,r22
ram:000595aa  ld.bu 0xf[sp],r9
ram:000595ae  mov r27,r6
ram:000595b0  mov r26,r7
ram:000595b2  mov r25,r8
ram:000595b4  jarl 0x00058eae,lp
ram:000595b8  cmp r0,r10
ram:000595ba  bne 0x000595c8
ram:000595bc  mov r27,r6
ram:000595be  mov r22,r7
ram:000595c0  movea 0x10,sp,r8
ram:000595c4  jarl 0x00058ef4,lp
ram:000595c8  LAB_ram_000595c8: shl 0x1,r29
ram:000595ca  zxh r29
ram:000595cc  add 0x1,r28
ram:000595ce  zxb r28
ram:000595d0  addi -0x10,r28,r0
ram:000595d4  bnc 0x0005956e
ram:000595d6  br 0x00059630
ram:000595d8  LAB_ram_000595d8: mov 0x2,r29
ram:000595da  mov 0x0,r28
ram:000595dc  LAB_ram_000595dc: mov r24,r14
ram:000595de  and r29,r14
ram:000595e0  zxh r14
ram:000595e2  cmp r0,r14
ram:000595e4  be 0x0005961e
ram:000595e6  movhi 0xd,r0,r13
ram:000595ea  ld.w 0x148[r13],r13
ram:000595ee  mov r29,r7
ram:000595f0  mov 0x1028ae4,r6
ram:000595f6  movea 0x10,sp,r8
ram:000595fa  st.w r13,0x10[sp]
ram:000595fe  jarl 0x0005ebbe,lp
ram:00059602  mov r10,r25
ram:00059604  mov r27,r6
ram:00059606  mov r26,r7
ram:00059608  mov r29,r8
ram:0005960a  jarl 0x00058e56,lp
ram:0005960e  cmp r0,r10
ram:00059610  bne 0x0005961e
ram:00059612  mov r27,r6
ram:00059614  mov r25,r7
ram:00059616  movea 0x10,sp,r8
ram:0005961a  jarl 0x00058ef4,lp
ram:0005961e  LAB_ram_0005961e: shl 0x2,r29
ram:00059620  zxh r29
ram:00059622  add 0x1,r28
ram:00059624  zxb r28
ram:00059626  cmp 0x8,r28
ram:00059628  bc 0x000595dc
ram:0005962a  br 0x00059630
ram:0005962c  LAB_ram_0005962c: jarl 0x0002eac0,lp
ram:00059630  LAB_ram_00059630: ld.w 0x30[sp],r22
ram:00059634  ld.w 0x2c[sp],r23
ram:00059638  ld.w 0x28[sp],r24
ram:0005963c  ld.w 0x24[sp],r25
ram:00059640  ld.w 0x20[sp],r26
ram:00059644  ld.w 0x1c[sp],r27
ram:00059648  ld.w 0x18[sp],r28
ram:0005964c  ld.w 0x14[sp],r29
ram:00059650  ld.w 0x34[sp],lp
ram:00059654  addi 0x38,sp,sp
ram:00059658  jmp [lp]
*/
