// WM_CreateWindowAsChild @ ram:000b358a  (382 bytes)

/* Creates a window */

int WM_CreateWindowAsChild
              (short param_1,short param_2,int param_3,int param_4,short param_5,ushort param_6,
              undefined4 param_7,int param_8)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar3 = (int)param_5;
  param_6 = param_6 | DAT_ram_010d4b40;
  if ((iVar3 == 0) && (DAT_ram_010d4b42 != 0)) {
    iVar3 = (int)DAT_ram_010d4b3c;
  }
  if (iVar3 == -1) {
    iVar3 = 0;
  }
  else if (iVar3 != 0) {
    psVar2 = (short *)GUI_ALLOC_h2p(iVar3);
    param_1 = param_1 + *psVar2;
    param_2 = param_2 + psVar2[1];
    if (param_3 == 0) {
      param_3 = ((int)psVar2[2] - (int)*psVar2) + 1;
    }
    if (param_4 == 0) {
      param_4 = ((int)psVar2[3] - (int)psVar2[1]) + 1;
    }
  }
  iVar1 = GUI_ALLOC_AllocZero(param_8 + 0x20);
  if (iVar1 != 0) {
    DAT_ram_010d4b42 = DAT_ram_010d4b42 + 1;
    psVar2 = (short *)GUI_ALLOC_h2p(iVar1);
    *psVar2 = param_1;
    psVar2[1] = param_2;
    psVar2[2] = (short)param_3 + param_1 + -1;
    psVar2[3] = (short)param_4 + param_2 + -1;
    *(undefined4 *)(psVar2 + 8) = param_7;
    psVar2[0xe] = psVar2[0xe] | param_6 & 0x3f8f;
    wm_add_to_list(iVar1);
    wm_insert_into_parent(iVar1,iVar3);
    if ((param_6 & 0x20) != 0) {
      WM_SelectWindow(iVar1);
    }
    if ((param_6 & 1) != 0) {
      DAT_ram_010d4978 = DAT_ram_010d4978 + 1;
    }
    if ((param_6 & 0x40) != 0) {
      WM_BringToTop(iVar1);
    }
    if ((param_6 & 2) != 0) {
      *(byte *)(psVar2 + 0xe) = *(byte *)(psVar2 + 0xe) | 2;
      WM_InvalidateWindow(iVar1);
    }
    wm_send_message_no_para(iVar1,1);
  }
  return (int)(short)iVar1;
}


/* ---- disassembly ----
ram:000b358a  addi -0x28,sp,sp
ram:000b358e  st.w lp,0x24[sp]
ram:000b3592  st.w r23,0x18[sp]
ram:000b3596  mov r6,r23
ram:000b3598  st.w r22,0x1c[sp]
ram:000b359c  mov r7,r22
ram:000b359e  st.w r25,0x10[sp]
ram:000b35a2  mov r8,r25
ram:000b35a4  st.w r24,0x14[sp]
ram:000b35a8  mov r9,r24
ram:000b35aa  st.w r21,0x20[sp]
ram:000b35ae  st.w r26,0xc[sp]
ram:000b35b2  st.w r27,0x8[sp]
ram:000b35b6  st.w r29,0x0[sp]
ram:000b35ba  movhi 0x10d,r0,r17
ram:000b35be  st.w r28,0x4[sp]
ram:000b35c2  ld.h 0x4b40[r17],r17
ram:000b35c6  ld.h 0x2c[sp],r28
ram:000b35ca  ld.w 0x30[sp],r21
ram:000b35ce  ld.h 0x28[sp],r26
ram:000b35d2  ld.w 0x34[sp],r29
ram:000b35d6  or r17,r28
ram:000b35d8  andi 0xffff,r28,r28
ram:000b35dc  cmp r0,r26
ram:000b35de  bne 0x000b35f6
ram:000b35e0  movhi 0x10d,r0,r14
ram:000b35e4  ld.h 0x4b42[r14],r14
ram:000b35e8  andi 0xffff,r14,r0
ram:000b35ec  be 0x000b35f6
ram:000b35ee  movhi 0x10d,r0,r26
ram:000b35f2  ld.h 0x4b3c[r26],r26
ram:000b35f6  LAB_ram_000b35f6: cmp -0x1,r26
ram:000b35f8  bne 0x000b35fe
ram:000b35fa  mov 0x0,r26
ram:000b35fc  br 0x000b3632
ram:000b35fe  LAB_ram_000b35fe: cmp r0,r26
ram:000b3600  be 0x000b3632
ram:000b3602  mov r26,r6
ram:000b3604  jarl 0x000b54a4,lp
ram:000b3608  mov r10,r11
ram:000b360a  ld.h 0x0[r11],r12
ram:000b360e  ld.h 0x2[r11],r13
ram:000b3612  add r12,r23
ram:000b3614  add r13,r22
ram:000b3616  cmp r0,r25
ram:000b3618  bne 0x000b3624
ram:000b361a  ld.h 0x4[r11],r10
ram:000b361e  sub r12,r10
ram:000b3620  addi 0x1,r10,r25
ram:000b3624  LAB_ram_000b3624: cmp r0,r24
ram:000b3626  bne 0x000b3632
ram:000b3628  ld.h 0x6[r11],r16
ram:000b362c  sub r13,r16
ram:000b362e  addi 0x1,r16,r24
ram:000b3632  LAB_ram_000b3632: addi 0x20,r29,r6
ram:000b3636  jarl 0x000b4f18,lp
ram:000b363a  mov r10,r29
ram:000b363c  cmp r0,r29
ram:000b363e  be 0x000b36d4
ram:000b3640  movhi 0x10d,r0,r10
ram:000b3644  ld.h 0x4b42[r10],r11
ram:000b3648  mov r29,r6
ram:000b364a  add 0x1,r11
ram:000b364c  st.h r11,0x4b42[r10]
ram:000b3650  jarl 0x000b54a4,lp
ram:000b3654  mov r10,r27
ram:000b3656  st.h r23,0x0[r27]
ram:000b365a  st.h r22,0x2[r27]
ram:000b365e  add r23,r25
ram:000b3660  addi -0x1,r25,r16
ram:000b3664  st.h r16,0x4[r27]
ram:000b3668  add r22,r24
ram:000b366a  addi -0x1,r24,r14
ram:000b366e  ld.h 0x1c[r27],r17
ram:000b3672  st.h r14,0x6[r27]
ram:000b3676  st.w r21,0x10[r27]
ram:000b367a  andi 0x3f8f,r28,r11
ram:000b367e  or r11,r17
ram:000b3680  st.h r17,0x1c[r27]
ram:000b3684  mov r29,r6
ram:000b3686  jarl 0x000b3132,lp
ram:000b368a  mov r29,r6
ram:000b368c  mov r26,r7
ram:000b368e  jarl 0x000b3184,lp
ram:000b3692  andi 0x20,r28,r11
ram:000b3696  be 0x000b369e
ram:000b3698  mov r29,r6
ram:000b369a  jarl 0x000b324e,lp
ram:000b369e  LAB_ram_000b369e: andi 0x1,r28,r14
ram:000b36a2  be 0x000b36b2
ram:000b36a4  movhi 0x10d,r0,r10
ram:000b36a8  ld.w 0x4978[r10],r12
ram:000b36ac  add 0x1,r12
ram:000b36ae  st.w r12,0x4978[r10]
ram:000b36b2  LAB_ram_000b36b2: andi 0x40,r28,r17
ram:000b36b6  be 0x000b36be
ram:000b36b8  mov r29,r6
ram:000b36ba  jarl 0x000b489e,lp
ram:000b36be  LAB_ram_000b36be: shr 0x2,r28
ram:000b36c0  bnc 0x000b36cc
ram:000b36c2  set1 0x1,0x1c[r27]
ram:000b36c6  mov r29,r6
ram:000b36c8  jarl 0x000b3512,lp
ram:000b36cc  LAB_ram_000b36cc: mov r29,r6
ram:000b36ce  mov 0x1,r7
ram:000b36d0  jarl 0x000b3564,lp
ram:000b36d4  LAB_ram_000b36d4: ld.w 0x1c[sp],r22
ram:000b36d8  ld.w 0x18[sp],r23
ram:000b36dc  ld.w 0x24[sp],lp
ram:000b36e0  mov r29,r10
ram:000b36e2  ld.w 0x0[sp],r29
ram:000b36e6  ld.w 0x4[sp],r28
ram:000b36ea  ld.w 0x8[sp],r27
ram:000b36ee  ld.w 0xc[sp],r26
ram:000b36f2  ld.w 0x10[sp],r25
ram:000b36f6  ld.w 0x14[sp],r24
ram:000b36fa  ld.w 0x20[sp],r21
ram:000b36fe  shl 0x10,r10
ram:000b3700  sar 0x10,r10
ram:000b3702  addi 0x28,sp,sp
ram:000b3706  jmp [lp]
*/
