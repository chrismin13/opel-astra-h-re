// WM_InitIVRSearch @ ram:000b3f30  (360 bytes)

/* Starts the visible-rectangle loop */

undefined4 WM_InitIVRSearch(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 local_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (DAT_ram_010d5575 == '\0') {
    wm_set_clip();
    return 1;
  }
  DAT_ram_010c1fc8 = DAT_ram_010c1fc8 + 1;
  if (1 < DAT_ram_010c1fc8) {
    return 1;
  }
  puVar1 = (undefined4 *)GUI_ALLOC_h2p((int)DAT_ram_010d46f0);
  DAT_ram_010c1fc4 = 0xffffffff;
  if (DAT_ram_010d5576 == '\0') {
    if ((*(ushort *)(puVar1 + 7) & 2) == 0) goto LAB_ram_000b405c;
    uStack_1c = *puVar1;
    uStack_18 = puVar1[1];
  }
  else {
    wm_get_invalid_rect(puVar1,&uStack_1c);
  }
  if (param_1 != 0) {
    gui_rect_intersect(&uStack_1c,param_1);
  }
  if (DAT_ram_010d46ec != (undefined2 *)0x0) {
    local_24 = *DAT_ram_010d46ec;
    uStack_22 = DAT_ram_010d46ec[1];
    uStack_20 = DAT_ram_010d46ec[2];
    uStack_1e = DAT_ram_010d46ec[3];
    if (DAT_ram_010d4b44 != 0) {
      puVar1 = (undefined4 *)GUI_ALLOC_h2p((int)DAT_ram_010d4b44);
    }
    wm_offset_rect_by_window(puVar1,&local_24);
    gui_rect_intersect(&uStack_1c,&local_24);
  }
  if (((DAT_ram_010d4b44 == 0) || (iVar2 = wm_clip_to_parents(&uStack_1c), iVar2 != 0)) &&
     (iVar2 = wm_clip_to_parents(&uStack_1c,(int)DAT_ram_010d46f0), iVar2 != 0)) {
    DAT_ram_010c1fb4 = uStack_1c;
    DAT_ram_010c1fb8 = uStack_18;
    uVar3 = WM_GetNextIVR();
    return uVar3;
  }
LAB_ram_000b405c:
  DAT_ram_010c1fc8 = DAT_ram_010c1fc8 + -1;
  return 0;
}


/* ---- disassembly ----
ram:000b3f30  addi -0x24,sp,sp
ram:000b3f34  st.w lp,0x20[sp]
ram:000b3f38  st.w r26,0x1c[sp]
ram:000b3f3c  st.w r27,0x18[sp]
ram:000b3f40  st.w r28,0x14[sp]
ram:000b3f44  st.w r29,0x10[sp]
ram:000b3f48  movhi 0x10d,r0,r17
ram:000b3f4c  ld.b 0x5575[r17],r17
ram:000b3f50  mov r6,r26
ram:000b3f52  andi 0xff,r17,r0
ram:000b3f56  bne 0x000b3f62
ram:000b3f58  jarl 0x000b39d4,lp
ram:000b3f5c  mov 0x1,r10
ram:000b3f5e  jr 0x000b407e
ram:000b3f62  LAB_ram_000b3f62: movhi 0x10c,r0,r28
ram:000b3f66  movea 0x1fb4,r28,r28
ram:000b3f6a  ld.w 0x14[r28],r16
ram:000b3f6e  add 0x1,r16
ram:000b3f70  st.w r16,0x14[r28]
ram:000b3f74  cmp 0x1,r16
ram:000b3f76  ble 0x000b3f7e
ram:000b3f78  mov 0x1,r10
ram:000b3f7a  jr 0x000b407e
ram:000b3f7e  LAB_ram_000b3f7e: movhi 0x10d,r0,r27
ram:000b3f82  movea 0x46b4,r27,r27
ram:000b3f86  ld.h 0x3c[r27],r6
ram:000b3f8a  jarl 0x000b54a4,lp
ram:000b3f8e  mov -0x1,r14
ram:000b3f90  st.w r14,0x10[r28]
ram:000b3f94  movhi 0x10d,r0,r13
ram:000b3f98  ld.b 0x5576[r13],r13
ram:000b3f9c  mov r10,r29
ram:000b3f9e  andi 0xff,r13,r0
ram:000b3fa2  be 0x000b3fb0
ram:000b3fa4  mov r29,r6
ram:000b3fa6  movea 0x8,sp,r7
ram:000b3faa  jarl 0x000b3a3e,lp
ram:000b3fae  br 0x000b3fd8
ram:000b3fb0  LAB_ram_000b3fb0: ld.h 0x1c[r29],r12
ram:000b3fb4  shr 0x2,r12
ram:000b3fb6  bnc 0x000b405c
ram:000b3fb8  ld.h 0x0[r29],r14
ram:000b3fbc  st.h r14,0x8[sp]
ram:000b3fc0  ld.h 0x2[r29],r13
ram:000b3fc4  st.h r13,0xa[sp]
ram:000b3fc8  ld.h 0x4[r29],r12
ram:000b3fcc  st.h r12,0xc[sp]
ram:000b3fd0  ld.h 0x6[r29],r11
ram:000b3fd4  st.h r11,0xe[sp]
ram:000b3fd8  LAB_ram_000b3fd8: cmp r0,r26
ram:000b3fda  be 0x000b3fe6
ram:000b3fdc  mov r26,r7
ram:000b3fde  movea 0x8,sp,r6
ram:000b3fe2  jarl 0x000b4dfe,lp
ram:000b3fe6  LAB_ram_000b3fe6: ld.w 0x38[r27],r10
ram:000b3fea  cmp r0,r10
ram:000b3fec  be 0x000b4034
ram:000b3fee  ld.h 0x0[r10],r16
ram:000b3ff2  st.h r16,0x0[sp]
ram:000b3ff6  ld.h 0x2[r10],r15
ram:000b3ffa  st.h r15,0x2[sp]
ram:000b3ffe  ld.h 0x4[r10],r14
ram:000b4002  st.h r14,0x4[sp]
ram:000b4006  ld.h 0x6[r10],r13
ram:000b400a  movhi 0x10d,r0,r10
ram:000b400e  st.h r13,0x6[sp]
ram:000b4012  ld.h 0x4b44[r10],r10
ram:000b4016  mov r29,r6
ram:000b4018  cmp r0,r10
ram:000b401a  be 0x000b4024
ram:000b401c  mov r10,r6
ram:000b401e  jarl 0x000b54a4,lp
ram:000b4022  mov r10,r6
ram:000b4024  LAB_ram_000b4024: mov sp,r7
ram:000b4026  jarl 0x000b32b4,lp
ram:000b402a  movea 0x8,sp,r6
ram:000b402e  mov sp,r7
ram:000b4030  jarl 0x000b4dfe,lp
ram:000b4034  LAB_ram_000b4034: movhi 0x10d,r0,r7
ram:000b4038  ld.h 0x4b44[r7],r7
ram:000b403c  cmp r0,r7
ram:000b403e  be 0x000b404c
ram:000b4040  movea 0x8,sp,r6
ram:000b4044  jarl 0x000b32da,lp
ram:000b4048  cmp r0,r10
ram:000b404a  be 0x000b405c
ram:000b404c  LAB_ram_000b404c: ld.h 0x3c[r27],r7
ram:000b4050  movea 0x8,sp,r6
ram:000b4054  jarl 0x000b32da,lp
ram:000b4058  cmp r0,r10
ram:000b405a  bne 0x000b406a
ram:000b405c  LAB_ram_000b405c: ld.w 0x14[r28],r15
ram:000b4060  mov 0x0,r10
ram:000b4062  add -0x1,r15
ram:000b4064  st.w r15,0x14[r28]
ram:000b4068  br 0x000b407e
ram:000b406a  LAB_ram_000b406a: ld.w 0x8[sp],r12
ram:000b406e  st.w r12,0x0[r28]
ram:000b4072  ld.w 0xc[sp],r11
ram:000b4076  st.w r11,0x4[r28]
ram:000b407a  jarl 0x000b3ed6,lp
ram:000b407e  LAB_ram_000b407e: ld.w 0x1c[sp],r26
ram:000b4082  ld.w 0x18[sp],r27
ram:000b4086  ld.w 0x14[sp],r28
ram:000b408a  ld.w 0x10[sp],r29
ram:000b408e  ld.w 0x20[sp],lp
ram:000b4092  addi 0x24,sp,sp
ram:000b4096  jmp [lp]
*/
