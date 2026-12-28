// WOD_DeleteInfoTexts @ ram:00050e60  (320 bytes)

/* message 41 */

undefined4 WOD_DeleteInfoTexts(undefined4 param_1,undefined1 param_2,int param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = 0;
  while( true ) {
    if ((param_4 & 0xffff) <= uVar6) {
      return 1;
    }
    bVar1 = *(byte *)(uVar6 + param_3);
    uVar7 = (uint)bVar1;
    if ((uVar7 - 0x36 < 0x4a) || ((0x7f < uVar7 && (0x34 < (int)(uVar7 - 0x80) && uVar7 != 0xb5))))
    break;
    iVar3 = InfoTexts_Find(&DAT_ram_010a5c00,param_2,uVar7);
    if (iVar3 == 0) {
      uVar2 = Dah_GetLog();
      log_begin_module(uVar2,2);
      log_printf("Infostring type (0x%x) not valid for this FU (0x%x)",uVar7,param_2);
      return 0;
    }
    puVar4 = (undefined2 *)
             (**(code **)(*(int *)(iVar3 + 0xc) + 0xc))
                       (*(short *)(*(int *)(iVar3 + 0xc) + 8) + iVar3);
    *puVar4 = 0;
    *(undefined1 *)(iVar3 + 1) = 0;
    *(undefined1 *)(iVar3 + 8) = 0;
    if ((bVar1 & 0x80) == 0) {
      piVar5 = (int *)CDisplayManager_Get();
      (**(code **)(*piVar5 + 0x14))((int)*(short *)(*piVar5 + 0x10) + (int)piVar5,param_2,uVar7);
    }
    else {
      piVar5 = (int *)CDisplayManager_Get();
      (**(code **)(*piVar5 + 0x34))((int)*(short *)(*piVar5 + 0x30) + (int)piVar5,param_2,uVar7);
    }
    uVar6 = uVar6 + 1 & 0xffff;
  }
  uVar2 = Dah_GetLog();
  log_begin_module(uVar2,2);
  log_printf("Illegal infostring type: 0x%x",uVar7);
  return 0;
}


/* ---- disassembly ----
ram:00050e60  addi -0x1c,sp,sp
ram:00050e64  st.w lp,0x18[sp]
ram:00050e68  st.w r24,0x14[sp]
ram:00050e6c  st.w r25,0x10[sp]
ram:00050e70  st.w r26,0xc[sp]
ram:00050e74  st.w r27,0x8[sp]
ram:00050e78  st.w r28,0x4[sp]
ram:00050e7c  st.w r29,0x0[sp]
ram:00050e80  mov r7,r27
ram:00050e82  zxb r27
ram:00050e84  mov r8,r24
ram:00050e86  mov r9,r25
ram:00050e88  zxh r25
ram:00050e8a  mov 0x0,r28
ram:00050e8c  br 0x00050f78
ram:00050e8e  LAB_ram_00050e8e: mov r28,r17
ram:00050e90  add r24,r17
ram:00050e92  ld.bu 0x0[r17],r29
ram:00050e96  addi -0x36,r29,r16
ram:00050e9a  addi -0x4a,r16,r0
ram:00050e9e  bnc 0x00050eb0
ram:00050ea0  addi -0x80,r29,r0
ram:00050ea4  bnc 0x00050ecc
ram:00050ea6  addi -0x80,r29,r13
ram:00050eaa  addi -0x35,r13,r0
ram:00050eae  ble 0x00050ecc
ram:00050eb0  LAB_ram_00050eb0: jarl 0x0003bda8,lp
ram:00050eb4  mov r10,r6
ram:00050eb6  mov 0x2,r7
ram:00050eb8  jarl 0x0002e1d4,lp
ram:00050ebc  mov r29,r7
ram:00050ebe  mov 0xc8b8c,r6
ram:00050ec4  jarl 0x0002e230,lp
ram:00050ec8  mov 0x0,r10
ram:00050eca  br 0x00050f7e
ram:00050ecc  LAB_ram_00050ecc: mov r27,r7
ram:00050ece  mov r29,r8
ram:00050ed0  mov 0x10a5c00,r6
ram:00050ed6  jarl 0x00050be8,lp
ram:00050eda  mov r10,r26
ram:00050edc  cmp r0,r26
ram:00050ede  bne 0x00050efe
ram:00050ee0  jarl 0x0003bda8,lp
ram:00050ee4  mov r10,r6
ram:00050ee6  mov 0x2,r7
ram:00050ee8  jarl 0x0002e1d4,lp
ram:00050eec  mov r29,r7
ram:00050eee  mov r27,r8
ram:00050ef0  mov 0xc8b58,r6
ram:00050ef6  jarl 0x0002e230,lp
ram:00050efa  mov 0x0,r10
ram:00050efc  br 0x00050f7e
ram:00050efe  LAB_ram_00050efe: ld.w 0xc[r26],r10
ram:00050f02  ld.h 0x8[r10],r14
ram:00050f06  ld.w 0xc[r10],r13
ram:00050f0a  mov 0x50f16,lp
ram:00050f10  mov r14,r6
ram:00050f12  add r26,r6
ram:00050f14  jmp [r13]
ram:00050f16  st.h r0,0x0[r10]
ram:00050f1a  st.b r0,0x1[r26]
ram:00050f1e  st.b r0,0x8[r26]
ram:00050f22  andi 0x80,r29,r12
ram:00050f26  be 0x00050f4e
ram:00050f28  jarl 0x0004e2ea,lp
ram:00050f2c  ld.w 0x0[r10],r14
ram:00050f30  ld.h 0x30[r14],r13
ram:00050f34  mov r29,r11
ram:00050f36  mov r27,r12
ram:00050f38  mov r13,r6
ram:00050f3a  add r10,r6
ram:00050f3c  ld.w 0x34[r14],r10
ram:00050f40  mov 0x50f4c,lp
ram:00050f46  mov r11,r8
ram:00050f48  mov r12,r7
ram:00050f4a  jmp [r10]
ram:00050f4c  br 0x00050f74
ram:00050f4e  LAB_ram_00050f4e: jarl 0x0004e2ea,lp
ram:00050f52  mov r10,r11
ram:00050f54  ld.w 0x0[r11],r10
ram:00050f58  mov r27,r15
ram:00050f5a  mov r15,r7
ram:00050f5c  ld.h 0x10[r10],r16
ram:00050f60  ld.w 0x14[r10],r13
ram:00050f64  mov 0x50f74,lp
ram:00050f6a  mov r29,r14
ram:00050f6c  mov r16,r6
ram:00050f6e  add r11,r6
ram:00050f70  mov r14,r8
ram:00050f72  jmp [r13]
ram:00050f74  LAB_ram_00050f74: add 0x1,r28
ram:00050f76  zxh r28
ram:00050f78  LAB_ram_00050f78: cmp r25,r28
ram:00050f7a  bc 0x00050e8e
ram:00050f7c  mov 0x1,r10
ram:00050f7e  LAB_ram_00050f7e: ld.w 0x14[sp],r24
ram:00050f82  ld.w 0x10[sp],r25
ram:00050f86  ld.w 0xc[sp],r26
ram:00050f8a  ld.w 0x8[sp],r27
ram:00050f8e  ld.w 0x4[sp],r28
ram:00050f92  ld.w 0x0[sp],r29
ram:00050f96  ld.w 0x18[sp],lp
ram:00050f9a  addi 0x1c,sp,sp
ram:00050f9e  jmp [lp]
*/
