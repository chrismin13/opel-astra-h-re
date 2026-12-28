// CTestScreen_SetScreen @ ram:0005e886  (218 bytes)

void CTestScreen_SetScreen(int param_1,char param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  if (param_3 == (char *)0x0) {
    uVar2 = CDisplayManager_GetLog();
    log_begin_module(uVar2,2);
    log_printf("CTestScreen::SetScreen called with parameter screen out of bounds. Screentype: %x",
               *(undefined1 *)(param_1 + 0x39));
  }
  else {
    if (*(char *)(param_1 + 0x29) == '\0') {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x54))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0x50) + param_1,0,0,400,0xea,0,0);
    }
    *(char *)(param_1 + 0x39) = param_2;
    cVar1 = *param_3;
    *(char *)(param_1 + 0x38) = cVar1;
    if (param_2 == '\0') {
      if (cVar1 == '\x03') {
        *(char *)(param_1 + 0x3a) = param_3[1];
      }
      else if (cVar1 == '\x04') {
        *(char *)(param_1 + 0x3a) = param_3[1];
        *(char *)(param_1 + 0x3b) = param_3[2];
        *(char *)(param_1 + 0x3c) = param_3[3];
      }
      else {
        *(undefined1 *)(param_1 + 0x3a) = 0;
      }
    }
    CWnd_SetOverlay(param_1);
    CWnd_Invalidate(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005e886  addi -0x1c,sp,sp
ram:0005e88a  st.w lp,0x18[sp]
ram:0005e88e  st.w r27,0x14[sp]
ram:0005e892  st.w r28,0x10[sp]
ram:0005e896  st.w r29,0xc[sp]
ram:0005e89a  mov r6,r29
ram:0005e89c  mov r7,r27
ram:0005e89e  mov r8,r28
ram:0005e8a0  cmp r0,r28
ram:0005e8a2  be 0x0005e930
ram:0005e8a4  ld.bu 0x29[r29],r17
ram:0005e8a8  cmp r0,r17
ram:0005e8aa  bne 0x0005e8dc
ram:0005e8ac  ld.w 0x2c[r29],r10
ram:0005e8b0  mov 0x0,r7
ram:0005e8b2  movea 0xea,r0,r14
ram:0005e8b6  mov 0x0,r8
ram:0005e8b8  ld.h 0x50[r10],r15
ram:0005e8bc  st.w r14,0x0[sp]
ram:0005e8c0  st.w r0,0x4[sp]
ram:0005e8c4  st.w r0,0x8[sp]
ram:0005e8c8  mov r15,r6
ram:0005e8ca  ld.w 0x54[r10],r13
ram:0005e8ce  mov 0x5e8dc,lp
ram:0005e8d4  movea 0x190,r0,r9
ram:0005e8d8  add r29,r6
ram:0005e8da  jmp [r13]
ram:0005e8dc  LAB_ram_0005e8dc: st.b r27,0x39[r29]
ram:0005e8e0  ld.bu 0x0[r28],r12
ram:0005e8e4  andi 0xff,r27,r11
ram:0005e8e8  cmp r0,r11
ram:0005e8ea  st.b r12,0x38[r29]
ram:0005e8ee  bne 0x0005e922
ram:0005e8f0  cmp 0x3,r12
ram:0005e8f2  be 0x0005e8fa
ram:0005e8f4  cmp 0x4,r12
ram:0005e8f6  be 0x0005e904
ram:0005e8f8  br 0x0005e91e
ram:0005e8fa  LAB_ram_0005e8fa: ld.bu 0x1[r28],r10
ram:0005e8fe  st.b r10,0x3a[r29]
ram:0005e902  br 0x0005e922
ram:0005e904  LAB_ram_0005e904: ld.bu 0x1[r28],r17
ram:0005e908  st.b r17,0x3a[r29]
ram:0005e90c  ld.bu 0x2[r28],r16
ram:0005e910  st.b r16,0x3b[r29]
ram:0005e914  ld.bu 0x3[r28],r15
ram:0005e918  st.b r15,0x3c[r29]
ram:0005e91c  br 0x0005e922
ram:0005e91e  LAB_ram_0005e91e: st.b r0,0x3a[r29]
ram:0005e922  LAB_ram_0005e922: mov r29,r6
ram:0005e924  jarl 0x00067a46,lp
ram:0005e928  mov r29,r6
ram:0005e92a  jarl 0x00066f8a,lp
ram:0005e92e  br 0x0005e94a
ram:0005e930  LAB_ram_0005e930: jarl 0x0004e368,lp
ram:0005e934  mov r10,r6
ram:0005e936  mov 0x2,r7
ram:0005e938  jarl 0x0002e1d4,lp
ram:0005e93c  ld.bu 0x39[r29],r7
ram:0005e940  mov 0xcadd8,r6
ram:0005e946  jarl 0x0002e230,lp
ram:0005e94a  LAB_ram_0005e94a: ld.w 0x14[sp],r27
ram:0005e94e  ld.w 0x10[sp],r28
ram:0005e952  ld.w 0xc[sp],r29
ram:0005e956  ld.w 0x18[sp],lp
ram:0005e95a  addi 0x1c,sp,sp
ram:0005e95e  jmp [lp]
*/
