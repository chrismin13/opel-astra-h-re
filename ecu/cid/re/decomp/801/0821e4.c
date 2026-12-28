// CRangePopup_OnKey @ ram:000821e4  (244 bytes)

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
    CRange_AcknowledgeWarning(*(undefined4 *)(iVar3 + 0x2c8),*(undefined1 *)(param_1 + 0x97));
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
    CRange_AcknowledgeWarning(*(undefined4 *)(iVar3 + 0x2c8),*(undefined1 *)(param_1 + 0x97));
    DAT_ram_010827aa = 0;
    cs_call_subscribers(0x107,&DAT_ram_010827aa,1);
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000821e4  add -0x10,sp
ram:000821e6  st.w lp,0xc[sp]
ram:000821ea  st.w r27,0x8[sp]
ram:000821ee  st.w r28,0x4[sp]
ram:000821f2  st.w r29,0x0[sp]
ram:000821f6  mov r6,r29
ram:000821f8  mov r7,r28
ram:000821fa  zxb r28
ram:000821fc  ld.w 0xc8[r29],r10
ram:00082200  addi 0x38,r10,r10
ram:00082204  mov r28,r27
ram:00082206  ld.h 0x0[r10],r16
ram:0008220a  movea 0xc8,r29,r15
ram:0008220e  mov r16,r17
ram:00082210  add r15,r17
ram:00082212  mov r17,r6
ram:00082214  ld.w 0x4[r10],r14
ram:00082218  mov 0x82220,lp
ram:0008221e  jmp [r14]
ram:00082220  cmp r10,r27
ram:00082222  bne 0x00082254
ram:00082224  jarl 0x00071dc2,lp
ram:00082228  ld.w 0x2c8[r10],r6
ram:0008222c  ld.bu 0x97[r29],r13
ram:00082230  mov r13,r7
ram:00082232  jarl 0x0008191c,lp
ram:00082236  mov 0x1,r12
ram:00082238  movhi 0x108,r0,r1
ram:0008223c  st.b r12,0x27aa[r1]
ram:00082240  mov 0x10827aa,r7
ram:00082246  movea 0x107,r0,r6
ram:0008224a  mov 0x1,r8
ram:0008224c  jarl 0x00039aae,lp
ram:00082250  mov 0x1,r11
ram:00082252  br 0x000822c0
ram:00082254  LAB_ram_00082254: ld.bu 0x94[r29],r11
ram:00082258  cmp r0,r11
ram:0008225a  be 0x000822b2
ram:0008225c  ld.w 0x1d8[r29],r11
ram:00082260  addi 0x38,r11,r11
ram:00082264  mov r28,r27
ram:00082266  ld.h 0x0[r11],r17
ram:0008226a  movea 0x1d8,r29,r16
ram:0008226e  mov r17,r10
ram:00082270  add r16,r10
ram:00082272  mov r10,r6
ram:00082274  ld.w 0x4[r11],r15
ram:00082278  mov 0x82280,lp
ram:0008227e  jmp [r15]
ram:00082280  cmp r10,r27
ram:00082282  bne 0x000822b2
ram:00082284  jarl 0x00071dc2,lp
ram:00082288  ld.w 0x2c8[r10],r6
ram:0008228c  ld.bu 0x97[r29],r14
ram:00082290  mov r14,r7
ram:00082292  jarl 0x0008191c,lp
ram:00082296  movhi 0x108,r0,r1
ram:0008229a  st.b r0,0x27aa[r1]
ram:0008229e  mov 0x10827aa,r7
ram:000822a4  movea 0x107,r0,r6
ram:000822a8  mov 0x1,r8
ram:000822aa  jarl 0x00039aae,lp
ram:000822ae  mov 0x1,r11
ram:000822b0  br 0x000822c0
ram:000822b2  LAB_ram_000822b2: mov r29,r6
ram:000822b4  mov r28,r13
ram:000822b6  mov r13,r7
ram:000822b8  jarl 0x0008dd66,lp
ram:000822bc  mov r10,r11
ram:000822be  zxb r11
ram:000822c0  LAB_ram_000822c0: mov r11,r10
ram:000822c2  ld.w 0xc[sp],lp
ram:000822c6  ld.w 0x0[sp],r29
ram:000822ca  ld.w 0x4[sp],r28
ram:000822ce  ld.w 0x8[sp],r27
ram:000822d2  addi 0x10,sp,sp
ram:000822d6  jmp [lp]
*/
