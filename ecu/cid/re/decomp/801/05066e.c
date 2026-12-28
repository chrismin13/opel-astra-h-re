// FUN_ram_0005066e @ ram:0005066e  (618 bytes)

void FUN_ram_0005066e(int param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int *piVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  
  uVar2 = FuRuCom_GetNodeFusMask(param_2);
  uVar3 = Dah_GetLog();
  log_begin_module(uVar3,8);
  log_printf("DeleteFUInfostring: ecuid=0x%x \tfuInEcuMask=0x%x",param_2,uVar2);
  uVar2 = uVar2 & 0xc7ef;
  bVar7 = 0;
  do {
    bVar8 = 0;
    if ((uVar2 & 1) != 0) {
      bVar8 = bVar7;
    }
    if (bVar8 != 0) {
      uVar9 = 0;
      do {
        iVar1 = uVar9 * 100;
        if ((*(char *)(iVar1 + param_1 + 8) != '\0') && (*(byte *)(iVar1 + param_1 + 9) == bVar8)) {
          uVar3 = Dah_GetLog();
          log_begin_module(uVar3,8);
          log_printf("DeleteFUInfostring: Deleting m_pool40[%d]",uVar9,bVar8);
          iVar6 = iVar1 + param_1;
          puVar4 = (undefined2 *)
                   (**(code **)(*(int *)(iVar6 + 0xc) + 0xc))
                             (*(short *)(*(int *)(iVar6 + 0xc) + 8) + iVar6);
          *puVar4 = 0;
          *(undefined1 *)(iVar6 + 1) = 0;
          *(undefined1 *)(iVar6 + 8) = 0;
          piVar5 = (int *)CDisplayManager_Get();
          (**(code **)(*piVar5 + 0x14))
                    ((int)*(short *)(*piVar5 + 0x10) + (int)piVar5,bVar8,
                     *(undefined1 *)(iVar1 + param_1 + 10));
        }
        uVar9 = uVar9 + 1 & 0xffff;
      } while (uVar9 < 0x4b);
      uVar9 = 0;
      do {
        iVar1 = uVar9 * 0xb4;
        if ((*(char *)(iVar1 + param_1 + 0x1d54) != '\0') &&
           (*(byte *)(iVar1 + param_1 + 0x1d55) == bVar8)) {
          uVar3 = Dah_GetLog();
          log_begin_module(uVar3,8);
          log_printf("DeleteFUInfostring: Deleting m_pool80[%d]",uVar9,bVar8);
          iVar6 = iVar1 + param_1;
          puVar4 = (undefined2 *)
                   (**(code **)(*(int *)(iVar6 + 0x1d58) + 0xc))
                             ((int)*(short *)(*(int *)(iVar6 + 0x1d58) + 8) + iVar6 + 0x1d4c);
          *puVar4 = 0;
          *(undefined1 *)(iVar6 + 0x1d4d) = 0;
          *(undefined1 *)(iVar6 + 0x1d54) = 0;
          piVar5 = (int *)CDisplayManager_Get();
          (**(code **)(*piVar5 + 0x14))
                    ((int)*(short *)(*piVar5 + 0x10) + (int)piVar5,bVar8,
                     *(undefined1 *)(iVar1 + param_1 + 0x1d56));
        }
        uVar9 = uVar9 + 1 & 0xffff;
      } while (uVar9 < 6);
      uVar9 = 0;
      do {
        iVar1 = uVar9 * 100;
        if ((*(char *)(iVar1 + param_1 + 0x218c) != '\0') &&
           (*(byte *)(iVar1 + param_1 + 0x218d) == bVar8)) {
          uVar3 = Dah_GetLog();
          log_begin_module(uVar3,8);
          log_printf("DeleteFUInfostring: Deleting m_poolPopup40[%d]",uVar9,bVar8);
          iVar6 = iVar1 + param_1;
          puVar4 = (undefined2 *)
                   (**(code **)(*(int *)(iVar6 + 0x2190) + 0xc))
                             ((int)*(short *)(*(int *)(iVar6 + 0x2190) + 8) + iVar6 + 0x2184);
          *puVar4 = 0;
          *(undefined1 *)(iVar6 + 0x2185) = 0;
          *(undefined1 *)(iVar6 + 0x218c) = 0;
          piVar5 = (int *)CDisplayManager_Get();
          (**(code **)(*piVar5 + 0x34))
                    ((int)*(short *)(*piVar5 + 0x30) + (int)piVar5,bVar8,
                     *(undefined1 *)(iVar1 + param_1 + 0x218e));
        }
        uVar9 = uVar9 + 1 & 0xffff;
      } while (uVar9 < 8);
    }
    uVar2 = uVar2 >> 1;
    bVar7 = bVar7 + 1;
  } while (bVar7 < 0x10);
  return;
}


/* ---- disassembly ----
ram:0005066e  addi -0x20,sp,sp
ram:00050672  st.w lp,0x1c[sp]
ram:00050676  st.w r23,0x18[sp]
ram:0005067a  st.w r24,0x14[sp]
ram:0005067e  st.w r25,0x10[sp]
ram:00050682  st.w r26,0xc[sp]
ram:00050686  st.w r27,0x8[sp]
ram:0005068a  st.w r28,0x4[sp]
ram:0005068e  st.w r29,0x0[sp]
ram:00050692  mov r6,r28
ram:00050694  mov r7,r29
ram:00050696  zxb r29
ram:00050698  mov r29,r6
ram:0005069a  jarl 0x0006d560,lp
ram:0005069e  mov r10,r26
ram:000506a0  jarl 0x0003bda8,lp
ram:000506a4  mov r10,r6
ram:000506a6  mov 0x8,r7
ram:000506a8  jarl 0x0002e1d4,lp
ram:000506ac  mov r29,r7
ram:000506ae  mov r26,r8
ram:000506b0  mov 0xc8a60,r6
ram:000506b6  jarl 0x0002e230,lp
ram:000506ba  andi 0xc7ef,r26,r26
ram:000506be  mov 0x0,r25
ram:000506c0  LAB_ram_000506c0: mov 0x0,r27
ram:000506c2  andi 0x1,r26,r12
ram:000506c6  be 0x000506cc
ram:000506c8  mov r25,r27
ram:000506ca  zxb r27
ram:000506cc  LAB_ram_000506cc: cmp r0,r27
ram:000506ce  bne 0x000506d4
ram:000506d0  jr 0x000508a0
ram:000506d4  LAB_ram_000506d4: mov 0x0,r29
ram:000506d6  LAB_ram_000506d6: mov r29,r23
ram:000506d8  mul 0x64,r23,r0
ram:000506dc  mov r23,r10
ram:000506de  add r28,r10
ram:000506e0  ld.bu 0x8[r10],r13
ram:000506e4  cmp r0,r13
ram:000506e6  be 0x00050760
ram:000506e8  mov r23,r10
ram:000506ea  add r28,r10
ram:000506ec  ld.bu 0x9[r10],r11
ram:000506f0  cmp r27,r11
ram:000506f2  bne 0x00050760
ram:000506f4  jarl 0x0003bda8,lp
ram:000506f8  mov r10,r6
ram:000506fa  mov 0x8,r7
ram:000506fc  jarl 0x0002e1d4,lp
ram:00050700  mov r29,r7
ram:00050702  mov r27,r8
ram:00050704  mov 0xc8a08,r6
ram:0005070a  jarl 0x0002e230,lp
ram:0005070e  mov r23,r24
ram:00050710  add r28,r24
ram:00050712  ld.w 0xc[r24],r10
ram:00050716  ld.h 0x8[r10],r13
ram:0005071a  ld.w 0xc[r10],r12
ram:0005071e  mov 0x5072a,lp
ram:00050724  mov r13,r6
ram:00050726  add r24,r6
ram:00050728  jmp [r12]
ram:0005072a  st.h r0,0x0[r10]
ram:0005072e  st.b r0,0x1[r24]
ram:00050732  st.b r0,0x8[r24]
ram:00050736  jarl 0x0004e2ea,lp
ram:0005073a  add r28,r23
ram:0005073c  ld.bu 0xa[r23],r15
ram:00050740  mov r10,r11
ram:00050742  ld.w 0x0[r11],r10
ram:00050746  mov r15,r8
ram:00050748  mov r27,r16
ram:0005074a  ld.h 0x10[r10],r17
ram:0005074e  mov r16,r7
ram:00050750  ld.w 0x14[r10],r14
ram:00050754  mov 0x50760,lp
ram:0005075a  mov r17,r6
ram:0005075c  add r11,r6
ram:0005075e  jmp [r14]
ram:00050760  LAB_ram_00050760: add 0x1,r29
ram:00050762  zxh r29
ram:00050764  addi -0x4b,r29,r0
ram:00050768  bnc 0x000506d6
ram:0005076a  mov 0x0,r29
ram:0005076c  LAB_ram_0005076c: mov r29,r23
ram:0005076e  mul 0xb4,r23,r0
ram:00050772  mov r23,r11
ram:00050774  add r28,r11
ram:00050776  ld.bu 0x1d54[r11],r17
ram:0005077a  cmp r0,r17
ram:0005077c  be 0x000507fe
ram:0005077e  mov r23,r10
ram:00050780  add r28,r10
ram:00050782  ld.bu 0x1d55[r10],r14
ram:00050786  cmp r27,r14
ram:00050788  bne 0x000507fe
ram:0005078a  jarl 0x0003bda8,lp
ram:0005078e  mov r10,r6
ram:00050790  mov 0x8,r7
ram:00050792  jarl 0x0002e1d4,lp
ram:00050796  mov r29,r7
ram:00050798  mov r27,r8
ram:0005079a  mov 0xc8a34,r6
ram:000507a0  jarl 0x0002e230,lp
ram:000507a4  mov r23,r24
ram:000507a6  add r28,r24
ram:000507a8  ld.w 0x1d58[r24],r10
ram:000507ac  ld.h 0x8[r10],r15
ram:000507b0  ld.w 0xc[r10],r14
ram:000507b4  addi 0x1d4c,r24,r24
ram:000507b8  mov 0x507c4,lp
ram:000507be  mov r15,r6
ram:000507c0  add r24,r6
ram:000507c2  jmp [r14]
ram:000507c4  st.h r0,0x0[r10]
ram:000507c8  st.b r0,0x1[r24]
ram:000507cc  st.b r0,0x8[r24]
ram:000507d0  jarl 0x0004e2ea,lp
ram:000507d4  mov r10,r13
ram:000507d6  ld.w 0x0[r13],r11
ram:000507da  mov r27,r17
ram:000507dc  mov r17,r7
ram:000507de  add r28,r23
ram:000507e0  ld.w 0x14[r11],r15
ram:000507e4  ld.h 0x10[r11],r10
ram:000507e8  ld.bu 0x1d56[r23],r16
ram:000507ec  addi 0x1d4c,r23,r23
ram:000507f0  mov 0x507fe,lp
ram:000507f6  mov r10,r6
ram:000507f8  add r13,r6
ram:000507fa  mov r16,r8
ram:000507fc  jmp [r15]
ram:000507fe  LAB_ram_000507fe: add 0x1,r29
ram:00050800  zxh r29
ram:00050802  cmp 0x6,r29
ram:00050804  bc 0x0005076c
ram:00050806  mov 0x0,r29
ram:00050808  LAB_ram_00050808: mov r29,r23
ram:0005080a  mul 0x64,r23,r0
ram:0005080e  mov r23,r10
ram:00050810  add r28,r10
ram:00050812  ld.bu 0x218c[r10],r10
ram:00050816  cmp r0,r10
ram:00050818  be 0x00050898
ram:0005081a  mov r23,r10
ram:0005081c  add r28,r10
ram:0005081e  ld.bu 0x218d[r10],r15
ram:00050822  cmp r27,r15
ram:00050824  bne 0x00050898
ram:00050826  jarl 0x0003bda8,lp
ram:0005082a  mov r10,r6
ram:0005082c  mov 0x8,r7
ram:0005082e  jarl 0x0002e1d4,lp
ram:00050832  mov r29,r7
ram:00050834  mov r27,r8
ram:00050836  mov 0xc8a94,r6
ram:0005083c  jarl 0x0002e230,lp
ram:00050840  mov r23,r24
ram:00050842  add r28,r24
ram:00050844  ld.w 0x2190[r24],r10
ram:00050848  ld.h 0x8[r10],r16
ram:0005084c  ld.w 0xc[r10],r15
ram:00050850  addi 0x2184,r24,r24
ram:00050854  mov 0x50860,lp
ram:0005085a  mov r16,r6
ram:0005085c  add r24,r6
ram:0005085e  jmp [r15]
ram:00050860  st.h r0,0x0[r10]
ram:00050864  st.b r0,0x1[r24]
ram:00050868  st.b r0,0x8[r24]
ram:0005086c  jarl 0x0004e2ea,lp
ram:00050870  ld.w 0x0[r10],r12
ram:00050874  add r28,r23
ram:00050876  ld.bu 0x218e[r23],r17
ram:0005087a  addi 0x2184,r23,r23
ram:0005087e  ld.h 0x30[r12],r11
ram:00050882  ld.w 0x34[r12],r16
ram:00050886  mov r17,r8
ram:00050888  mov 0x50898,lp
ram:0005088e  mov r11,r6
ram:00050890  add r10,r6
ram:00050892  mov r27,r10
ram:00050894  mov r10,r7
ram:00050896  jmp [r16]
ram:00050898  LAB_ram_00050898: add 0x1,r29
ram:0005089a  zxh r29
ram:0005089c  cmp 0x8,r29
ram:0005089e  bc 0x00050808
ram:000508a0  LAB_ram_000508a0: shr 0x1,r26
ram:000508a2  zxh r26
ram:000508a4  add 0x1,r25
ram:000508a6  zxb r25
ram:000508a8  addi -0x10,r25,r0
ram:000508ac  bc 0x000508b2
ram:000508ae  jr 0x000506c0
ram:000508b2  LAB_ram_000508b2: ld.w 0x18[sp],r23
ram:000508b6  ld.w 0x14[sp],r24
ram:000508ba  ld.w 0x10[sp],r25
ram:000508be  ld.w 0xc[sp],r26
ram:000508c2  ld.w 0x8[sp],r27
ram:000508c6  ld.w 0x4[sp],r28
ram:000508ca  ld.w 0x0[sp],r29
ram:000508ce  ld.w 0x1c[sp],lp
ram:000508d2  addi 0x20,sp,sp
ram:000508d6  jmp [lp]
*/
