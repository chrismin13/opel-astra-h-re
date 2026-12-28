// Wod_HandleTransfer @ ram:00065b0e  (280 bytes)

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
      iVar2 = Wod_Dispatch(&DAT_ram_010aa378,(undefined1 *)(*param_2 + uVar4),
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
ram:00065b0e  addi -0x24,sp,sp
ram:00065b12  st.w lp,0x20[sp]
ram:00065b16  st.w r27,0x1c[sp]
ram:00065b1a  st.w r29,0x14[sp]
ram:00065b1e  st.w r28,0x18[sp]
ram:00065b22  mov r7,r28
ram:00065b24  ld.hu 0x4[r28],r17
ram:00065b28  cmp r0,r17
ram:00065b2a  be 0x00065bf6
ram:00065b2c  mov 0x0,r29
ram:00065b2e  br 0x00065bec
ram:00065b30  LAB_ram_00065b30: ld.w 0x0[r28],r7
ram:00065b34  sub r29,r8
ram:00065b36  zxh r8
ram:00065b38  mov 0x10aa378,r6
ram:00065b3e  add r29,r7
ram:00065b40  ld.bu 0x0[r7],r27
ram:00065b44  jarl 0x00064ea4,lp
ram:00065b48  add r10,r29
ram:00065b4a  zxh r29
ram:00065b4c  cmp r0,r10
ram:00065b4e  bne 0x00065b94
ram:00065b50  jarl 0x0004e368,lp
ram:00065b54  mov r10,r6
ram:00065b56  mov 0x2,r7
ram:00065b58  jarl 0x0002e1d4,lp
ram:00065b5c  mov r27,r7
ram:00065b5e  mov r29,r8
ram:00065b60  mov 0xcc8dc,r6
ram:00065b66  jarl 0x0002e230,lp
ram:00065b6a  ld.hu 0x4[r28],r10
ram:00065b6e  addi 0x3,r29,r13
ram:00065b72  cmp r10,r13
ram:00065b74  bge 0x00065b90
ram:00065b76  ld.w 0x0[r28],r12
ram:00065b7a  add r29,r12
ram:00065b7c  ld.bu 0x1[r12],r10
ram:00065b80  ld.bu 0x2[r12],r16
ram:00065b84  shl 0x8,r10
ram:00065b86  add 0x3,r16
ram:00065b88  or r10,r16
ram:00065b8a  add r16,r29
ram:00065b8c  zxh r29
ram:00065b8e  br 0x00065bec
ram:00065b90  LAB_ram_00065b90: mov r10,r29
ram:00065b92  br 0x00065bec
ram:00065b94  LAB_ram_00065b94: ld.hu 0x4[r28],r12
ram:00065b98  cmp r12,r29
ram:00065b9a  bnc 0x00065c10
ram:00065b9c  movea 0xc,sp,r6
ram:00065ba0  jarl 0x000385d0,lp
ram:00065ba4  movhi 0x108,r0,r10
ram:00065ba8  ld.w 0x878[r10],r7
ram:00065bac  ld.w 0x10[sp],r11
ram:00065bb0  movea 0x878,r10,r10
ram:00065bb4  ld.w 0x4[r10],r8
ram:00065bb8  ld.w 0xc[sp],r9
ram:00065bbc  movea 0x4,sp,r6
ram:00065bc0  st.w r11,0x0[sp]
ram:00065bc4  jarl 0x0003864a,lp
ram:00065bc8  ld.w 0x4[sp],r10
ram:00065bcc  cmp 0x5,r10
ram:00065bce  bc 0x00065bec
ram:00065bd0  jarl 0x00008ac0,lp
ram:00065bd4  ld.w 0xc[sp],r15
ram:00065bd8  movhi 0x108,r0,r16
ram:00065bdc  st.w r15,0x878[r16]
ram:00065be0  ld.w 0x10[sp],r14
ram:00065be4  movea 0x878,r16,r16
ram:00065be8  st.w r14,0x4[r16]
ram:00065bec  LAB_ram_00065bec: ld.hu 0x4[r28],r8
ram:00065bf0  cmp r8,r29
ram:00065bf2  bc 0x00065b30
ram:00065bf4  br 0x00065c10
ram:00065bf6  LAB_ram_00065bf6: jarl 0x0004e368,lp
ram:00065bfa  mov r10,r6
ram:00065bfc  mov 0x2,r7
ram:00065bfe  jarl 0x0002e1d4,lp
ram:00065c02  ld.hu 0x4[r28],r7
ram:00065c06  mov 0xcc8b4,r6
ram:00065c0c  jarl 0x0002e230,lp
ram:00065c10  LAB_ram_00065c10: ld.w 0x1c[sp],r27
ram:00065c14  ld.w 0x18[sp],r28
ram:00065c18  ld.w 0x14[sp],r29
ram:00065c1c  ld.w 0x20[sp],lp
ram:00065c20  addi 0x24,sp,sp
ram:00065c24  jmp [lp]
*/
