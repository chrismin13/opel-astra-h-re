// CTypewriter_HandleTemplate @ ram:000637f8  (470 bytes)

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
ram:000637f8  addi -0x34,sp,sp
ram:000637fc  st.w lp,0x30[sp]
ram:00063800  st.w r25,0x2c[sp]
ram:00063804  st.w r26,0x28[sp]
ram:00063808  st.w r27,0x24[sp]
ram:0006380c  st.w r28,0x20[sp]
ram:00063810  st.w r29,0x1c[sp]
ram:00063814  ld.w 0x4[r7],r16
ram:00063818  ld.w 0xc[r16],r16
ram:0006381c  mov r6,r29
ram:0006381e  cmp r0,r16
ram:00063820  st.w r16,0x488[r29]
ram:00063824  bne 0x0006382a
ram:00063826  jr 0x00063982
ram:0006382a  LAB_ram_0006382a: mov 0x0,r27
ram:0006382c  jr 0x00063972
ram:00063830  LAB_ram_00063830: mov 0x0,r28
ram:00063832  mov r29,r26
ram:00063834  st.w r0,0x14[sp]
ram:00063838  st.w r0,0x18[sp]
ram:0006383c  ld.w 0x488[r29],r7
ram:00063840  mov 0x10a9130,r25
ram:00063846  mov r25,r6
ram:00063848  mov r27,r8
ram:0006384a  jarl 0x0005d82e,lp
ram:0006384e  cmp 0x6,r10
ram:00063850  be 0x0006387a
ram:00063852  addi -0x10,r10,r0
ram:00063856  bne 0x000638ae
ram:00063858  ld.w 0x488[r29],r7
ram:0006385c  mov r27,r8
ram:0006385e  mov r25,r6
ram:00063860  jarl 0x0005d84e,lp
ram:00063864  mov 0x1,r11
ram:00063866  st.w r11,0x14[sp]
ram:0006386a  st.w r10,0x18[sp]
ram:0006386e  movea 0x188,r29,r6
ram:00063872  jarl 0x000629b0,lp
ram:00063876  mov r10,r28
ram:00063878  br 0x000638ae
ram:0006387a  LAB_ram_0006387a: ld.w 0x488[r29],r7
ram:0006387e  mov r27,r8
ram:00063880  mov r25,r6
ram:00063882  jarl 0x0005da2a,lp
ram:00063886  mov 0x3,r17
ram:00063888  st.w r17,0x14[sp]
ram:0006388c  st.w r10,0x18[sp]
ram:00063890  cmp 0xc,r27
ram:00063892  be 0x000638a8
ram:00063894  jarl 0x0004e2ea,lp
ram:00063898  ld.w 0x78[r29],r7
ram:0006389c  movea 0x4,r10,r6
ram:000638a0  jarl 0x0004baf8,lp
ram:000638a4  mov r10,r28
ram:000638a6  br 0x000638ae
ram:000638a8  LAB_ram_000638a8: movea 0xca4,r29,r28
ram:000638ac  mov 0x0,r26
ram:000638ae  LAB_ram_000638ae: cmp r0,r28
ram:000638b0  be 0x00063954
ram:000638b2  ld.w 0x18[sp],r10
ram:000638b6  cmp r0,r10
ram:000638b8  be 0x00063954
ram:000638ba  ld.w 0x2c[r28],r16
ram:000638be  ld.h 0x0[r10],r13
ram:000638c2  ld.h 0x2[r10],r12
ram:000638c6  ld.hu 0x4[r10],r11
ram:000638ca  ld.h 0x50[r16],r14
ram:000638ce  ld.hu 0x6[r10],r10
ram:000638d2  mov r13,r7
ram:000638d4  st.w r0,0x4[sp]
ram:000638d8  mov r14,r6
ram:000638da  add r28,r6
ram:000638dc  st.w r10,0x0[sp]
ram:000638e0  st.w r26,0x8[sp]
ram:000638e4  ld.w 0x54[r16],r17
ram:000638e8  mov r12,r8
ram:000638ea  mov r11,r9
ram:000638ec  mov 0x638f4,lp
ram:000638f2  jmp [r17]
ram:000638f4  cmp r0,r26
ram:000638f6  bne 0x00063920
ram:000638f8  jarl 0x0004e2ea,lp
ram:000638fc  movhi 0x1,r10,r10
ram:00063900  movea 0x5c14,r10,r10
ram:00063904  movea 0x190,r10,r26
ram:00063908  mov r26,r6
ram:0006390a  jarl 0x000637f4,lp
ram:0006390e  mov r10,r7
ram:00063910  zxb r7
ram:00063912  mov r26,r6
ram:00063914  jarl 0x0004c11a,lp
ram:00063918  mov r28,r6
ram:0006391a  mov r10,r7
ram:0006391c  jarl 0x000670ac,lp
ram:00063920  LAB_ram_00063920: ld.w 0x2c[r28],r16
ram:00063924  ld.h 0xf0[r16],r15
ram:00063928  ld.w 0xf4[r16],r14
ram:0006392c  mov 0x63938,lp
ram:00063932  mov r15,r6
ram:00063934  add r28,r6
ram:00063936  jmp [r14]
ram:00063938  ld.w 0x6c[r29],r10
ram:0006393c  mov r28,r6
ram:0006393e  movea 0x14,sp,r7
ram:00063942  st.w r10,0x6c[r28]
ram:00063946  jarl 0x0004a9cc,lp
ram:0006394a  mov r29,r6
ram:0006394c  mov r28,r7
ram:0006394e  jarl 0x000637d8,lp
ram:00063952  br 0x0006396e
ram:00063954  LAB_ram_00063954: jarl 0x0004e368,lp
ram:00063958  mov r10,r6
ram:0006395a  mov 0x1,r7
ram:0006395c  jarl 0x0002e1d4,lp
ram:00063960  addi 0x1,r27,r7
ram:00063964  mov 0xcb940,r6
ram:0006396a  jarl 0x0002e230,lp
ram:0006396e  LAB_ram_0006396e: add 0x1,r27
ram:00063970  zxb r27
ram:00063972  LAB_ram_00063972: ld.w 0x488[r29],r17
ram:00063976  ld.hu 0x8[r17],r17
ram:0006397a  cmp r17,r27
ram:0006397c  bnc 0x00063982
ram:0006397e  jr 0x00063830
ram:00063982  LAB_ram_00063982: ld.w 0x428[r29],r16
ram:00063986  ld.w 0x2c[r16],r10
ram:0006398a  st.w r29,0xd80[r29]
ram:0006398e  movea 0xc,sp,r6
ram:00063992  ld.h 0x48[r10],r7
ram:00063996  ld.w 0x4c[r10],r12
ram:0006399a  mov r16,r13
ram:0006399c  mov 0x639a6,lp
ram:000639a2  add r13,r7
ram:000639a4  jmp [r12]
ram:000639a6  ld.h 0xc[sp],r11
ram:000639aa  mov 0x1,r10
ram:000639ac  st.h r11,0xca2[r29]
ram:000639b0  ld.w 0x2c[sp],r25
ram:000639b4  ld.w 0x28[sp],r26
ram:000639b8  ld.w 0x24[sp],r27
ram:000639bc  ld.w 0x20[sp],r28
ram:000639c0  ld.w 0x1c[sp],r29
ram:000639c4  ld.w 0x30[sp],lp
ram:000639c8  addi 0x34,sp,sp
ram:000639cc  jmp [lp]
*/
