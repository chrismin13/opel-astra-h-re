// CTimerOptScreen_BuildUpdate @ ram:00082d06  (226 bytes)

/* Screen data plus title and tone item on opening and every 2000 ms */

uint CTimerOptScreen_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = CWodScreen_Build(param_1,param_2,param_3,param_4);
  if ((uVar1 == 0) || (((param_2 != 1 && (param_2 != 3)) && (param_2 != 2)))) {
    if ((*(uint *)(param_1 + 0x54c) <= DAT_ram_010d48d4) && (param_2 != 0)) {
      *(uint *)(param_1 + 0x54c) = DAT_ram_010d48d4 + 2000;
      iVar2 = CWodToneItem_Build(param_1 + 0x760,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = CWodTitleItem_Build(param_1 + 0x550,5,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
  }
  else {
    iVar2 = CWodToneItem_Build(param_1 + 0x760,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodTitleItem_Build(param_1 + 0x550,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:00082d06  addi -0x14,sp,sp
ram:00082d0a  st.w lp,0x10[sp]
ram:00082d0e  st.w r26,0xc[sp]
ram:00082d12  st.w r27,0x8[sp]
ram:00082d16  st.w r28,0x4[sp]
ram:00082d1a  st.w r29,0x0[sp]
ram:00082d1e  mov r6,r28
ram:00082d20  mov r7,r27
ram:00082d22  mov r8,r10
ram:00082d24  zxb r10
ram:00082d26  mov r9,r26
ram:00082d28  mov r28,r6
ram:00082d2a  mov r27,r7
ram:00082d2c  mov r10,r17
ram:00082d2e  mov r17,r8
ram:00082d30  mov r26,r9
ram:00082d32  jarl 0x0008e478,lp
ram:00082d36  mov r10,r11
ram:00082d38  mov r11,r29
ram:00082d3a  mov r29,r16
ram:00082d3c  cmp r0,r16
ram:00082d3e  bnh 0x00082d78
ram:00082d40  cmp 0x1,r27
ram:00082d42  be 0x00082d4c
ram:00082d44  cmp 0x3,r27
ram:00082d46  be 0x00082d4c
ram:00082d48  cmp 0x2,r27
ram:00082d4a  bne 0x00082d78
ram:00082d4c  LAB_ram_00082d4c: movea 0x760,r28,r6
ram:00082d50  mov r29,r15
ram:00082d52  add r26,r15
ram:00082d54  mov r15,r8
ram:00082d56  mov 0x7,r7
ram:00082d58  jarl 0x0008b2d6,lp
ram:00082d5c  add r10,r29
ram:00082d5e  zxh r29
ram:00082d60  movea 0x550,r28,r6
ram:00082d64  mov r29,r14
ram:00082d66  add r26,r14
ram:00082d68  mov r14,r8
ram:00082d6a  mov 0x5,r7
ram:00082d6c  jarl 0x0008b15c,lp
ram:00082d70  mov r10,r11
ram:00082d72  add r11,r29
ram:00082d74  zxh r29
ram:00082d76  br 0x00082dc6
ram:00082d78  LAB_ram_00082d78: movhi 0x10d,r0,r13
ram:00082d7c  ld.w 0x48d4[r13],r13
ram:00082d80  ld.w 0x54c[r28],r12
ram:00082d84  cmp r13,r12
ram:00082d86  bh 0x00082dc6
ram:00082d88  cmp r0,r27
ram:00082d8a  be 0x00082dc6
ram:00082d8c  movhi 0x10d,r0,r11
ram:00082d90  ld.w 0x48d4[r11],r11
ram:00082d94  addi 0x7d0,r11,r11
ram:00082d98  st.w r11,0x54c[r28]
ram:00082d9c  movea 0x760,r28,r6
ram:00082da0  mov r29,r10
ram:00082da2  add r26,r10
ram:00082da4  mov r10,r8
ram:00082da6  mov 0x7,r7
ram:00082da8  jarl 0x0008b2d6,lp
ram:00082dac  add r10,r29
ram:00082dae  zxh r29
ram:00082db0  movea 0x550,r28,r6
ram:00082db4  mov r29,r17
ram:00082db6  add r26,r17
ram:00082db8  mov r17,r8
ram:00082dba  mov 0x5,r7
ram:00082dbc  jarl 0x0008b15c,lp
ram:00082dc0  mov r10,r11
ram:00082dc2  add r11,r29
ram:00082dc4  zxh r29
ram:00082dc6  LAB_ram_00082dc6: mov r29,r16
ram:00082dc8  mov r16,r11
ram:00082dca  zxh r11
ram:00082dcc  mov r11,r10
ram:00082dce  ld.w 0x10[sp],lp
ram:00082dd2  ld.w 0x0[sp],r29
ram:00082dd6  ld.w 0x4[sp],r28
ram:00082dda  ld.w 0x8[sp],r27
ram:00082dde  ld.w 0xc[sp],r26
ram:00082de2  addi 0x14,sp,sp
ram:00082de6  jmp [lp]
*/
