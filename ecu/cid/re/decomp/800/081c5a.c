// CRangePopup_OnKey @ ram:00081c5a  (244 bytes)

/* Yes or OK: acknowledge and post 0x107 with 1 (search a fuel station) or 0; inferred: read in the
   code, not tried in the emulator */

undefined1 CRangePopup_OnKey(int param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  
  param_2 = param_2 & 0xff;
  uVar2 = (**(code **)(*(int *)(param_1 + 200) + 0x3c))
                    ((int)*(short *)(*(int *)(param_1 + 200) + 0x38) + param_1 + 200);
  if (param_2 == uVar2) {
    iVar3 = FuBC_get();
    CRange_AcknowledgeWarning(*(undefined4 *)(iVar3 + 0x1a4),*(undefined1 *)(param_1 + 0x97));
    DAT_ram_010827aa = 1;
    cs_call_subscribers(0x107,&DAT_ram_010827aa,1);
    uVar1 = 1;
  }
  else if ((*(char *)(param_1 + 0x94) == '\0') ||
          (uVar2 = (**(code **)(*(int *)(param_1 + 0x1d8) + 0x3c))
                             ((int)*(short *)(*(int *)(param_1 + 0x1d8) + 0x38) + param_1 + 0x1d8),
          param_2 != uVar2)) {
    uVar1 = CWodPage_OnItemSelected(param_1,param_2);
  }
  else {
    iVar3 = FuBC_get();
    CRange_AcknowledgeWarning(*(undefined4 *)(iVar3 + 0x1a4),*(undefined1 *)(param_1 + 0x97));
    DAT_ram_010827aa = 0;
    cs_call_subscribers(0x107,&DAT_ram_010827aa,1);
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00081c5a  add -0x10,sp
ram:00081c5c  st.w lp,0xc[sp]
ram:00081c60  st.w r27,0x8[sp]
ram:00081c64  st.w r28,0x4[sp]
ram:00081c68  st.w r29,0x0[sp]
ram:00081c6c  mov r6,r29
ram:00081c6e  mov r7,r28
ram:00081c70  zxb r28
ram:00081c72  ld.w 0xc8[r29],r10
ram:00081c76  addi 0x38,r10,r10
ram:00081c7a  mov r28,r27
ram:00081c7c  ld.h 0x0[r10],r16
ram:00081c80  movea 0xc8,r29,r15
ram:00081c84  mov r16,r17
ram:00081c86  add r15,r17
ram:00081c88  mov r17,r6
ram:00081c8a  ld.w 0x4[r10],r14
ram:00081c8e  mov 0x81c96,lp
ram:00081c94  jmp [r14]
ram:00081c96  cmp r10,r27
ram:00081c98  bne 0x00081cca
ram:00081c9a  jarl 0x00071a1c,lp
ram:00081c9e  ld.w 0x1a4[r10],r6
ram:00081ca2  ld.bu 0x97[r29],r13
ram:00081ca6  mov r13,r7
ram:00081ca8  jarl 0x00081392,lp
ram:00081cac  mov 0x1,r12
ram:00081cae  movhi 0x108,r0,r1
ram:00081cb2  st.b r12,0x27aa[r1]
ram:00081cb6  mov 0x10827aa,r7
ram:00081cbc  movea 0x107,r0,r6
ram:00081cc0  mov 0x1,r8
ram:00081cc2  jarl 0x00039a90,lp
ram:00081cc6  mov 0x1,r11
ram:00081cc8  br 0x00081d36
ram:00081cca  LAB_ram_00081cca: ld.bu 0x94[r29],r11
ram:00081cce  cmp r0,r11
ram:00081cd0  be 0x00081d28
ram:00081cd2  ld.w 0x1d8[r29],r11
ram:00081cd6  addi 0x38,r11,r11
ram:00081cda  mov r28,r27
ram:00081cdc  ld.h 0x0[r11],r17
ram:00081ce0  movea 0x1d8,r29,r16
ram:00081ce4  mov r17,r10
ram:00081ce6  add r16,r10
ram:00081ce8  mov r10,r6
ram:00081cea  ld.w 0x4[r11],r15
ram:00081cee  mov 0x81cf6,lp
ram:00081cf4  jmp [r15]
ram:00081cf6  cmp r10,r27
ram:00081cf8  bne 0x00081d28
ram:00081cfa  jarl 0x00071a1c,lp
ram:00081cfe  ld.w 0x1a4[r10],r6
ram:00081d02  ld.bu 0x97[r29],r14
ram:00081d06  mov r14,r7
ram:00081d08  jarl 0x00081392,lp
ram:00081d0c  movhi 0x108,r0,r1
ram:00081d10  st.b r0,0x27aa[r1]
ram:00081d14  mov 0x10827aa,r7
ram:00081d1a  movea 0x107,r0,r6
ram:00081d1e  mov 0x1,r8
ram:00081d20  jarl 0x00039a90,lp
ram:00081d24  mov 0x1,r11
ram:00081d26  br 0x00081d36
ram:00081d28  LAB_ram_00081d28: mov r29,r6
ram:00081d2a  mov r28,r13
ram:00081d2c  mov r13,r7
ram:00081d2e  jarl 0x0008d2b8,lp
ram:00081d32  mov r10,r11
ram:00081d34  zxb r11
ram:00081d36  LAB_ram_00081d36: mov r11,r10
ram:00081d38  ld.w 0xc[sp],lp
ram:00081d3c  ld.w 0x0[sp],r29
ram:00081d40  ld.w 0x4[sp],r28
ram:00081d44  ld.w 0x8[sp],r27
ram:00081d48  addi 0x10,sp,sp
ram:00081d4c  jmp [lp]
*/
