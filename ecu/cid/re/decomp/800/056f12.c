// CNaviPictogram_OrientationBars @ ram:00056f12  (404 bytes)

/* 16 directions, or 8 for simple arrows */

void CNaviPictogram_OrientationBars(int param_1,ushort param_2,undefined2 param_3,uint param_4)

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
    uVar2 = CDisplayManager_GetLog();
    log_begin_module(uVar2,2);
    pcVar1 = "CNaviPictogram::HandleOrientationBars: Orientation Bars not applicable in Main Page";
  }
  else {
    if ((param_4 & 0xf) != 0xf) {
      iVar3 = CNaviPictogram_IsSpecial(param_1,param_3);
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
            uStack_28 = DAT_ram_000c8b5c;
            uVar2 = Tpl_OrientationBar16
                              (&g_template_db,uVar7,iVar5,iVar3,(int)(param_4 & 0xc0) >> 6,
                               &uStack_28,&uStack_29);
            iVar4 = CNaviPictogram_BarAllowedB(param_1,iVar5,iVar3,uStack_29);
            if (iVar4 == 0) {
              CNaviPictogram_Draw(param_1,uVar2,&uStack_28);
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
          uStack_28 = DAT_ram_000c8b60;
          uVar2 = Tpl_OrientationBar8(&g_template_db,uVar7,&uStack_28);
          iVar3 = CNaviPictogram_BarAllowedA(param_1,param_3,uVar7);
          if (iVar3 == 0) {
            CNaviPictogram_Draw(param_1,uVar2,&uStack_28);
          }
        }
        uVar7 = uVar7 << 2;
        bVar6 = bVar6 + 1;
      } while (bVar6 < 8);
      return;
    }
    uVar2 = CDisplayManager_GetLog();
    log_begin_module(uVar2,2);
    pcVar1 = 
    "CNaviPictogram::HandleOrientationBars FTA bitmap could not be printed Orientation bars";
  }
  log_printf(pcVar1);
  return;
}


/* ---- disassembly ----
ram:00056f12  addi -0x38,sp,sp
ram:00056f16  st.w lp,0x34[sp]
ram:00056f1a  st.w r24,0x28[sp]
ram:00056f1e  mov r7,r24
ram:00056f20  zxh r24
ram:00056f22  st.w r26,0x20[sp]
ram:00056f26  mov r8,r26
ram:00056f28  zxh r26
ram:00056f2a  st.w r22,0x30[sp]
ram:00056f2e  st.w r23,0x2c[sp]
ram:00056f32  st.w r25,0x24[sp]
ram:00056f36  st.w r28,0x18[sp]
ram:00056f3a  st.w r29,0x14[sp]
ram:00056f3e  st.w r27,0x1c[sp]
ram:00056f42  mov r6,r27
ram:00056f44  ld.bu 0x80[r27],r17
ram:00056f48  mov r9,r28
ram:00056f4a  zxh r28
ram:00056f4c  mov 0x1,r29
ram:00056f4e  cmp r0,r17
ram:00056f50  bne 0x00056f68
ram:00056f52  jarl 0x0004e25e,lp
ram:00056f56  mov r10,r6
ram:00056f58  mov 0x2,r7
ram:00056f5a  jarl 0x0002e1c2,lp
ram:00056f5e  mov 0xc8b64,r6
ram:00056f64  jr 0x00057078
ram:00056f68  LAB_ram_00056f68: andi 0xf,r28,r15
ram:00056f6c  cmp 0xf,r15
ram:00056f6e  bne 0x00056f84
ram:00056f70  jarl 0x0004e25e,lp
ram:00056f74  mov r10,r6
ram:00056f76  mov 0x2,r7
ram:00056f78  jarl 0x0002e1c2,lp
ram:00056f7c  mov 0xc8bb8,r6
ram:00056f82  br 0x00057078
ram:00056f84  LAB_ram_00056f84: mov r27,r6
ram:00056f86  mov r26,r7
ram:00056f88  jarl 0x00056842,lp
ram:00056f8c  cmp r0,r10
ram:00056f8e  bne 0x0005707c
ram:00056f90  andi 0x20,r28,r10
ram:00056f94  be 0x00057024
ram:00056f96  st.b r0,0xf[sp]
ram:00056f9a  andi 0xc0,r28,r12
ram:00056f9e  sar 0x6,r12
ram:00056fa0  mov r12,r23
ram:00056fa2  zxb r23
ram:00056fa4  andi 0xf00,r28,r16
ram:00056fa8  sar 0x8,r16
ram:00056faa  mov r16,r26
ram:00056fac  zxb r26
ram:00056fae  andi 0xf000,r28,r12
ram:00056fb2  sar 0xc,r12
ram:00056fb4  mov r12,r25
ram:00056fb6  zxb r25
ram:00056fb8  mov 0x0,r28
ram:00056fba  LAB_ram_00056fba: mov r24,r15
ram:00056fbc  and r29,r15
ram:00056fbe  zxh r15
ram:00056fc0  cmp r0,r15
ram:00056fc2  be 0x00057014
ram:00056fc4  movhi 0xd,r0,r14
ram:00056fc8  ld.w -0x74a4[r14],r14
ram:00056fcc  mov r29,r7
ram:00056fce  mov r26,r8
ram:00056fd0  mov r25,r9
ram:00056fd2  st.w r14,0x10[sp]
ram:00056fd6  st.w r23,0x0[sp]
ram:00056fda  movea 0x10,sp,r17
ram:00056fde  st.w r17,0x4[sp]
ram:00056fe2  movea 0xf,sp,r16
ram:00056fe6  st.w r16,0x8[sp]
ram:00056fea  mov 0x10a9004,r6
ram:00056ff0  jarl 0x0005d106,lp
ram:00056ff4  mov r10,r22
ram:00056ff6  ld.bu 0xf[sp],r9
ram:00056ffa  mov r27,r6
ram:00056ffc  mov r26,r7
ram:00056ffe  mov r25,r8
ram:00057000  jarl 0x000568f2,lp
ram:00057004  cmp r0,r10
ram:00057006  bne 0x00057014
ram:00057008  mov r27,r6
ram:0005700a  mov r22,r7
ram:0005700c  movea 0x10,sp,r8
ram:00057010  jarl 0x00056938,lp
ram:00057014  LAB_ram_00057014: shl 0x1,r29
ram:00057016  zxh r29
ram:00057018  add 0x1,r28
ram:0005701a  zxb r28
ram:0005701c  addi -0x10,r28,r0
ram:00057020  bnc 0x00056fba
ram:00057022  br 0x0005707c
ram:00057024  LAB_ram_00057024: mov 0x2,r29
ram:00057026  mov 0x0,r28
ram:00057028  LAB_ram_00057028: mov r24,r14
ram:0005702a  and r29,r14
ram:0005702c  zxh r14
ram:0005702e  cmp r0,r14
ram:00057030  be 0x0005706a
ram:00057032  movhi 0xd,r0,r13
ram:00057036  ld.w -0x74a0[r13],r13
ram:0005703a  mov r29,r7
ram:0005703c  mov 0x10a9004,r6
ram:00057042  movea 0x10,sp,r8
ram:00057046  st.w r13,0x10[sp]
ram:0005704a  jarl 0x0005d206,lp
ram:0005704e  mov r10,r25
ram:00057050  mov r27,r6
ram:00057052  mov r26,r7
ram:00057054  mov r29,r8
ram:00057056  jarl 0x0005689a,lp
ram:0005705a  cmp r0,r10
ram:0005705c  bne 0x0005706a
ram:0005705e  mov r27,r6
ram:00057060  mov r25,r7
ram:00057062  movea 0x10,sp,r8
ram:00057066  jarl 0x00056938,lp
ram:0005706a  LAB_ram_0005706a: shl 0x2,r29
ram:0005706c  zxh r29
ram:0005706e  add 0x1,r28
ram:00057070  zxb r28
ram:00057072  cmp 0x8,r28
ram:00057074  bc 0x00057028
ram:00057076  br 0x0005707c
ram:00057078  LAB_ram_00057078: jarl 0x0002e21e,lp
ram:0005707c  LAB_ram_0005707c: ld.w 0x30[sp],r22
ram:00057080  ld.w 0x2c[sp],r23
ram:00057084  ld.w 0x28[sp],r24
ram:00057088  ld.w 0x24[sp],r25
ram:0005708c  ld.w 0x20[sp],r26
ram:00057090  ld.w 0x1c[sp],r27
ram:00057094  ld.w 0x18[sp],r28
ram:00057098  ld.w 0x14[sp],r29
ram:0005709c  ld.w 0x34[sp],lp
ram:000570a0  addi 0x38,sp,sp
ram:000570a4  jmp [lp]
*/
