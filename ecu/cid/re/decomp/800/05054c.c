// FUN_ram_0005054c @ ram:0005054c  (618 bytes)

void FUN_ram_0005054c(int param_1,undefined1 param_2)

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
      } while (uVar9 < 0x48);
      uVar9 = 0;
      do {
        iVar1 = uVar9 * 0xb4;
        if ((*(char *)(iVar1 + param_1 + 0x1c28) != '\0') &&
           (*(byte *)(iVar1 + param_1 + 0x1c29) == bVar8)) {
          uVar3 = Dah_GetLog();
          log_begin_module(uVar3,8);
          log_printf("DeleteFUInfostring: Deleting m_pool80[%d]",uVar9,bVar8);
          iVar6 = iVar1 + param_1;
          puVar4 = (undefined2 *)
                   (**(code **)(*(int *)(iVar6 + 0x1c2c) + 0xc))
                             ((int)*(short *)(*(int *)(iVar6 + 0x1c2c) + 8) + iVar6 + 0x1c20);
          *puVar4 = 0;
          *(undefined1 *)(iVar6 + 0x1c21) = 0;
          *(undefined1 *)(iVar6 + 0x1c28) = 0;
          piVar5 = (int *)CDisplayManager_Get();
          (**(code **)(*piVar5 + 0x14))
                    ((int)*(short *)(*piVar5 + 0x10) + (int)piVar5,bVar8,
                     *(undefined1 *)(iVar1 + param_1 + 0x1c2a));
        }
        uVar9 = uVar9 + 1 & 0xffff;
      } while (uVar9 < 6);
      uVar9 = 0;
      do {
        iVar1 = uVar9 * 100;
        if ((*(char *)(iVar1 + param_1 + 0x2060) != '\0') &&
           (*(byte *)(iVar1 + param_1 + 0x2061) == bVar8)) {
          uVar3 = Dah_GetLog();
          log_begin_module(uVar3,8);
          log_printf("DeleteFUInfostring: Deleting m_poolPopup40[%d]",uVar9,bVar8);
          iVar6 = iVar1 + param_1;
          puVar4 = (undefined2 *)
                   (**(code **)(*(int *)(iVar6 + 0x2064) + 0xc))
                             ((int)*(short *)(*(int *)(iVar6 + 0x2064) + 8) + iVar6 + 0x2058);
          *puVar4 = 0;
          *(undefined1 *)(iVar6 + 0x2059) = 0;
          *(undefined1 *)(iVar6 + 0x2060) = 0;
          piVar5 = (int *)CDisplayManager_Get();
          (**(code **)(*piVar5 + 0x34))
                    ((int)*(short *)(*piVar5 + 0x30) + (int)piVar5,bVar8,
                     *(undefined1 *)(iVar1 + param_1 + 0x2062));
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
ram:0005054c  addi -0x20,sp,sp
ram:00050550  st.w lp,0x1c[sp]
ram:00050554  st.w r23,0x18[sp]
ram:00050558  st.w r24,0x14[sp]
ram:0005055c  st.w r25,0x10[sp]
ram:00050560  st.w r26,0xc[sp]
ram:00050564  st.w r27,0x8[sp]
ram:00050568  st.w r28,0x4[sp]
ram:0005056c  st.w r29,0x0[sp]
ram:00050570  mov r6,r28
ram:00050572  mov r7,r29
ram:00050574  zxb r29
ram:00050576  mov r29,r6
ram:00050578  jarl 0x0006d3bc,lp
ram:0005057c  mov r10,r26
ram:0005057e  jarl 0x0003bd8a,lp
ram:00050582  mov r10,r6
ram:00050584  mov 0x8,r7
ram:00050586  jarl 0x0002e1c2,lp
ram:0005058a  mov r29,r7
ram:0005058c  mov r26,r8
ram:0005058e  mov 0xc7b24,r6
ram:00050594  jarl 0x0002e21e,lp
ram:00050598  andi 0xc7ef,r26,r26
ram:0005059c  mov 0x0,r25
ram:0005059e  LAB_ram_0005059e: mov 0x0,r27
ram:000505a0  andi 0x1,r26,r12
ram:000505a4  be 0x000505aa
ram:000505a6  mov r25,r27
ram:000505a8  zxb r27
ram:000505aa  LAB_ram_000505aa: cmp r0,r27
ram:000505ac  bne 0x000505b2
ram:000505ae  jr 0x0005077e
ram:000505b2  LAB_ram_000505b2: mov 0x0,r29
ram:000505b4  LAB_ram_000505b4: mov r29,r23
ram:000505b6  mul 0x64,r23,r0
ram:000505ba  mov r23,r10
ram:000505bc  add r28,r10
ram:000505be  ld.bu 0x8[r10],r13
ram:000505c2  cmp r0,r13
ram:000505c4  be 0x0005063e
ram:000505c6  mov r23,r10
ram:000505c8  add r28,r10
ram:000505ca  ld.bu 0x9[r10],r11
ram:000505ce  cmp r27,r11
ram:000505d0  bne 0x0005063e
ram:000505d2  jarl 0x0003bd8a,lp
ram:000505d6  mov r10,r6
ram:000505d8  mov 0x8,r7
ram:000505da  jarl 0x0002e1c2,lp
ram:000505de  mov r29,r7
ram:000505e0  mov r27,r8
ram:000505e2  mov 0xc7acc,r6
ram:000505e8  jarl 0x0002e21e,lp
ram:000505ec  mov r23,r24
ram:000505ee  add r28,r24
ram:000505f0  ld.w 0xc[r24],r10
ram:000505f4  ld.h 0x8[r10],r13
ram:000505f8  ld.w 0xc[r10],r12
ram:000505fc  mov 0x50608,lp
ram:00050602  mov r13,r6
ram:00050604  add r24,r6
ram:00050606  jmp [r12]
ram:00050608  st.h r0,0x0[r10]
ram:0005060c  st.b r0,0x1[r24]
ram:00050610  st.b r0,0x8[r24]
ram:00050614  jarl 0x0004e1e0,lp
ram:00050618  add r28,r23
ram:0005061a  ld.bu 0xa[r23],r15
ram:0005061e  mov r10,r11
ram:00050620  ld.w 0x0[r11],r10
ram:00050624  mov r15,r8
ram:00050626  mov r27,r16
ram:00050628  ld.h 0x10[r10],r17
ram:0005062c  mov r16,r7
ram:0005062e  ld.w 0x14[r10],r14
ram:00050632  mov 0x5063e,lp
ram:00050638  mov r17,r6
ram:0005063a  add r11,r6
ram:0005063c  jmp [r14]
ram:0005063e  LAB_ram_0005063e: add 0x1,r29
ram:00050640  zxh r29
ram:00050642  addi -0x48,r29,r0
ram:00050646  bnc 0x000505b4
ram:00050648  mov 0x0,r29
ram:0005064a  LAB_ram_0005064a: mov r29,r23
ram:0005064c  mul 0xb4,r23,r0
ram:00050650  mov r23,r11
ram:00050652  add r28,r11
ram:00050654  ld.bu 0x1c28[r11],r17
ram:00050658  cmp r0,r17
ram:0005065a  be 0x000506dc
ram:0005065c  mov r23,r10
ram:0005065e  add r28,r10
ram:00050660  ld.bu 0x1c29[r10],r14
ram:00050664  cmp r27,r14
ram:00050666  bne 0x000506dc
ram:00050668  jarl 0x0003bd8a,lp
ram:0005066c  mov r10,r6
ram:0005066e  mov 0x8,r7
ram:00050670  jarl 0x0002e1c2,lp
ram:00050674  mov r29,r7
ram:00050676  mov r27,r8
ram:00050678  mov 0xc7af8,r6
ram:0005067e  jarl 0x0002e21e,lp
ram:00050682  mov r23,r24
ram:00050684  add r28,r24
ram:00050686  ld.w 0x1c2c[r24],r10
ram:0005068a  ld.h 0x8[r10],r15
ram:0005068e  ld.w 0xc[r10],r14
ram:00050692  addi 0x1c20,r24,r24
ram:00050696  mov 0x506a2,lp
ram:0005069c  mov r15,r6
ram:0005069e  add r24,r6
ram:000506a0  jmp [r14]
ram:000506a2  st.h r0,0x0[r10]
ram:000506a6  st.b r0,0x1[r24]
ram:000506aa  st.b r0,0x8[r24]
ram:000506ae  jarl 0x0004e1e0,lp
ram:000506b2  mov r10,r13
ram:000506b4  ld.w 0x0[r13],r11
ram:000506b8  mov r27,r17
ram:000506ba  mov r17,r7
ram:000506bc  add r28,r23
ram:000506be  ld.w 0x14[r11],r15
ram:000506c2  ld.h 0x10[r11],r10
ram:000506c6  ld.bu 0x1c2a[r23],r16
ram:000506ca  addi 0x1c20,r23,r23
ram:000506ce  mov 0x506dc,lp
ram:000506d4  mov r10,r6
ram:000506d6  add r13,r6
ram:000506d8  mov r16,r8
ram:000506da  jmp [r15]
ram:000506dc  LAB_ram_000506dc: add 0x1,r29
ram:000506de  zxh r29
ram:000506e0  cmp 0x6,r29
ram:000506e2  bc 0x0005064a
ram:000506e4  mov 0x0,r29
ram:000506e6  LAB_ram_000506e6: mov r29,r23
ram:000506e8  mul 0x64,r23,r0
ram:000506ec  mov r23,r10
ram:000506ee  add r28,r10
ram:000506f0  ld.bu 0x2060[r10],r10
ram:000506f4  cmp r0,r10
ram:000506f6  be 0x00050776
ram:000506f8  mov r23,r10
ram:000506fa  add r28,r10
ram:000506fc  ld.bu 0x2061[r10],r15
ram:00050700  cmp r27,r15
ram:00050702  bne 0x00050776
ram:00050704  jarl 0x0003bd8a,lp
ram:00050708  mov r10,r6
ram:0005070a  mov 0x8,r7
ram:0005070c  jarl 0x0002e1c2,lp
ram:00050710  mov r29,r7
ram:00050712  mov r27,r8
ram:00050714  mov 0xc7b58,r6
ram:0005071a  jarl 0x0002e21e,lp
ram:0005071e  mov r23,r24
ram:00050720  add r28,r24
ram:00050722  ld.w 0x2064[r24],r10
ram:00050726  ld.h 0x8[r10],r16
ram:0005072a  ld.w 0xc[r10],r15
ram:0005072e  addi 0x2058,r24,r24
ram:00050732  mov 0x5073e,lp
ram:00050738  mov r16,r6
ram:0005073a  add r24,r6
ram:0005073c  jmp [r15]
ram:0005073e  st.h r0,0x0[r10]
ram:00050742  st.b r0,0x1[r24]
ram:00050746  st.b r0,0x8[r24]
ram:0005074a  jarl 0x0004e1e0,lp
ram:0005074e  ld.w 0x0[r10],r12
ram:00050752  add r28,r23
ram:00050754  ld.bu 0x2062[r23],r17
ram:00050758  addi 0x2058,r23,r23
ram:0005075c  ld.h 0x30[r12],r11
ram:00050760  ld.w 0x34[r12],r16
ram:00050764  mov r17,r8
ram:00050766  mov 0x50776,lp
ram:0005076c  mov r11,r6
ram:0005076e  add r10,r6
ram:00050770  mov r27,r10
ram:00050772  mov r10,r7
ram:00050774  jmp [r16]
ram:00050776  LAB_ram_00050776: add 0x1,r29
ram:00050778  zxh r29
ram:0005077a  cmp 0x8,r29
ram:0005077c  bc 0x000506e6
ram:0005077e  LAB_ram_0005077e: shr 0x1,r26
ram:00050780  zxh r26
ram:00050782  add 0x1,r25
ram:00050784  zxb r25
ram:00050786  addi -0x10,r25,r0
ram:0005078a  bc 0x00050790
ram:0005078c  jr 0x0005059e
ram:00050790  LAB_ram_00050790: ld.w 0x18[sp],r23
ram:00050794  ld.w 0x14[sp],r24
ram:00050798  ld.w 0x10[sp],r25
ram:0005079c  ld.w 0xc[sp],r26
ram:000507a0  ld.w 0x8[sp],r27
ram:000507a4  ld.w 0x4[sp],r28
ram:000507a8  ld.w 0x0[sp],r29
ram:000507ac  ld.w 0x1c[sp],lp
ram:000507b0  addi 0x20,sp,sp
ram:000507b4  jmp [lp]
*/
