// CNaviPictogram_Draw @ ram:00056938  (202 bytes)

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
    uStack_20 = DAT_ram_000c883c;
    uStack_1c = DAT_ram_000c8840;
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
ram:00056938  addi -0x2c,sp,sp
ram:0005693c  st.w lp,0x28[sp]
ram:00056940  st.w r27,0x24[sp]
ram:00056944  st.w r28,0x20[sp]
ram:00056948  st.w r29,0x1c[sp]
ram:0005694c  mov r6,r28
ram:0005694e  mov r7,r27
ram:00056950  mov r8,r29
ram:00056952  cmp r0,r27
ram:00056954  be 0x000569d6
ram:00056956  ld.h 0x0[r29],r17
ram:0005695a  cmp r0,r17
ram:0005695c  bne 0x00056966
ram:0005695e  ld.h 0x2[r29],r16
ram:00056962  cmp r0,r16
ram:00056964  be 0x000569d6
ram:00056966  LAB_ram_00056966: movhi 0xd,r0,r15
ram:0005696a  ld.w -0x77c4[r15],r13
ram:0005696e  movea -0x77c4,r15,r15
ram:00056972  st.w r13,0xc[sp]
ram:00056976  ld.w 0x4[r15],r12
ram:0005697a  st.w r12,0x10[sp]
ram:0005697e  ld.w 0x2c[r28],r11
ram:00056982  ld.h 0x48[r11],r10
ram:00056986  ld.w 0x4c[r11],r17
ram:0005698a  movea 0x4,sp,r6
ram:0005698e  mov 0x5699a,lp
ram:00056994  mov r10,r7
ram:00056996  add r28,r7
ram:00056998  jmp [r17]
ram:0005699a  ld.w 0x8[sp],r13
ram:0005699e  ld.w 0x4[sp],r14
ram:000569a2  mov r28,r6
ram:000569a4  mov r27,r7
ram:000569a6  st.w r13,0x18[sp]
ram:000569aa  ld.hu 0x1a[sp],r11
ram:000569ae  st.w r14,0x14[sp]
ram:000569b2  ld.h 0x0[r29],r10
ram:000569b6  st.h r13,0x10[sp]
ram:000569ba  ld.h 0x2[r29],r17
ram:000569be  st.h r11,0x12[sp]
ram:000569c2  mov sp,r8
ram:000569c4  st.h r10,0x0[sp]
ram:000569c8  st.h r17,0x2[sp]
ram:000569cc  movea 0xc,sp,r9
ram:000569d0  jarl 0x000673b2,lp
ram:000569d4  br 0x000569ec
ram:000569d6  LAB_ram_000569d6: jarl 0x0004e25e,lp
ram:000569da  mov r10,r6
ram:000569dc  mov 0x2,r7
ram:000569de  jarl 0x0002e1c2,lp
ram:000569e2  mov 0xc8844,r6
ram:000569e8  jarl 0x0002e21e,lp
ram:000569ec  LAB_ram_000569ec: ld.w 0x24[sp],r27
ram:000569f0  ld.w 0x20[sp],r28
ram:000569f4  ld.w 0x1c[sp],r29
ram:000569f8  ld.w 0x28[sp],lp
ram:000569fc  addi 0x2c,sp,sp
ram:00056a00  jmp [lp]
*/
