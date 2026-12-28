// WOD_SetInfoTexts @ ram:00050e7e  (490 bytes)

/* message 40/C0: list of [type, length, UTF-16 text]; types 36..7F and above B4 (except B5) are
   illegal; too long is cut */

undefined4 WOD_SetInfoTexts(undefined4 param_1,undefined1 param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  param_4 = param_4 & 0xffff;
  uVar7 = 0;
  iVar2 = FuRuCom_IsFuActive(param_2);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    for (; uVar7 < param_4; uVar7 = uVar7 + (uint)*(byte *)(iVar2 + 1) * 2 + 2 & 0xffff) {
      if (param_4 <= uVar7 + 1) {
        uVar3 = Dah_GetLog();
        log_begin_module(uVar3,2);
        log_printf("Infostring length field is beyond WODData end");
        return 0;
      }
      iVar2 = uVar7 + param_3;
      uVar6 = (uint)*(byte *)(iVar2 + 1);
      if (param_4 < uVar7 + uVar6 * 2 + 2) {
        uVar3 = Dah_GetLog();
        log_begin_module(uVar3,2);
        log_printf("Infostring exceeds WODData length");
        return 0;
      }
      bVar1 = *(byte *)(uVar7 + param_3);
      uVar8 = (uint)bVar1;
      if ((uVar8 - 0x36 < 0x4a) || ((0x7f < uVar8 && (0x34 < (int)(uVar8 - 0x80) && uVar8 != 0xb5)))
         ) {
        uVar3 = Dah_GetLog();
        log_begin_module(uVar3,2);
        log_printf("Illegal infostring type: 0x%x",uVar8);
        return 0;
      }
      pbVar4 = (byte *)InfoTexts_Find(&DAT_ram_010a5c00,param_2,uVar8);
      if (pbVar4 == (byte *)0x0) {
        uVar3 = Dah_GetLog();
        log_begin_module(uVar3,2);
        log_printf("Infostring type (0x%x) not valid for this FU (0x%x)",uVar8,param_2);
        return 0;
      }
      if (*pbVar4 < uVar6) {
        uVar3 = Dah_GetLog();
        log_begin_module(uVar3,2);
        log_printf("Illegal length (%d) for infostring type: 0x%x length truncated to (%d)",uVar6,
                   uVar8,*pbVar4);
        uVar6 = (uint)*pbVar4;
      }
      *(undefined4 *)(pbVar4 + 4) = DAT_ram_010d3fac;
      CInfoText_Set(pbVar4,iVar2 + 2,uVar6,param_2,uVar8);
      if ((bVar1 & 0x80) == 0) {
        piVar5 = (int *)CDisplayManager_Get();
        (**(code **)(*piVar5 + 0x14))((int)*(short *)(*piVar5 + 0x10) + (int)piVar5,param_2,uVar8);
      }
      else {
        piVar5 = (int *)CDisplayManager_Get();
        (**(code **)(*piVar5 + 0x2c))((int)*(short *)(*piVar5 + 0x28) + (int)piVar5,param_2,uVar8);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00050e7e  addi -0x28,sp,sp
ram:00050e82  st.w lp,0x24[sp]
ram:00050e86  st.w r22,0x20[sp]
ram:00050e8a  st.w r23,0x1c[sp]
ram:00050e8e  st.w r24,0x18[sp]
ram:00050e92  st.w r25,0x14[sp]
ram:00050e96  st.w r26,0x10[sp]
ram:00050e9a  st.w r27,0xc[sp]
ram:00050e9e  st.w r28,0x8[sp]
ram:00050ea2  st.w r29,0x4[sp]
ram:00050ea6  mov r7,r27
ram:00050ea8  zxb r27
ram:00050eaa  mov r8,r22
ram:00050eac  mov r9,r23
ram:00050eae  zxh r23
ram:00050eb0  mov 0x0,r28
ram:00050eb2  mov r27,r6
ram:00050eb4  jarl 0x0006dace,lp
ram:00050eb8  cmp r0,r10
ram:00050eba  bne 0x00050ec0
ram:00050ebc  jr 0x0005103e
ram:00050ec0  LAB_ram_00050ec0: jr 0x00051034
ram:00050ec4  LAB_ram_00050ec4: addi 0x1,r28,r14
ram:00050ec8  cmp r23,r14
ram:00050eca  blt 0x00050ee8
ram:00050ecc  jarl 0x0003bd8a,lp
ram:00050ed0  mov r10,r6
ram:00050ed2  mov 0x2,r7
ram:00050ed4  jarl 0x0002e1c2,lp
ram:00050ed8  mov 0xc7ca4,r6
ram:00050ede  jarl 0x0002e21e,lp
ram:00050ee2  mov 0x0,r10
ram:00050ee4  jr 0x0005103e
ram:00050ee8  LAB_ram_00050ee8: mov r28,r25
ram:00050eea  add r22,r25
ram:00050eec  ld.bu 0x1[r25],r24
ram:00050ef0  mov r28,r17
ram:00050ef2  mov r24,r11
ram:00050ef4  shl 0x1,r11
ram:00050ef6  add r11,r17
ram:00050ef8  addi 0x2,r17,r15
ram:00050efc  cmp r23,r15
ram:00050efe  ble 0x00050f1c
ram:00050f00  jarl 0x0003bd8a,lp
ram:00050f04  mov r10,r6
ram:00050f06  mov 0x2,r7
ram:00050f08  jarl 0x0002e1c2,lp
ram:00050f0c  mov 0xc7cd4,r6
ram:00050f12  jarl 0x0002e21e,lp
ram:00050f16  mov 0x0,r10
ram:00050f18  jr 0x0005103e
ram:00050f1c  LAB_ram_00050f1c: mov r28,r13
ram:00050f1e  add r22,r13
ram:00050f20  ld.bu 0x0[r13],r29
ram:00050f24  addi -0x36,r29,r12
ram:00050f28  addi -0x4a,r12,r0
ram:00050f2c  bnc 0x00050f3e
ram:00050f2e  addi -0x80,r29,r0
ram:00050f32  bnc 0x00050f5a
ram:00050f34  addi -0x80,r29,r17
ram:00050f38  addi -0x35,r17,r0
ram:00050f3c  ble 0x00050f5a
ram:00050f3e  LAB_ram_00050f3e: jarl 0x0003bd8a,lp
ram:00050f42  mov r10,r6
ram:00050f44  mov 0x2,r7
ram:00050f46  jarl 0x0002e1c2,lp
ram:00050f4a  mov r29,r7
ram:00050f4c  mov 0xc7cf8,r6
ram:00050f52  jarl 0x0002e21e,lp
ram:00050f56  mov 0x0,r10
ram:00050f58  br 0x0005103e
ram:00050f5a  LAB_ram_00050f5a: mov r27,r7
ram:00050f5c  mov r29,r8
ram:00050f5e  mov 0x10a5c00,r6
ram:00050f64  jarl 0x00050ac6,lp
ram:00050f68  mov r10,r26
ram:00050f6a  cmp r0,r26
ram:00050f6c  bne 0x00050f8c
ram:00050f6e  jarl 0x0003bd8a,lp
ram:00050f72  mov r10,r6
ram:00050f74  mov 0x2,r7
ram:00050f76  jarl 0x0002e1c2,lp
ram:00050f7a  mov r29,r7
ram:00050f7c  mov r27,r8
ram:00050f7e  mov 0xc7c70,r6
ram:00050f84  jarl 0x0002e21e,lp
ram:00050f88  mov 0x0,r10
ram:00050f8a  br 0x0005103e
ram:00050f8c  LAB_ram_00050f8c: ld.bu 0x0[r26],r10
ram:00050f90  cmp r10,r24
ram:00050f92  bnh 0x00050fb6
ram:00050f94  jarl 0x0003bd8a,lp
ram:00050f98  mov r10,r6
ram:00050f9a  mov 0x2,r7
ram:00050f9c  jarl 0x0002e1c2,lp
ram:00050fa0  ld.bu 0x0[r26],r9
ram:00050fa4  mov r24,r7
ram:00050fa6  mov r29,r8
ram:00050fa8  mov 0xc7d18,r6
ram:00050fae  jarl 0x0002e21e,lp
ram:00050fb2  ld.bu 0x0[r26],r24
ram:00050fb6  LAB_ram_00050fb6: addi 0x2,r25,r7
ram:00050fba  movhi 0x10d,r0,r10
ram:00050fbe  ld.w 0x3fac[r10],r10
ram:00050fc2  mov r26,r6
ram:00050fc4  mov r24,r8
ram:00050fc6  mov r27,r9
ram:00050fc8  st.w r10,0x4[r26]
ram:00050fcc  st.w r29,0x0[sp]
ram:00050fd0  jarl 0x00050bcc,lp
ram:00050fd4  andi 0x80,r29,r11
ram:00050fd8  be 0x00051000
ram:00050fda  jarl 0x0004e1e0,lp
ram:00050fde  ld.w 0x0[r10],r13
ram:00050fe2  mov r27,r11
ram:00050fe4  ld.h 0x28[r13],r12
ram:00050fe8  ld.w 0x2c[r13],r17
ram:00050fec  mov r11,r7
ram:00050fee  mov 0x50ffe,lp
ram:00050ff4  mov r12,r6
ram:00050ff6  add r10,r6
ram:00050ff8  mov r29,r10
ram:00050ffa  mov r10,r8
ram:00050ffc  jmp [r17]
ram:00050ffe  br 0x00051026
ram:00051000  LAB_ram_00051000: jarl 0x0004e1e0,lp
ram:00051004  mov r10,r11
ram:00051006  ld.w 0x0[r11],r10
ram:0005100a  mov r27,r14
ram:0005100c  mov r14,r7
ram:0005100e  ld.h 0x10[r10],r15
ram:00051012  ld.w 0x14[r10],r12
ram:00051016  mov 0x51026,lp
ram:0005101c  mov r29,r13
ram:0005101e  mov r15,r6
ram:00051020  add r11,r6
ram:00051022  mov r13,r8
ram:00051024  jmp [r12]
ram:00051026  LAB_ram_00051026: ld.bu 0x1[r25],r17
ram:0005102a  shl 0x1,r17
ram:0005102c  addi 0x2,r17,r16
ram:00051030  add r16,r28
ram:00051032  zxh r28
ram:00051034  LAB_ram_00051034: cmp r23,r28
ram:00051036  bnc 0x0005103c
ram:00051038  jr 0x00050ec4
ram:0005103c  LAB_ram_0005103c: mov 0x1,r10
ram:0005103e  LAB_ram_0005103e: ld.w 0x20[sp],r22
ram:00051042  ld.w 0x1c[sp],r23
ram:00051046  ld.w 0x18[sp],r24
ram:0005104a  ld.w 0x14[sp],r25
ram:0005104e  ld.w 0x10[sp],r26
ram:00051052  ld.w 0xc[sp],r27
ram:00051056  ld.w 0x8[sp],r28
ram:0005105a  ld.w 0x4[sp],r29
ram:0005105e  ld.w 0x24[sp],lp
ram:00051062  addi 0x28,sp,sp
ram:00051066  jmp [lp]
*/
