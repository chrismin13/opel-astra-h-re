// WM_HandlePID @ ram:000b4b50  (478 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Touch input; unused */

undefined4 WM_HandlePID(void)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  undefined4 uVar4;
  int local_48;
  int iStack_44;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined1 auStack_24 [4];
  short sStack_20;
  undefined4 auStack_1c [2];
  int *piStack_14;
  
  uVar4 = 0;
  GUI_PID_GetState(&iStack_3c);
  wm_add_pid_record(auStack_24);
  if (((DAT_ram_010d4998 != iStack_3c) || (DAT_ram_010d499c != iStack_38)) ||
     ((_DAT_ram_010d49a0 & 0xff) != (uStack_34 & 0xff))) {
    sStack_20 = wm_pid_target(&iStack_3c);
    iVar2 = wm_is_modal_allowed((int)sStack_20);
    if (iVar2 != 0) {
      if (((_DAT_ram_010d49a0 & 0xff) != (uStack_34 & 0xff)) && (sStack_20 != 0)) {
        psVar3 = (short *)GUI_ALLOC_h2p((int)sStack_20);
        uStack_40 = (char)uStack_34;
        local_48 = iStack_3c - *psVar3;
        iStack_44 = iStack_38 - psVar3[1];
        uStack_3f = DAT_ram_010d49a0;
        auStack_1c[0] = 0x11;
        piStack_14 = &local_48;
        wm_send_if_enabled((int)sStack_20,auStack_1c);
      }
      if (DAT_ram_010d49a0 != '\0' || (char)uStack_34 != '\0') {
        auStack_1c[0] = 0xc;
        uVar4 = 1;
        if ((DAT_ram_010d498c != sStack_20) && (DAT_ram_010d498c != 0)) {
          if ((char)uStack_34 == '\0') {
            uStack_28 = uStack_28 & 0xffffff00;
            iStack_30 = DAT_ram_010d4998;
            iStack_2c = DAT_ram_010d499c;
            piStack_14 = &iStack_30;
          }
          else {
            piStack_14 = (int *)0x0;
          }
          wm_send_pid_message((int)DAT_ram_010d498c,auStack_1c);
          DAT_ram_010d498c = 0;
        }
        if (sStack_20 != 0) {
          iStack_30 = iStack_3c;
          iStack_2c = iStack_38;
          uStack_28 = uStack_34;
          sVar1 = sStack_20;
          if ((uStack_34 & 0xff) == 0) {
            if (DAT_ram_010d5577 != '\0') {
              WM_ReleaseCapture();
            }
            sVar1 = 0;
          }
          piStack_14 = &iStack_30;
          DAT_ram_010d498c = sVar1;
          wm_send_pid_message((int)sStack_20,auStack_1c);
        }
      }
    }
    DAT_ram_010d4998 = iStack_3c;
    DAT_ram_010d499c = iStack_38;
    _DAT_ram_010d49a0 = uStack_34;
  }
  wm_remove_pid_record(auStack_24);
  return uVar4;
}


/* ---- disassembly ----
ram:000b4b50  addi -0x48,sp,sp
ram:000b4b54  st.w lp,0x44[sp]
ram:000b4b58  st.w r28,0x3c[sp]
ram:000b4b5c  st.w r29,0x38[sp]
ram:000b4b60  movhi 0x10d,r0,r29
ram:000b4b64  st.w r27,0x40[sp]
ram:000b4b68  mov 0x0,r27
ram:000b4b6a  movea 0xc,sp,r6
ram:000b4b6e  jarl 0x000b51f0,lp
ram:000b4b72  movea 0x24,sp,r6
ram:000b4b76  jarl 0x000b4954,lp
ram:000b4b7a  ld.w 0xc[sp],r17
ram:000b4b7e  ld.w 0x4998[r29],r16
ram:000b4b82  movea 0x4998,r29,r29
ram:000b4b86  cmp r17,r16
ram:000b4b88  bne 0x000b4bae
ram:000b4b8a  ld.w 0x4[r29],r14
ram:000b4b8e  ld.w 0x10[sp],r15
ram:000b4b92  cmp r15,r14
ram:000b4b94  bne 0x000b4bae
ram:000b4b96  ld.b 0x8[r29],r13
ram:000b4b9a  ld.b 0x14[sp],r12
ram:000b4b9e  andi 0xff,r13,r13
ram:000b4ba2  andi 0xff,r12,r12
ram:000b4ba6  cmp r12,r13
ram:000b4ba8  bne 0x000b4bae
ram:000b4baa  jr 0x000b4d0e
ram:000b4bae  LAB_ram_000b4bae: movea 0xc,sp,r6
ram:000b4bb2  jarl 0x000b49f8,lp
ram:000b4bb6  st.h r10,0x28[sp]
ram:000b4bba  ld.h 0x28[sp],r6
ram:000b4bbe  jarl 0x000b4a28,lp
ram:000b4bc2  cmp r0,r10
ram:000b4bc4  bne 0x000b4bca
ram:000b4bc6  jr 0x000b4cf6
ram:000b4bca  LAB_ram_000b4bca: ld.b 0x8[r29],r10
ram:000b4bce  ld.b 0x14[sp],r17
ram:000b4bd2  andi 0xff,r10,r10
ram:000b4bd6  andi 0xff,r17,r17
ram:000b4bda  cmp r17,r10
ram:000b4bdc  be 0x000b4c34
ram:000b4bde  ld.h 0x28[sp],r16
ram:000b4be2  cmp r0,r16
ram:000b4be4  be 0x000b4c34
ram:000b4be6  ld.h 0x28[sp],r6
ram:000b4bea  jarl 0x000b54a4,lp
ram:000b4bee  ld.b 0x14[sp],r14
ram:000b4bf2  mov r10,r11
ram:000b4bf4  ld.h 0x0[r11],r12
ram:000b4bf8  ld.w 0xc[sp],r10
ram:000b4bfc  st.b r14,0x8[sp]
ram:000b4c00  ld.h 0x2[r11],r17
ram:000b4c04  ld.w 0x10[sp],r15
ram:000b4c08  sub r12,r10
ram:000b4c0a  st.w r10,0x0[sp]
ram:000b4c0e  ld.b 0x8[r29],r13
ram:000b4c12  sub r17,r15
ram:000b4c14  st.w r15,0x4[sp]
ram:000b4c18  st.w sp,0x34[sp]
ram:000b4c1c  st.b r13,0x9[sp]
ram:000b4c20  ld.h 0x28[sp],r6
ram:000b4c24  movea 0x11,r0,r13
ram:000b4c28  st.w r13,0x2c[sp]
ram:000b4c2c  movea 0x2c,sp,r7
ram:000b4c30  jarl 0x000b677c,lp
ram:000b4c34  LAB_ram_000b4c34: ld.b 0x14[sp],r12
ram:000b4c38  ld.b 0x8[r29],r10
ram:000b4c3c  andi 0xff,r12,r12
ram:000b4c40  andi 0xff,r10,r10
ram:000b4c44  or r12,r10
ram:000b4c46  be 0x000b4cf6
ram:000b4c48  mov 0xc,r16
ram:000b4c4a  movhi 0x10d,r0,r28
ram:000b4c4e  ld.h 0x498c[r28],r15
ram:000b4c52  ld.h 0x28[sp],r14
ram:000b4c56  st.w r16,0x2c[sp]
ram:000b4c5a  mov 0x1,r27
ram:000b4c5c  movea 0x498c,r28,r28
ram:000b4c60  cmp r14,r15
ram:000b4c62  be 0x000b4ca0
ram:000b4c64  ld.h 0x0[r28],r13
ram:000b4c68  cmp r0,r13
ram:000b4c6a  be 0x000b4ca0
ram:000b4c6c  cmp r0,r12
ram:000b4c6e  be 0x000b4c74
ram:000b4c70  mov 0x0,r10
ram:000b4c72  br 0x000b4c8c
ram:000b4c74  LAB_ram_000b4c74: ld.w 0x0[r29],r11
ram:000b4c78  ld.w 0x4[r29],r10
ram:000b4c7c  st.b r0,0x20[sp]
ram:000b4c80  st.w r11,0x18[sp]
ram:000b4c84  st.w r10,0x1c[sp]
ram:000b4c88  movea 0x18,sp,r10
ram:000b4c8c  LAB_ram_000b4c8c: ld.h 0x0[r28],r6
ram:000b4c90  movea 0x2c,sp,r7
ram:000b4c94  st.w r10,0x34[sp]
ram:000b4c98  jarl 0x000b4aee,lp
ram:000b4c9c  st.h r0,0x0[r28]
ram:000b4ca0  LAB_ram_000b4ca0: ld.h 0x28[sp],r16
ram:000b4ca4  cmp r0,r16
ram:000b4ca6  be 0x000b4cf6
ram:000b4ca8  ld.w 0xc[sp],r13
ram:000b4cac  ld.w 0x10[sp],r12
ram:000b4cb0  ld.w 0x14[sp],r11
ram:000b4cb4  st.w r13,0x18[sp]
ram:000b4cb8  st.w r12,0x1c[sp]
ram:000b4cbc  st.w r11,0x20[sp]
ram:000b4cc0  andi 0xff,r11,r10
ram:000b4cc4  be 0x000b4ccc
ram:000b4cc6  ld.h 0x28[sp],r10
ram:000b4cca  br 0x000b4cde
ram:000b4ccc  LAB_ram_000b4ccc: movhi 0x10d,r0,r17
ram:000b4cd0  ld.b 0x5577[r17],r17
ram:000b4cd4  cmp r0,r17
ram:000b4cd6  be 0x000b4cdc
ram:000b4cd8  jarl 0x000b6942,lp
ram:000b4cdc  LAB_ram_000b4cdc: mov 0x0,r10
ram:000b4cde  LAB_ram_000b4cde: st.h r10,0x0[r28]
ram:000b4ce2  ld.h 0x28[sp],r6
ram:000b4ce6  movea 0x18,sp,r16
ram:000b4cea  st.w r16,0x34[sp]
ram:000b4cee  movea 0x2c,sp,r7
ram:000b4cf2  jarl 0x000b4aee,lp
ram:000b4cf6  LAB_ram_000b4cf6: ld.w 0xc[sp],r12
ram:000b4cfa  st.w r12,0x0[r29]
ram:000b4cfe  ld.w 0x10[sp],r11
ram:000b4d02  st.w r11,0x4[r29]
ram:000b4d06  ld.w 0x14[sp],r10
ram:000b4d0a  st.w r10,0x8[r29]
ram:000b4d0e  LAB_ram_000b4d0e: movea 0x24,sp,r6
ram:000b4d12  jarl 0x000b491c,lp
ram:000b4d16  mov r27,r10
ram:000b4d18  ld.w 0x40[sp],r27
ram:000b4d1c  ld.w 0x3c[sp],r28
ram:000b4d20  ld.w 0x44[sp],lp
ram:000b4d24  ld.w 0x38[sp],r29
ram:000b4d28  addi 0x48,sp,sp
ram:000b4d2c  jmp [lp]
*/
