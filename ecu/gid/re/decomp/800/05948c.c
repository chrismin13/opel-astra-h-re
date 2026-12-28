// FUN_ram_0005948c @ ram:0005948c  (404 bytes)

void FUN_ram_0005948c(int param_1,ushort param_2,undefined2 param_3,uint param_4)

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
    uVar2 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar2,2);
    pcVar1 = "CNaviPictogram::HandleOrientationBars: Orientation Bars not applicable in Main Page";
  }
  else {
    if ((param_4 & 0xf) != 0xf) {
      iVar3 = FUN_ram_00058dc4(param_1,param_3);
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
            uStack_28 = DAT_ram_000cf120;
            uVar2 = FUN_ram_0005ea9e(&DAT_ram_010289b4,uVar7,iVar5,iVar3,(int)(param_4 & 0xc0) >> 6,
                                     &uStack_28,&uStack_29);
            iVar4 = FUN_ram_00058e74(param_1,iVar5,iVar3,uStack_29);
            if (iVar4 == 0) {
              FUN_ram_00058eba(param_1,uVar2,&uStack_28);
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
          uStack_28 = DAT_ram_000cf124;
          uVar2 = FUN_ram_0005eb84(&DAT_ram_010289b4,uVar7,&uStack_28);
          iVar3 = FUN_ram_00058e1c(param_1,param_3,uVar7);
          if (iVar3 == 0) {
            FUN_ram_00058eba(param_1,uVar2,&uStack_28);
          }
        }
        uVar7 = uVar7 << 2;
        bVar6 = bVar6 + 1;
      } while (bVar6 < 8);
      return;
    }
    uVar2 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar2,2);
    pcVar1 = 
    "CNaviPictogram::HandleOrientationBars FTA bitmap could not be printed Orientation bars";
  }
  log_printf(pcVar1);
  return;
}


/* ---- disassembly ----
ram:0005948c  addi -0x38,sp,sp
ram:00059490  st.w lp,0x34[sp]
ram:00059494  st.w r24,0x28[sp]
ram:00059498  mov r7,r24
ram:0005949a  zxh r24
ram:0005949c  st.w r26,0x20[sp]
ram:000594a0  mov r8,r26
ram:000594a2  zxh r26
ram:000594a4  st.w r22,0x30[sp]
ram:000594a8  st.w r23,0x2c[sp]
ram:000594ac  st.w r25,0x24[sp]
ram:000594b0  st.w r28,0x18[sp]
ram:000594b4  st.w r29,0x14[sp]
ram:000594b8  st.w r27,0x1c[sp]
ram:000594bc  mov r6,r27
ram:000594be  ld.bu 0x80[r27],r17
ram:000594c2  mov r9,r28
ram:000594c4  zxh r28
ram:000594c6  mov 0x1,r29
ram:000594c8  cmp r0,r17
ram:000594ca  bne 0x000594e2
ram:000594cc  jarl 0x00050d76,lp
ram:000594d0  mov r10,r6
ram:000594d2  mov 0x2,r7
ram:000594d4  jarl 0x0002ed06,lp
ram:000594d8  mov 0xcf128,r6
ram:000594de  jr 0x000595f2
ram:000594e2  LAB_ram_000594e2: andi 0xf,r28,r15
ram:000594e6  cmp 0xf,r15
ram:000594e8  bne 0x000594fe
ram:000594ea  jarl 0x00050d76,lp
ram:000594ee  mov r10,r6
ram:000594f0  mov 0x2,r7
ram:000594f2  jarl 0x0002ed06,lp
ram:000594f6  mov 0xcf17c,r6
ram:000594fc  br 0x000595f2
ram:000594fe  LAB_ram_000594fe: mov r27,r6
ram:00059500  mov r26,r7
ram:00059502  jarl 0x00058dc4,lp
ram:00059506  cmp r0,r10
ram:00059508  bne 0x000595f6
ram:0005950a  andi 0x20,r28,r10
ram:0005950e  be 0x0005959e
ram:00059510  st.b r0,0xf[sp]
ram:00059514  andi 0xc0,r28,r12
ram:00059518  sar 0x6,r12
ram:0005951a  mov r12,r23
ram:0005951c  zxb r23
ram:0005951e  andi 0xf00,r28,r16
ram:00059522  sar 0x8,r16
ram:00059524  mov r16,r26
ram:00059526  zxb r26
ram:00059528  andi 0xf000,r28,r12
ram:0005952c  sar 0xc,r12
ram:0005952e  mov r12,r25
ram:00059530  zxb r25
ram:00059532  mov 0x0,r28
ram:00059534  LAB_ram_00059534: mov r24,r15
ram:00059536  and r29,r15
ram:00059538  zxh r15
ram:0005953a  cmp r0,r15
ram:0005953c  be 0x0005958e
ram:0005953e  movhi 0xd,r0,r14
ram:00059542  ld.w -0xee0[r14],r14
ram:00059546  mov r29,r7
ram:00059548  mov r26,r8
ram:0005954a  mov r25,r9
ram:0005954c  st.w r14,0x10[sp]
ram:00059550  st.w r23,0x0[sp]
ram:00059554  movea 0x10,sp,r17
ram:00059558  st.w r17,0x4[sp]
ram:0005955c  movea 0xf,sp,r16
ram:00059560  st.w r16,0x8[sp]
ram:00059564  mov 0x10289b4,r6
ram:0005956a  jarl 0x0005ea9e,lp
ram:0005956e  mov r10,r22
ram:00059570  ld.bu 0xf[sp],r9
ram:00059574  mov r27,r6
ram:00059576  mov r26,r7
ram:00059578  mov r25,r8
ram:0005957a  jarl 0x00058e74,lp
ram:0005957e  cmp r0,r10
ram:00059580  bne 0x0005958e
ram:00059582  mov r27,r6
ram:00059584  mov r22,r7
ram:00059586  movea 0x10,sp,r8
ram:0005958a  jarl 0x00058eba,lp
ram:0005958e  LAB_ram_0005958e: shl 0x1,r29
ram:00059590  zxh r29
ram:00059592  add 0x1,r28
ram:00059594  zxb r28
ram:00059596  addi -0x10,r28,r0
ram:0005959a  bnc 0x00059534
ram:0005959c  br 0x000595f6
ram:0005959e  LAB_ram_0005959e: mov 0x2,r29
ram:000595a0  mov 0x0,r28
ram:000595a2  LAB_ram_000595a2: mov r24,r14
ram:000595a4  and r29,r14
ram:000595a6  zxh r14
ram:000595a8  cmp r0,r14
ram:000595aa  be 0x000595e4
ram:000595ac  movhi 0xd,r0,r13
ram:000595b0  ld.w -0xedc[r13],r13
ram:000595b4  mov r29,r7
ram:000595b6  mov 0x10289b4,r6
ram:000595bc  movea 0x10,sp,r8
ram:000595c0  st.w r13,0x10[sp]
ram:000595c4  jarl 0x0005eb84,lp
ram:000595c8  mov r10,r25
ram:000595ca  mov r27,r6
ram:000595cc  mov r26,r7
ram:000595ce  mov r29,r8
ram:000595d0  jarl 0x00058e1c,lp
ram:000595d4  cmp r0,r10
ram:000595d6  bne 0x000595e4
ram:000595d8  mov r27,r6
ram:000595da  mov r25,r7
ram:000595dc  movea 0x10,sp,r8
ram:000595e0  jarl 0x00058eba,lp
ram:000595e4  LAB_ram_000595e4: shl 0x2,r29
ram:000595e6  zxh r29
ram:000595e8  add 0x1,r28
ram:000595ea  zxb r28
ram:000595ec  cmp 0x8,r28
ram:000595ee  bc 0x000595a2
ram:000595f0  br 0x000595f6
ram:000595f2  LAB_ram_000595f2: jarl 0x0002ed62,lp
ram:000595f6  LAB_ram_000595f6: ld.w 0x30[sp],r22
ram:000595fa  ld.w 0x2c[sp],r23
ram:000595fe  ld.w 0x28[sp],r24
ram:00059602  ld.w 0x24[sp],r25
ram:00059606  ld.w 0x20[sp],r26
ram:0005960a  ld.w 0x1c[sp],r27
ram:0005960e  ld.w 0x18[sp],r28
ram:00059612  ld.w 0x14[sp],r29
ram:00059616  ld.w 0x34[sp],lp
ram:0005961a  addi 0x38,sp,sp
ram:0005961e  jmp [lp]
*/
