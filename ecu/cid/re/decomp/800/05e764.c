// CTestScreen_SetScreen @ ram:0005e764  (218 bytes)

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
ram:0005e764  addi -0x1c,sp,sp
ram:0005e768  st.w lp,0x18[sp]
ram:0005e76c  st.w r27,0x14[sp]
ram:0005e770  st.w r28,0x10[sp]
ram:0005e774  st.w r29,0xc[sp]
ram:0005e778  mov r6,r29
ram:0005e77a  mov r7,r27
ram:0005e77c  mov r8,r28
ram:0005e77e  cmp r0,r28
ram:0005e780  be 0x0005e80e
ram:0005e782  ld.bu 0x29[r29],r17
ram:0005e786  cmp r0,r17
ram:0005e788  bne 0x0005e7ba
ram:0005e78a  ld.w 0x2c[r29],r10
ram:0005e78e  mov 0x0,r7
ram:0005e790  movea 0xea,r0,r14
ram:0005e794  mov 0x0,r8
ram:0005e796  ld.h 0x50[r10],r15
ram:0005e79a  st.w r14,0x0[sp]
ram:0005e79e  st.w r0,0x4[sp]
ram:0005e7a2  st.w r0,0x8[sp]
ram:0005e7a6  mov r15,r6
ram:0005e7a8  ld.w 0x54[r10],r13
ram:0005e7ac  mov 0x5e7ba,lp
ram:0005e7b2  movea 0x190,r0,r9
ram:0005e7b6  add r29,r6
ram:0005e7b8  jmp [r13]
ram:0005e7ba  LAB_ram_0005e7ba: st.b r27,0x39[r29]
ram:0005e7be  ld.bu 0x0[r28],r12
ram:0005e7c2  andi 0xff,r27,r11
ram:0005e7c6  cmp r0,r11
ram:0005e7c8  st.b r12,0x38[r29]
ram:0005e7cc  bne 0x0005e800
ram:0005e7ce  cmp 0x3,r12
ram:0005e7d0  be 0x0005e7d8
ram:0005e7d2  cmp 0x4,r12
ram:0005e7d4  be 0x0005e7e2
ram:0005e7d6  br 0x0005e7fc
ram:0005e7d8  LAB_ram_0005e7d8: ld.bu 0x1[r28],r10
ram:0005e7dc  st.b r10,0x3a[r29]
ram:0005e7e0  br 0x0005e800
ram:0005e7e2  LAB_ram_0005e7e2: ld.bu 0x1[r28],r17
ram:0005e7e6  st.b r17,0x3a[r29]
ram:0005e7ea  ld.bu 0x2[r28],r16
ram:0005e7ee  st.b r16,0x3b[r29]
ram:0005e7f2  ld.bu 0x3[r28],r15
ram:0005e7f6  st.b r15,0x3c[r29]
ram:0005e7fa  br 0x0005e800
ram:0005e7fc  LAB_ram_0005e7fc: st.b r0,0x3a[r29]
ram:0005e800  LAB_ram_0005e800: mov r29,r6
ram:0005e802  jarl 0x00067924,lp
ram:0005e806  mov r29,r6
ram:0005e808  jarl 0x00066e68,lp
ram:0005e80c  br 0x0005e828
ram:0005e80e  LAB_ram_0005e80e: jarl 0x0004e25e,lp
ram:0005e812  mov r10,r6
ram:0005e814  mov 0x2,r7
ram:0005e816  jarl 0x0002e1c2,lp
ram:0005e81a  ld.bu 0x39[r29],r7
ram:0005e81e  mov 0xc9e9c,r6
ram:0005e824  jarl 0x0002e21e,lp
ram:0005e828  LAB_ram_0005e828: ld.w 0x14[sp],r27
ram:0005e82c  ld.w 0x10[sp],r28
ram:0005e830  ld.w 0xc[sp],r29
ram:0005e834  ld.w 0x18[sp],lp
ram:0005e838  addi 0x1c,sp,sp
ram:0005e83c  jmp [lp]
*/
