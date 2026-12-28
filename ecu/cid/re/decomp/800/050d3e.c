// WOD_DeleteInfoTexts @ ram:00050d3e  (320 bytes)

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
ram:00050d3e  addi -0x1c,sp,sp
ram:00050d42  st.w lp,0x18[sp]
ram:00050d46  st.w r24,0x14[sp]
ram:00050d4a  st.w r25,0x10[sp]
ram:00050d4e  st.w r26,0xc[sp]
ram:00050d52  st.w r27,0x8[sp]
ram:00050d56  st.w r28,0x4[sp]
ram:00050d5a  st.w r29,0x0[sp]
ram:00050d5e  mov r7,r27
ram:00050d60  zxb r27
ram:00050d62  mov r8,r24
ram:00050d64  mov r9,r25
ram:00050d66  zxh r25
ram:00050d68  mov 0x0,r28
ram:00050d6a  br 0x00050e56
ram:00050d6c  LAB_ram_00050d6c: mov r28,r17
ram:00050d6e  add r24,r17
ram:00050d70  ld.bu 0x0[r17],r29
ram:00050d74  addi -0x36,r29,r16
ram:00050d78  addi -0x4a,r16,r0
ram:00050d7c  bnc 0x00050d8e
ram:00050d7e  addi -0x80,r29,r0
ram:00050d82  bnc 0x00050daa
ram:00050d84  addi -0x80,r29,r13
ram:00050d88  addi -0x35,r13,r0
ram:00050d8c  ble 0x00050daa
ram:00050d8e  LAB_ram_00050d8e: jarl 0x0003bd8a,lp
ram:00050d92  mov r10,r6
ram:00050d94  mov 0x2,r7
ram:00050d96  jarl 0x0002e1c2,lp
ram:00050d9a  mov r29,r7
ram:00050d9c  mov 0xc7c50,r6
ram:00050da2  jarl 0x0002e21e,lp
ram:00050da6  mov 0x0,r10
ram:00050da8  br 0x00050e5c
ram:00050daa  LAB_ram_00050daa: mov r27,r7
ram:00050dac  mov r29,r8
ram:00050dae  mov 0x10a5c00,r6
ram:00050db4  jarl 0x00050ac6,lp
ram:00050db8  mov r10,r26
ram:00050dba  cmp r0,r26
ram:00050dbc  bne 0x00050ddc
ram:00050dbe  jarl 0x0003bd8a,lp
ram:00050dc2  mov r10,r6
ram:00050dc4  mov 0x2,r7
ram:00050dc6  jarl 0x0002e1c2,lp
ram:00050dca  mov r29,r7
ram:00050dcc  mov r27,r8
ram:00050dce  mov 0xc7c1c,r6
ram:00050dd4  jarl 0x0002e21e,lp
ram:00050dd8  mov 0x0,r10
ram:00050dda  br 0x00050e5c
ram:00050ddc  LAB_ram_00050ddc: ld.w 0xc[r26],r10
ram:00050de0  ld.h 0x8[r10],r14
ram:00050de4  ld.w 0xc[r10],r13
ram:00050de8  mov 0x50df4,lp
ram:00050dee  mov r14,r6
ram:00050df0  add r26,r6
ram:00050df2  jmp [r13]
ram:00050df4  st.h r0,0x0[r10]
ram:00050df8  st.b r0,0x1[r26]
ram:00050dfc  st.b r0,0x8[r26]
ram:00050e00  andi 0x80,r29,r12
ram:00050e04  be 0x00050e2c
ram:00050e06  jarl 0x0004e1e0,lp
ram:00050e0a  ld.w 0x0[r10],r14
ram:00050e0e  ld.h 0x30[r14],r13
ram:00050e12  mov r29,r11
ram:00050e14  mov r27,r12
ram:00050e16  mov r13,r6
ram:00050e18  add r10,r6
ram:00050e1a  ld.w 0x34[r14],r10
ram:00050e1e  mov 0x50e2a,lp
ram:00050e24  mov r11,r8
ram:00050e26  mov r12,r7
ram:00050e28  jmp [r10]
ram:00050e2a  br 0x00050e52
ram:00050e2c  LAB_ram_00050e2c: jarl 0x0004e1e0,lp
ram:00050e30  mov r10,r11
ram:00050e32  ld.w 0x0[r11],r10
ram:00050e36  mov r27,r15
ram:00050e38  mov r15,r7
ram:00050e3a  ld.h 0x10[r10],r16
ram:00050e3e  ld.w 0x14[r10],r13
ram:00050e42  mov 0x50e52,lp
ram:00050e48  mov r29,r14
ram:00050e4a  mov r16,r6
ram:00050e4c  add r11,r6
ram:00050e4e  mov r14,r8
ram:00050e50  jmp [r13]
ram:00050e52  LAB_ram_00050e52: add 0x1,r28
ram:00050e54  zxh r28
ram:00050e56  LAB_ram_00050e56: cmp r25,r28
ram:00050e58  bc 0x00050d6c
ram:00050e5a  mov 0x1,r10
ram:00050e5c  LAB_ram_00050e5c: ld.w 0x14[sp],r24
ram:00050e60  ld.w 0x10[sp],r25
ram:00050e64  ld.w 0xc[sp],r26
ram:00050e68  ld.w 0x8[sp],r27
ram:00050e6c  ld.w 0x4[sp],r28
ram:00050e70  ld.w 0x0[sp],r29
ram:00050e74  ld.w 0x18[sp],lp
ram:00050e78  addi 0x1c,sp,sp
ram:00050e7c  jmp [lp]
*/
