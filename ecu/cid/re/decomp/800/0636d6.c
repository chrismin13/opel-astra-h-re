// CTypewriter_HandleTemplate @ ram:000636d6  (470 bytes)

/* takes position, font and type from the page template */

undefined4 CTypewriter_HandleTemplate(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  undefined2 auStack_28 [4];
  undefined4 uStack_20;
  short *psStack_1c;
  
  iVar4 = *(int *)(*(int *)(param_2 + 4) + 0xc);
  *(int *)(param_1 + 0x488) = iVar4;
  if (iVar4 != 0) {
    for (uVar5 = 0; uVar5 < *(ushort *)(*(int *)(param_1 + 0x488) + 8); uVar5 = uVar5 + 1 & 0xff) {
      iVar6 = 0;
      uStack_20 = 0;
      psStack_1c = (short *)0x0;
      iVar2 = Tpl_ItemType(&g_template_db,*(undefined4 *)(param_1 + 0x488),uVar5);
      iVar4 = param_1;
      if (iVar2 == 6) {
        psStack_1c = (short *)Tpl_MenuItem(&g_template_db,*(undefined4 *)(param_1 + 0x488),uVar5);
        uStack_20 = 3;
        if (uVar5 == 0xc) {
          iVar6 = param_1 + 0xca4;
          iVar4 = 0;
        }
        else {
          iVar2 = CDisplayManager_Get();
          iVar6 = Pool_GetMenuItem(iVar2 + 4,*(undefined4 *)(param_1 + 0x78));
        }
      }
      else if (iVar2 == 0x10) {
        psStack_1c = (short *)Tpl_TypewriterItem(&g_template_db,*(undefined4 *)(param_1 + 0x488),
                                                 uVar5);
        uStack_20 = 1;
        iVar6 = Pool_NewNaviPic_copy(param_1 + 0x188);
      }
      if ((iVar6 == 0) || (psStack_1c == (short *)0x0)) {
        uVar3 = CDisplayManager_GetLog();
        log_begin_module(uVar3,1);
        log_printf("CTypewriter::HandleTemplate - Control %d could not be created.",uVar5 + 1);
      }
      else {
        (**(code **)(*(int *)(iVar6 + 0x2c) + 0x54))
                  (*(short *)(*(int *)(iVar6 + 0x2c) + 0x50) + iVar6,(int)*psStack_1c,
                   (int)psStack_1c[1],psStack_1c[2],psStack_1c[3],0,iVar4);
        if (iVar4 == 0) {
          iVar4 = CDisplayManager_Get();
          uVar1 = CMenuPanel_TitleItem_copy_f(iVar4 + 0x15da4);
          uVar3 = CCtrlPanel_Item(iVar4 + 0x15da4,uVar1);
          CWnd_InsertBefore(iVar6,uVar3);
        }
        (**(code **)(*(int *)(iVar6 + 0x2c) + 0xf4))
                  (*(short *)(*(int *)(iVar6 + 0x2c) + 0xf0) + iVar6);
        *(undefined4 *)(iVar6 + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
        CCtrl_ApplyTemplate(iVar6,&uStack_20);
        CTypewriter_AddControl(param_1,iVar6);
      }
    }
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x428) + 0x2c);
  *(int *)(param_1 + 0xd80) = param_1;
  (**(code **)(iVar4 + 0x4c))(auStack_28,(int)*(short *)(iVar4 + 0x48) + *(int *)(param_1 + 0x428));
  *(undefined2 *)(param_1 + 0xca2) = auStack_28[0];
  return 1;
}


/* ---- disassembly ----
ram:000636d6  addi -0x34,sp,sp
ram:000636da  st.w lp,0x30[sp]
ram:000636de  st.w r25,0x2c[sp]
ram:000636e2  st.w r26,0x28[sp]
ram:000636e6  st.w r27,0x24[sp]
ram:000636ea  st.w r28,0x20[sp]
ram:000636ee  st.w r29,0x1c[sp]
ram:000636f2  ld.w 0x4[r7],r16
ram:000636f6  ld.w 0xc[r16],r16
ram:000636fa  mov r6,r29
ram:000636fc  cmp r0,r16
ram:000636fe  st.w r16,0x488[r29]
ram:00063702  bne 0x00063708
ram:00063704  jr 0x00063860
ram:00063708  LAB_ram_00063708: mov 0x0,r27
ram:0006370a  jr 0x00063850
ram:0006370e  LAB_ram_0006370e: mov 0x0,r28
ram:00063710  mov r29,r26
ram:00063712  st.w r0,0x14[sp]
ram:00063716  st.w r0,0x18[sp]
ram:0006371a  ld.w 0x488[r29],r7
ram:0006371e  mov 0x10a9004,r25
ram:00063724  mov r25,r6
ram:00063726  mov r27,r8
ram:00063728  jarl 0x0005d70c,lp
ram:0006372c  cmp 0x6,r10
ram:0006372e  be 0x00063758
ram:00063730  addi -0x10,r10,r0
ram:00063734  bne 0x0006378c
ram:00063736  ld.w 0x488[r29],r7
ram:0006373a  mov r27,r8
ram:0006373c  mov r25,r6
ram:0006373e  jarl 0x0005d72c,lp
ram:00063742  mov 0x1,r11
ram:00063744  st.w r11,0x14[sp]
ram:00063748  st.w r10,0x18[sp]
ram:0006374c  movea 0x188,r29,r6
ram:00063750  jarl 0x0006288e,lp
ram:00063754  mov r10,r28
ram:00063756  br 0x0006378c
ram:00063758  LAB_ram_00063758: ld.w 0x488[r29],r7
ram:0006375c  mov r27,r8
ram:0006375e  mov r25,r6
ram:00063760  jarl 0x0005d908,lp
ram:00063764  mov 0x3,r17
ram:00063766  st.w r17,0x14[sp]
ram:0006376a  st.w r10,0x18[sp]
ram:0006376e  cmp 0xc,r27
ram:00063770  be 0x00063786
ram:00063772  jarl 0x0004e1e0,lp
ram:00063776  ld.w 0x78[r29],r7
ram:0006377a  movea 0x4,r10,r6
ram:0006377e  jarl 0x0004b9ee,lp
ram:00063782  mov r10,r28
ram:00063784  br 0x0006378c
ram:00063786  LAB_ram_00063786: movea 0xca4,r29,r28
ram:0006378a  mov 0x0,r26
ram:0006378c  LAB_ram_0006378c: cmp r0,r28
ram:0006378e  be 0x00063832
ram:00063790  ld.w 0x18[sp],r10
ram:00063794  cmp r0,r10
ram:00063796  be 0x00063832
ram:00063798  ld.w 0x2c[r28],r16
ram:0006379c  ld.h 0x0[r10],r13
ram:000637a0  ld.h 0x2[r10],r12
ram:000637a4  ld.hu 0x4[r10],r11
ram:000637a8  ld.h 0x50[r16],r14
ram:000637ac  ld.hu 0x6[r10],r10
ram:000637b0  mov r13,r7
ram:000637b2  st.w r0,0x4[sp]
ram:000637b6  mov r14,r6
ram:000637b8  add r28,r6
ram:000637ba  st.w r10,0x0[sp]
ram:000637be  st.w r26,0x8[sp]
ram:000637c2  ld.w 0x54[r16],r17
ram:000637c6  mov r12,r8
ram:000637c8  mov r11,r9
ram:000637ca  mov 0x637d2,lp
ram:000637d0  jmp [r17]
ram:000637d2  cmp r0,r26
ram:000637d4  bne 0x000637fe
ram:000637d6  jarl 0x0004e1e0,lp
ram:000637da  movhi 0x1,r10,r10
ram:000637de  movea 0x5c14,r10,r10
ram:000637e2  movea 0x190,r10,r26
ram:000637e6  mov r26,r6
ram:000637e8  jarl 0x000636d2,lp
ram:000637ec  mov r10,r7
ram:000637ee  zxb r7
ram:000637f0  mov r26,r6
ram:000637f2  jarl 0x0004c010,lp
ram:000637f6  mov r28,r6
ram:000637f8  mov r10,r7
ram:000637fa  jarl 0x00066f8a,lp
ram:000637fe  LAB_ram_000637fe: ld.w 0x2c[r28],r16
ram:00063802  ld.h 0xf0[r16],r15
ram:00063806  ld.w 0xf4[r16],r14
ram:0006380a  mov 0x63816,lp
ram:00063810  mov r15,r6
ram:00063812  add r28,r6
ram:00063814  jmp [r14]
ram:00063816  ld.w 0x6c[r29],r10
ram:0006381a  mov r28,r6
ram:0006381c  movea 0x14,sp,r7
ram:00063820  st.w r10,0x6c[r28]
ram:00063824  jarl 0x0004a8c2,lp
ram:00063828  mov r29,r6
ram:0006382a  mov r28,r7
ram:0006382c  jarl 0x000636b6,lp
ram:00063830  br 0x0006384c
ram:00063832  LAB_ram_00063832: jarl 0x0004e25e,lp
ram:00063836  mov r10,r6
ram:00063838  mov 0x1,r7
ram:0006383a  jarl 0x0002e1c2,lp
ram:0006383e  addi 0x1,r27,r7
ram:00063842  mov 0xcaa04,r6
ram:00063848  jarl 0x0002e21e,lp
ram:0006384c  LAB_ram_0006384c: add 0x1,r27
ram:0006384e  zxb r27
ram:00063850  LAB_ram_00063850: ld.w 0x488[r29],r17
ram:00063854  ld.hu 0x8[r17],r17
ram:00063858  cmp r17,r27
ram:0006385a  bnc 0x00063860
ram:0006385c  jr 0x0006370e
ram:00063860  LAB_ram_00063860: ld.w 0x428[r29],r16
ram:00063864  ld.w 0x2c[r16],r10
ram:00063868  st.w r29,0xd80[r29]
ram:0006386c  movea 0xc,sp,r6
ram:00063870  ld.h 0x48[r10],r7
ram:00063874  ld.w 0x4c[r10],r12
ram:00063878  mov r16,r13
ram:0006387a  mov 0x63884,lp
ram:00063880  add r13,r7
ram:00063882  jmp [r12]
ram:00063884  ld.h 0xc[sp],r11
ram:00063888  mov 0x1,r10
ram:0006388a  st.h r11,0xca2[r29]
ram:0006388e  ld.w 0x2c[sp],r25
ram:00063892  ld.w 0x28[sp],r26
ram:00063896  ld.w 0x24[sp],r27
ram:0006389a  ld.w 0x20[sp],r28
ram:0006389e  ld.w 0x1c[sp],r29
ram:000638a2  ld.w 0x30[sp],lp
ram:000638a6  addi 0x34,sp,sp
ram:000638aa  jmp [lp]
*/
