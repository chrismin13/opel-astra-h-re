// WOD_SetInfoTexts @ ram:00050fa0  (490 bytes)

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
      *(undefined4 *)(pbVar4 + 4) = DAT_ram_010d48d4;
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
ram:00050fa0  addi -0x28,sp,sp
ram:00050fa4  st.w lp,0x24[sp]
ram:00050fa8  st.w r22,0x20[sp]
ram:00050fac  st.w r23,0x1c[sp]
ram:00050fb0  st.w r24,0x18[sp]
ram:00050fb4  st.w r25,0x14[sp]
ram:00050fb8  st.w r26,0x10[sp]
ram:00050fbc  st.w r27,0xc[sp]
ram:00050fc0  st.w r28,0x8[sp]
ram:00050fc4  st.w r29,0x4[sp]
ram:00050fc8  mov r7,r27
ram:00050fca  zxb r27
ram:00050fcc  mov r8,r22
ram:00050fce  mov r9,r23
ram:00050fd0  zxh r23
ram:00050fd2  mov 0x0,r28
ram:00050fd4  mov r27,r6
ram:00050fd6  jarl 0x0006dc72,lp
ram:00050fda  cmp r0,r10
ram:00050fdc  bne 0x00050fe2
ram:00050fde  jr 0x00051160
ram:00050fe2  LAB_ram_00050fe2: jr 0x00051156
ram:00050fe6  LAB_ram_00050fe6: addi 0x1,r28,r14
ram:00050fea  cmp r23,r14
ram:00050fec  blt 0x0005100a
ram:00050fee  jarl 0x0003bda8,lp
ram:00050ff2  mov r10,r6
ram:00050ff4  mov 0x2,r7
ram:00050ff6  jarl 0x0002e1d4,lp
ram:00050ffa  mov 0xc8be0,r6
ram:00051000  jarl 0x0002e230,lp
ram:00051004  mov 0x0,r10
ram:00051006  jr 0x00051160
ram:0005100a  LAB_ram_0005100a: mov r28,r25
ram:0005100c  add r22,r25
ram:0005100e  ld.bu 0x1[r25],r24
ram:00051012  mov r28,r17
ram:00051014  mov r24,r11
ram:00051016  shl 0x1,r11
ram:00051018  add r11,r17
ram:0005101a  addi 0x2,r17,r15
ram:0005101e  cmp r23,r15
ram:00051020  ble 0x0005103e
ram:00051022  jarl 0x0003bda8,lp
ram:00051026  mov r10,r6
ram:00051028  mov 0x2,r7
ram:0005102a  jarl 0x0002e1d4,lp
ram:0005102e  mov 0xc8c10,r6
ram:00051034  jarl 0x0002e230,lp
ram:00051038  mov 0x0,r10
ram:0005103a  jr 0x00051160
ram:0005103e  LAB_ram_0005103e: mov r28,r13
ram:00051040  add r22,r13
ram:00051042  ld.bu 0x0[r13],r29
ram:00051046  addi -0x36,r29,r12
ram:0005104a  addi -0x4a,r12,r0
ram:0005104e  bnc 0x00051060
ram:00051050  addi -0x80,r29,r0
ram:00051054  bnc 0x0005107c
ram:00051056  addi -0x80,r29,r17
ram:0005105a  addi -0x35,r17,r0
ram:0005105e  ble 0x0005107c
ram:00051060  LAB_ram_00051060: jarl 0x0003bda8,lp
ram:00051064  mov r10,r6
ram:00051066  mov 0x2,r7
ram:00051068  jarl 0x0002e1d4,lp
ram:0005106c  mov r29,r7
ram:0005106e  mov 0xc8c34,r6
ram:00051074  jarl 0x0002e230,lp
ram:00051078  mov 0x0,r10
ram:0005107a  br 0x00051160
ram:0005107c  LAB_ram_0005107c: mov r27,r7
ram:0005107e  mov r29,r8
ram:00051080  mov 0x10a5c00,r6
ram:00051086  jarl 0x00050be8,lp
ram:0005108a  mov r10,r26
ram:0005108c  cmp r0,r26
ram:0005108e  bne 0x000510ae
ram:00051090  jarl 0x0003bda8,lp
ram:00051094  mov r10,r6
ram:00051096  mov 0x2,r7
ram:00051098  jarl 0x0002e1d4,lp
ram:0005109c  mov r29,r7
ram:0005109e  mov r27,r8
ram:000510a0  mov 0xc8bac,r6
ram:000510a6  jarl 0x0002e230,lp
ram:000510aa  mov 0x0,r10
ram:000510ac  br 0x00051160
ram:000510ae  LAB_ram_000510ae: ld.bu 0x0[r26],r10
ram:000510b2  cmp r10,r24
ram:000510b4  bnh 0x000510d8
ram:000510b6  jarl 0x0003bda8,lp
ram:000510ba  mov r10,r6
ram:000510bc  mov 0x2,r7
ram:000510be  jarl 0x0002e1d4,lp
ram:000510c2  ld.bu 0x0[r26],r9
ram:000510c6  mov r24,r7
ram:000510c8  mov r29,r8
ram:000510ca  mov 0xc8c54,r6
ram:000510d0  jarl 0x0002e230,lp
ram:000510d4  ld.bu 0x0[r26],r24
ram:000510d8  LAB_ram_000510d8: addi 0x2,r25,r7
ram:000510dc  movhi 0x10d,r0,r10
ram:000510e0  ld.w 0x48d4[r10],r10
ram:000510e4  mov r26,r6
ram:000510e6  mov r24,r8
ram:000510e8  mov r27,r9
ram:000510ea  st.w r10,0x4[r26]
ram:000510ee  st.w r29,0x0[sp]
ram:000510f2  jarl 0x00050cee,lp
ram:000510f6  andi 0x80,r29,r11
ram:000510fa  be 0x00051122
ram:000510fc  jarl 0x0004e2ea,lp
ram:00051100  ld.w 0x0[r10],r13
ram:00051104  mov r27,r11
ram:00051106  ld.h 0x28[r13],r12
ram:0005110a  ld.w 0x2c[r13],r17
ram:0005110e  mov r11,r7
ram:00051110  mov 0x51120,lp
ram:00051116  mov r12,r6
ram:00051118  add r10,r6
ram:0005111a  mov r29,r10
ram:0005111c  mov r10,r8
ram:0005111e  jmp [r17]
ram:00051120  br 0x00051148
ram:00051122  LAB_ram_00051122: jarl 0x0004e2ea,lp
ram:00051126  mov r10,r11
ram:00051128  ld.w 0x0[r11],r10
ram:0005112c  mov r27,r14
ram:0005112e  mov r14,r7
ram:00051130  ld.h 0x10[r10],r15
ram:00051134  ld.w 0x14[r10],r12
ram:00051138  mov 0x51148,lp
ram:0005113e  mov r29,r13
ram:00051140  mov r15,r6
ram:00051142  add r11,r6
ram:00051144  mov r13,r8
ram:00051146  jmp [r12]
ram:00051148  LAB_ram_00051148: ld.bu 0x1[r25],r17
ram:0005114c  shl 0x1,r17
ram:0005114e  addi 0x2,r17,r16
ram:00051152  add r16,r28
ram:00051154  zxh r28
ram:00051156  LAB_ram_00051156: cmp r23,r28
ram:00051158  bnc 0x0005115e
ram:0005115a  jr 0x00050fe6
ram:0005115e  LAB_ram_0005115e: mov 0x1,r10
ram:00051160  LAB_ram_00051160: ld.w 0x20[sp],r22
ram:00051164  ld.w 0x1c[sp],r23
ram:00051168  ld.w 0x18[sp],r24
ram:0005116c  ld.w 0x14[sp],r25
ram:00051170  ld.w 0x10[sp],r26
ram:00051174  ld.w 0xc[sp],r27
ram:00051178  ld.w 0x8[sp],r28
ram:0005117c  ld.w 0x4[sp],r29
ram:00051180  ld.w 0x24[sp],lp
ram:00051184  addi 0x28,sp,sp
ram:00051188  jmp [lp]
*/
