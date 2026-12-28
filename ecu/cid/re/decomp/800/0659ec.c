// Wod_HandleTransfer @ ram:000659ec  (280 bytes)

/* walks through all messages of one transfer */

void Wod_HandleTransfer(undefined4 param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint auStack_20 [2];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((short)param_2[1] == 0) {
    uVar3 = CDisplayManager_GetLog();
    log_begin_module(uVar3,2);
    log_printf("DAH_WOD_IND with no data (len = %d)!\n",(short)param_2[1]);
  }
  else {
    uVar4 = 0;
    while (uVar4 < *(ushort *)(param_2 + 1)) {
      uVar1 = *(undefined1 *)(*param_2 + uVar4);
      iVar2 = Wod_Dispatch(&DAT_ram_010aa24c,(undefined1 *)(*param_2 + uVar4),
                           *(ushort *)(param_2 + 1) - uVar4 & 0xffff);
      uVar5 = uVar4 + iVar2 & 0xffff;
      if (iVar2 == 0) {
        uVar3 = CDisplayManager_GetLog();
        log_begin_module(uVar3,2);
        log_printf("Uncorrect formatted WOD frame with Sub type 0x%x at position %d in WOD-frame!\n"
                   ,uVar1,uVar5);
        uVar4 = (uint)*(ushort *)(param_2 + 1);
        if (uVar5 + 3 < uVar4) {
          uVar4 = uVar5 + (*(byte *)(*param_2 + uVar5 + 2) + 3 |
                          (uint)*(byte *)(*param_2 + uVar5 + 1) << 8) & 0xffff;
        }
      }
      else {
        if (*(ushort *)(param_2 + 1) <= uVar5) {
          return;
        }
        cputime_now(&uStack_18);
        cputime_diff(auStack_20,g_display_last_kick,DAT_ram_0108087c,uStack_18,uStack_14);
        uVar4 = uVar5;
        if (4 < auStack_20[0]) {
          os_schedule();
          g_display_last_kick = uStack_18;
          DAT_ram_0108087c = uStack_14;
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000659ec  addi -0x24,sp,sp
ram:000659f0  st.w lp,0x20[sp]
ram:000659f4  st.w r27,0x1c[sp]
ram:000659f8  st.w r29,0x14[sp]
ram:000659fc  st.w r28,0x18[sp]
ram:00065a00  mov r7,r28
ram:00065a02  ld.hu 0x4[r28],r17
ram:00065a06  cmp r0,r17
ram:00065a08  be 0x00065ad4
ram:00065a0a  mov 0x0,r29
ram:00065a0c  br 0x00065aca
ram:00065a0e  LAB_ram_00065a0e: ld.w 0x0[r28],r7
ram:00065a12  sub r29,r8
ram:00065a14  zxh r8
ram:00065a16  mov 0x10aa24c,r6
ram:00065a1c  add r29,r7
ram:00065a1e  ld.bu 0x0[r7],r27
ram:00065a22  jarl 0x00064d82,lp
ram:00065a26  add r10,r29
ram:00065a28  zxh r29
ram:00065a2a  cmp r0,r10
ram:00065a2c  bne 0x00065a72
ram:00065a2e  jarl 0x0004e25e,lp
ram:00065a32  mov r10,r6
ram:00065a34  mov 0x2,r7
ram:00065a36  jarl 0x0002e1c2,lp
ram:00065a3a  mov r27,r7
ram:00065a3c  mov r29,r8
ram:00065a3e  mov 0xcb9a0,r6
ram:00065a44  jarl 0x0002e21e,lp
ram:00065a48  ld.hu 0x4[r28],r10
ram:00065a4c  addi 0x3,r29,r13
ram:00065a50  cmp r10,r13
ram:00065a52  bge 0x00065a6e
ram:00065a54  ld.w 0x0[r28],r12
ram:00065a58  add r29,r12
ram:00065a5a  ld.bu 0x1[r12],r10
ram:00065a5e  ld.bu 0x2[r12],r16
ram:00065a62  shl 0x8,r10
ram:00065a64  add 0x3,r16
ram:00065a66  or r10,r16
ram:00065a68  add r16,r29
ram:00065a6a  zxh r29
ram:00065a6c  br 0x00065aca
ram:00065a6e  LAB_ram_00065a6e: mov r10,r29
ram:00065a70  br 0x00065aca
ram:00065a72  LAB_ram_00065a72: ld.hu 0x4[r28],r12
ram:00065a76  cmp r12,r29
ram:00065a78  bnc 0x00065aee
ram:00065a7a  movea 0xc,sp,r6
ram:00065a7e  jarl 0x000385be,lp
ram:00065a82  movhi 0x108,r0,r10
ram:00065a86  ld.w 0x878[r10],r7
ram:00065a8a  ld.w 0x10[sp],r11
ram:00065a8e  movea 0x878,r10,r10
ram:00065a92  ld.w 0x4[r10],r8
ram:00065a96  ld.w 0xc[sp],r9
ram:00065a9a  movea 0x4,sp,r6
ram:00065a9e  st.w r11,0x0[sp]
ram:00065aa2  jarl 0x00038638,lp
ram:00065aa6  ld.w 0x4[sp],r10
ram:00065aaa  cmp 0x5,r10
ram:00065aac  bc 0x00065aca
ram:00065aae  jarl 0x00008ac0,lp
ram:00065ab2  ld.w 0xc[sp],r15
ram:00065ab6  movhi 0x108,r0,r16
ram:00065aba  st.w r15,0x878[r16]
ram:00065abe  ld.w 0x10[sp],r14
ram:00065ac2  movea 0x878,r16,r16
ram:00065ac6  st.w r14,0x4[r16]
ram:00065aca  LAB_ram_00065aca: ld.hu 0x4[r28],r8
ram:00065ace  cmp r8,r29
ram:00065ad0  bc 0x00065a0e
ram:00065ad2  br 0x00065aee
ram:00065ad4  LAB_ram_00065ad4: jarl 0x0004e25e,lp
ram:00065ad8  mov r10,r6
ram:00065ada  mov 0x2,r7
ram:00065adc  jarl 0x0002e1c2,lp
ram:00065ae0  ld.hu 0x4[r28],r7
ram:00065ae4  mov 0xcb978,r6
ram:00065aea  jarl 0x0002e21e,lp
ram:00065aee  LAB_ram_00065aee: ld.w 0x1c[sp],r27
ram:00065af2  ld.w 0x18[sp],r28
ram:00065af6  ld.w 0x14[sp],r29
ram:00065afa  ld.w 0x20[sp],lp
ram:00065afe  addi 0x24,sp,sp
ram:00065b02  jmp [lp]
*/
