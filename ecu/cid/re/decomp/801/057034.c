// CNaviPictogram_OrientationBars @ ram:00057034  (404 bytes)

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
            uStack_28 = DAT_ram_000c9a98;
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
          uStack_28 = DAT_ram_000c9a9c;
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
ram:00057034  addi -0x38,sp,sp
ram:00057038  st.w lp,0x34[sp]
ram:0005703c  st.w r24,0x28[sp]
ram:00057040  mov r7,r24
ram:00057042  zxh r24
ram:00057044  st.w r26,0x20[sp]
ram:00057048  mov r8,r26
ram:0005704a  zxh r26
ram:0005704c  st.w r22,0x30[sp]
ram:00057050  st.w r23,0x2c[sp]
ram:00057054  st.w r25,0x24[sp]
ram:00057058  st.w r28,0x18[sp]
ram:0005705c  st.w r29,0x14[sp]
ram:00057060  st.w r27,0x1c[sp]
ram:00057064  mov r6,r27
ram:00057066  ld.bu 0x80[r27],r17
ram:0005706a  mov r9,r28
ram:0005706c  zxh r28
ram:0005706e  mov 0x1,r29
ram:00057070  cmp r0,r17
ram:00057072  bne 0x0005708a
ram:00057074  jarl 0x0004e368,lp
ram:00057078  mov r10,r6
ram:0005707a  mov 0x2,r7
ram:0005707c  jarl 0x0002e1d4,lp
ram:00057080  mov 0xc9aa0,r6
ram:00057086  jr 0x0005719a
ram:0005708a  LAB_ram_0005708a: andi 0xf,r28,r15
ram:0005708e  cmp 0xf,r15
ram:00057090  bne 0x000570a6
ram:00057092  jarl 0x0004e368,lp
ram:00057096  mov r10,r6
ram:00057098  mov 0x2,r7
ram:0005709a  jarl 0x0002e1d4,lp
ram:0005709e  mov 0xc9af4,r6
ram:000570a4  br 0x0005719a
ram:000570a6  LAB_ram_000570a6: mov r27,r6
ram:000570a8  mov r26,r7
ram:000570aa  jarl 0x00056964,lp
ram:000570ae  cmp r0,r10
ram:000570b0  bne 0x0005719e
ram:000570b2  andi 0x20,r28,r10
ram:000570b6  be 0x00057146
ram:000570b8  st.b r0,0xf[sp]
ram:000570bc  andi 0xc0,r28,r12
ram:000570c0  sar 0x6,r12
ram:000570c2  mov r12,r23
ram:000570c4  zxb r23
ram:000570c6  andi 0xf00,r28,r16
ram:000570ca  sar 0x8,r16
ram:000570cc  mov r16,r26
ram:000570ce  zxb r26
ram:000570d0  andi 0xf000,r28,r12
ram:000570d4  sar 0xc,r12
ram:000570d6  mov r12,r25
ram:000570d8  zxb r25
ram:000570da  mov 0x0,r28
ram:000570dc  LAB_ram_000570dc: mov r24,r15
ram:000570de  and r29,r15
ram:000570e0  zxh r15
ram:000570e2  cmp r0,r15
ram:000570e4  be 0x00057136
ram:000570e6  movhi 0xd,r0,r14
ram:000570ea  ld.w -0x6568[r14],r14
ram:000570ee  mov r29,r7
ram:000570f0  mov r26,r8
ram:000570f2  mov r25,r9
ram:000570f4  st.w r14,0x10[sp]
ram:000570f8  st.w r23,0x0[sp]
ram:000570fc  movea 0x10,sp,r17
ram:00057100  st.w r17,0x4[sp]
ram:00057104  movea 0xf,sp,r16
ram:00057108  st.w r16,0x8[sp]
ram:0005710c  mov 0x10a9130,r6
ram:00057112  jarl 0x0005d228,lp
ram:00057116  mov r10,r22
ram:00057118  ld.bu 0xf[sp],r9
ram:0005711c  mov r27,r6
ram:0005711e  mov r26,r7
ram:00057120  mov r25,r8
ram:00057122  jarl 0x00056a14,lp
ram:00057126  cmp r0,r10
ram:00057128  bne 0x00057136
ram:0005712a  mov r27,r6
ram:0005712c  mov r22,r7
ram:0005712e  movea 0x10,sp,r8
ram:00057132  jarl 0x00056a5a,lp
ram:00057136  LAB_ram_00057136: shl 0x1,r29
ram:00057138  zxh r29
ram:0005713a  add 0x1,r28
ram:0005713c  zxb r28
ram:0005713e  addi -0x10,r28,r0
ram:00057142  bnc 0x000570dc
ram:00057144  br 0x0005719e
ram:00057146  LAB_ram_00057146: mov 0x2,r29
ram:00057148  mov 0x0,r28
ram:0005714a  LAB_ram_0005714a: mov r24,r14
ram:0005714c  and r29,r14
ram:0005714e  zxh r14
ram:00057150  cmp r0,r14
ram:00057152  be 0x0005718c
ram:00057154  movhi 0xd,r0,r13
ram:00057158  ld.w -0x6564[r13],r13
ram:0005715c  mov r29,r7
ram:0005715e  mov 0x10a9130,r6
ram:00057164  movea 0x10,sp,r8
ram:00057168  st.w r13,0x10[sp]
ram:0005716c  jarl 0x0005d328,lp
ram:00057170  mov r10,r25
ram:00057172  mov r27,r6
ram:00057174  mov r26,r7
ram:00057176  mov r29,r8
ram:00057178  jarl 0x000569bc,lp
ram:0005717c  cmp r0,r10
ram:0005717e  bne 0x0005718c
ram:00057180  mov r27,r6
ram:00057182  mov r25,r7
ram:00057184  movea 0x10,sp,r8
ram:00057188  jarl 0x00056a5a,lp
ram:0005718c  LAB_ram_0005718c: shl 0x2,r29
ram:0005718e  zxh r29
ram:00057190  add 0x1,r28
ram:00057192  zxb r28
ram:00057194  cmp 0x8,r28
ram:00057196  bc 0x0005714a
ram:00057198  br 0x0005719e
ram:0005719a  LAB_ram_0005719a: jarl 0x0002e230,lp
ram:0005719e  LAB_ram_0005719e: ld.w 0x30[sp],r22
ram:000571a2  ld.w 0x2c[sp],r23
ram:000571a6  ld.w 0x28[sp],r24
ram:000571aa  ld.w 0x24[sp],r25
ram:000571ae  ld.w 0x20[sp],r26
ram:000571b2  ld.w 0x1c[sp],r27
ram:000571b6  ld.w 0x18[sp],r28
ram:000571ba  ld.w 0x14[sp],r29
ram:000571be  ld.w 0x34[sp],lp
ram:000571c2  addi 0x38,sp,sp
ram:000571c6  jmp [lp]
*/
