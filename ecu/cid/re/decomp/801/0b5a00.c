// WM_HandlePID @ ram:000b5a00  (478 bytes)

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
  if (((DAT_ram_010d52c0 != iStack_3c) || (DAT_ram_010d52c4 != iStack_38)) ||
     ((_DAT_ram_010d52c8 & 0xff) != (uStack_34 & 0xff))) {
    sStack_20 = wm_pid_target(&iStack_3c);
    iVar2 = wm_is_modal_allowed((int)sStack_20);
    if (iVar2 != 0) {
      if (((_DAT_ram_010d52c8 & 0xff) != (uStack_34 & 0xff)) && (sStack_20 != 0)) {
        psVar3 = (short *)GUI_ALLOC_h2p((int)sStack_20);
        uStack_40 = (char)uStack_34;
        local_48 = iStack_3c - *psVar3;
        iStack_44 = iStack_38 - psVar3[1];
        uStack_3f = DAT_ram_010d52c8;
        auStack_1c[0] = 0x11;
        piStack_14 = &local_48;
        wm_send_if_enabled((int)sStack_20,auStack_1c);
      }
      if (DAT_ram_010d52c8 != '\0' || (char)uStack_34 != '\0') {
        auStack_1c[0] = 0xc;
        uVar4 = 1;
        if ((DAT_ram_010d52b4 != sStack_20) && (DAT_ram_010d52b4 != 0)) {
          if ((char)uStack_34 == '\0') {
            uStack_28 = uStack_28 & 0xffffff00;
            iStack_30 = DAT_ram_010d52c0;
            iStack_2c = DAT_ram_010d52c4;
            piStack_14 = &iStack_30;
          }
          else {
            piStack_14 = (int *)0x0;
          }
          wm_send_pid_message((int)DAT_ram_010d52b4,auStack_1c);
          DAT_ram_010d52b4 = 0;
        }
        if (sStack_20 != 0) {
          iStack_30 = iStack_3c;
          iStack_2c = iStack_38;
          uStack_28 = uStack_34;
          sVar1 = sStack_20;
          if ((uStack_34 & 0xff) == 0) {
            if (DAT_ram_010d5e9f != '\0') {
              WM_ReleaseCapture();
            }
            sVar1 = 0;
          }
          piStack_14 = &iStack_30;
          DAT_ram_010d52b4 = sVar1;
          wm_send_pid_message((int)sStack_20,auStack_1c);
        }
      }
    }
    DAT_ram_010d52c0 = iStack_3c;
    DAT_ram_010d52c4 = iStack_38;
    _DAT_ram_010d52c8 = uStack_34;
  }
  wm_remove_pid_record(auStack_24);
  return uVar4;
}


/* ---- disassembly ----
ram:000b5a00  addi -0x48,sp,sp
ram:000b5a04  st.w lp,0x44[sp]
ram:000b5a08  st.w r28,0x3c[sp]
ram:000b5a0c  st.w r29,0x38[sp]
ram:000b5a10  movhi 0x10d,r0,r29
ram:000b5a14  st.w r27,0x40[sp]
ram:000b5a18  mov 0x0,r27
ram:000b5a1a  movea 0xc,sp,r6
ram:000b5a1e  jarl 0x000b60a0,lp
ram:000b5a22  movea 0x24,sp,r6
ram:000b5a26  jarl 0x000b5804,lp
ram:000b5a2a  ld.w 0xc[sp],r17
ram:000b5a2e  ld.w 0x52c0[r29],r16
ram:000b5a32  movea 0x52c0,r29,r29
ram:000b5a36  cmp r17,r16
ram:000b5a38  bne 0x000b5a5e
ram:000b5a3a  ld.w 0x4[r29],r14
ram:000b5a3e  ld.w 0x10[sp],r15
ram:000b5a42  cmp r15,r14
ram:000b5a44  bne 0x000b5a5e
ram:000b5a46  ld.b 0x8[r29],r13
ram:000b5a4a  ld.b 0x14[sp],r12
ram:000b5a4e  andi 0xff,r13,r13
ram:000b5a52  andi 0xff,r12,r12
ram:000b5a56  cmp r12,r13
ram:000b5a58  bne 0x000b5a5e
ram:000b5a5a  jr 0x000b5bbe
ram:000b5a5e  LAB_ram_000b5a5e: movea 0xc,sp,r6
ram:000b5a62  jarl 0x000b58a8,lp
ram:000b5a66  st.h r10,0x28[sp]
ram:000b5a6a  ld.h 0x28[sp],r6
ram:000b5a6e  jarl 0x000b58d8,lp
ram:000b5a72  cmp r0,r10
ram:000b5a74  bne 0x000b5a7a
ram:000b5a76  jr 0x000b5ba6
ram:000b5a7a  LAB_ram_000b5a7a: ld.b 0x8[r29],r10
ram:000b5a7e  ld.b 0x14[sp],r17
ram:000b5a82  andi 0xff,r10,r10
ram:000b5a86  andi 0xff,r17,r17
ram:000b5a8a  cmp r17,r10
ram:000b5a8c  be 0x000b5ae4
ram:000b5a8e  ld.h 0x28[sp],r16
ram:000b5a92  cmp r0,r16
ram:000b5a94  be 0x000b5ae4
ram:000b5a96  ld.h 0x28[sp],r6
ram:000b5a9a  jarl 0x000b6354,lp
ram:000b5a9e  ld.b 0x14[sp],r14
ram:000b5aa2  mov r10,r11
ram:000b5aa4  ld.h 0x0[r11],r12
ram:000b5aa8  ld.w 0xc[sp],r10
ram:000b5aac  st.b r14,0x8[sp]
ram:000b5ab0  ld.h 0x2[r11],r17
ram:000b5ab4  ld.w 0x10[sp],r15
ram:000b5ab8  sub r12,r10
ram:000b5aba  st.w r10,0x0[sp]
ram:000b5abe  ld.b 0x8[r29],r13
ram:000b5ac2  sub r17,r15
ram:000b5ac4  st.w r15,0x4[sp]
ram:000b5ac8  st.w sp,0x34[sp]
ram:000b5acc  st.b r13,0x9[sp]
ram:000b5ad0  ld.h 0x28[sp],r6
ram:000b5ad4  movea 0x11,r0,r13
ram:000b5ad8  st.w r13,0x2c[sp]
ram:000b5adc  movea 0x2c,sp,r7
ram:000b5ae0  jarl 0x000b762c,lp
ram:000b5ae4  LAB_ram_000b5ae4: ld.b 0x14[sp],r12
ram:000b5ae8  ld.b 0x8[r29],r10
ram:000b5aec  andi 0xff,r12,r12
ram:000b5af0  andi 0xff,r10,r10
ram:000b5af4  or r12,r10
ram:000b5af6  be 0x000b5ba6
ram:000b5af8  mov 0xc,r16
ram:000b5afa  movhi 0x10d,r0,r28
ram:000b5afe  ld.h 0x52b4[r28],r15
ram:000b5b02  ld.h 0x28[sp],r14
ram:000b5b06  st.w r16,0x2c[sp]
ram:000b5b0a  mov 0x1,r27
ram:000b5b0c  movea 0x52b4,r28,r28
ram:000b5b10  cmp r14,r15
ram:000b5b12  be 0x000b5b50
ram:000b5b14  ld.h 0x0[r28],r13
ram:000b5b18  cmp r0,r13
ram:000b5b1a  be 0x000b5b50
ram:000b5b1c  cmp r0,r12
ram:000b5b1e  be 0x000b5b24
ram:000b5b20  mov 0x0,r10
ram:000b5b22  br 0x000b5b3c
ram:000b5b24  LAB_ram_000b5b24: ld.w 0x0[r29],r11
ram:000b5b28  ld.w 0x4[r29],r10
ram:000b5b2c  st.b r0,0x20[sp]
ram:000b5b30  st.w r11,0x18[sp]
ram:000b5b34  st.w r10,0x1c[sp]
ram:000b5b38  movea 0x18,sp,r10
ram:000b5b3c  LAB_ram_000b5b3c: ld.h 0x0[r28],r6
ram:000b5b40  movea 0x2c,sp,r7
ram:000b5b44  st.w r10,0x34[sp]
ram:000b5b48  jarl 0x000b599e,lp
ram:000b5b4c  st.h r0,0x0[r28]
ram:000b5b50  LAB_ram_000b5b50: ld.h 0x28[sp],r16
ram:000b5b54  cmp r0,r16
ram:000b5b56  be 0x000b5ba6
ram:000b5b58  ld.w 0xc[sp],r13
ram:000b5b5c  ld.w 0x10[sp],r12
ram:000b5b60  ld.w 0x14[sp],r11
ram:000b5b64  st.w r13,0x18[sp]
ram:000b5b68  st.w r12,0x1c[sp]
ram:000b5b6c  st.w r11,0x20[sp]
ram:000b5b70  andi 0xff,r11,r10
ram:000b5b74  be 0x000b5b7c
ram:000b5b76  ld.h 0x28[sp],r10
ram:000b5b7a  br 0x000b5b8e
ram:000b5b7c  LAB_ram_000b5b7c: movhi 0x10d,r0,r17
ram:000b5b80  ld.b 0x5e9f[r17],r17
ram:000b5b84  cmp r0,r17
ram:000b5b86  be 0x000b5b8c
ram:000b5b88  jarl 0x000b77f2,lp
ram:000b5b8c  LAB_ram_000b5b8c: mov 0x0,r10
ram:000b5b8e  LAB_ram_000b5b8e: st.h r10,0x0[r28]
ram:000b5b92  ld.h 0x28[sp],r6
ram:000b5b96  movea 0x18,sp,r16
ram:000b5b9a  st.w r16,0x34[sp]
ram:000b5b9e  movea 0x2c,sp,r7
ram:000b5ba2  jarl 0x000b599e,lp
ram:000b5ba6  LAB_ram_000b5ba6: ld.w 0xc[sp],r12
ram:000b5baa  st.w r12,0x0[r29]
ram:000b5bae  ld.w 0x10[sp],r11
ram:000b5bb2  st.w r11,0x4[r29]
ram:000b5bb6  ld.w 0x14[sp],r10
ram:000b5bba  st.w r10,0x8[r29]
ram:000b5bbe  LAB_ram_000b5bbe: movea 0x24,sp,r6
ram:000b5bc2  jarl 0x000b57cc,lp
ram:000b5bc6  mov r27,r10
ram:000b5bc8  ld.w 0x40[sp],r27
ram:000b5bcc  ld.w 0x3c[sp],r28
ram:000b5bd0  ld.w 0x44[sp],lp
ram:000b5bd4  ld.w 0x38[sp],r29
ram:000b5bd8  addi 0x48,sp,sp
ram:000b5bdc  jmp [lp]
*/
