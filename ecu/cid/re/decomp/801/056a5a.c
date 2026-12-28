// CNaviPictogram_Draw @ ram:00056a5a  (202 bytes)

/* "bitmap or position not found" */

void CNaviPictogram_Draw(int param_1,int param_2,short *param_3)

{
  undefined4 uVar1;
  short local_2c;
  short sStack_2a;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((param_2 == 0) || ((*param_3 == 0 && (param_3[1] == 0)))) {
    uVar1 = CDisplayManager_GetLog();
    log_begin_module(uVar1,2);
    log_printf("CNaviPictogram::DrawNaviPict bitmap or position not found");
  }
  else {
    uStack_20 = DAT_ram_000c9778;
    uStack_1c = DAT_ram_000c977c;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
              (&uStack_28,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
    uStack_14 = uStack_24;
    uStack_18 = uStack_28;
    local_2c = *param_3;
    sStack_2a = param_3[1];
    CWnd_DrawBitmapPart(param_1,param_2,&local_2c,&uStack_20);
  }
  return;
}


/* ---- disassembly ----
ram:00056a5a  addi -0x2c,sp,sp
ram:00056a5e  st.w lp,0x28[sp]
ram:00056a62  st.w r27,0x24[sp]
ram:00056a66  st.w r28,0x20[sp]
ram:00056a6a  st.w r29,0x1c[sp]
ram:00056a6e  mov r6,r28
ram:00056a70  mov r7,r27
ram:00056a72  mov r8,r29
ram:00056a74  cmp r0,r27
ram:00056a76  be 0x00056af8
ram:00056a78  ld.h 0x0[r29],r17
ram:00056a7c  cmp r0,r17
ram:00056a7e  bne 0x00056a88
ram:00056a80  ld.h 0x2[r29],r16
ram:00056a84  cmp r0,r16
ram:00056a86  be 0x00056af8
ram:00056a88  LAB_ram_00056a88: movhi 0xd,r0,r15
ram:00056a8c  ld.w -0x6888[r15],r13
ram:00056a90  movea -0x6888,r15,r15
ram:00056a94  st.w r13,0xc[sp]
ram:00056a98  ld.w 0x4[r15],r12
ram:00056a9c  st.w r12,0x10[sp]
ram:00056aa0  ld.w 0x2c[r28],r11
ram:00056aa4  ld.h 0x48[r11],r10
ram:00056aa8  ld.w 0x4c[r11],r17
ram:00056aac  movea 0x4,sp,r6
ram:00056ab0  mov 0x56abc,lp
ram:00056ab6  mov r10,r7
ram:00056ab8  add r28,r7
ram:00056aba  jmp [r17]
ram:00056abc  ld.w 0x8[sp],r13
ram:00056ac0  ld.w 0x4[sp],r14
ram:00056ac4  mov r28,r6
ram:00056ac6  mov r27,r7
ram:00056ac8  st.w r13,0x18[sp]
ram:00056acc  ld.hu 0x1a[sp],r11
ram:00056ad0  st.w r14,0x14[sp]
ram:00056ad4  ld.h 0x0[r29],r10
ram:00056ad8  st.h r13,0x10[sp]
ram:00056adc  ld.h 0x2[r29],r17
ram:00056ae0  st.h r11,0x12[sp]
ram:00056ae4  mov sp,r8
ram:00056ae6  st.h r10,0x0[sp]
ram:00056aea  st.h r17,0x2[sp]
ram:00056aee  movea 0xc,sp,r9
ram:00056af2  jarl 0x000674d4,lp
ram:00056af6  br 0x00056b0e
ram:00056af8  LAB_ram_00056af8: jarl 0x0004e368,lp
ram:00056afc  mov r10,r6
ram:00056afe  mov 0x2,r7
ram:00056b00  jarl 0x0002e1d4,lp
ram:00056b04  mov 0xc9780,r6
ram:00056b0a  jarl 0x0002e230,lp
ram:00056b0e  LAB_ram_00056b0e: ld.w 0x24[sp],r27
ram:00056b12  ld.w 0x20[sp],r28
ram:00056b16  ld.w 0x1c[sp],r29
ram:00056b1a  ld.w 0x28[sp],lp
ram:00056b1e  addi 0x2c,sp,sp
ram:00056b22  jmp [lp]
*/
