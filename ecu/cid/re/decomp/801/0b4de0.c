// WM_InitIVRSearch @ ram:000b4de0  (360 bytes)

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
  
  if (DAT_ram_010d5e9d == '\0') {
    wm_set_clip();
    return 1;
  }
  DAT_ram_010c28f0 = DAT_ram_010c28f0 + 1;
  if (1 < DAT_ram_010c28f0) {
    return 1;
  }
  puVar1 = (undefined4 *)GUI_ALLOC_h2p((int)DAT_ram_010d5018);
  DAT_ram_010c28ec = 0xffffffff;
  if (DAT_ram_010d5e9e == '\0') {
    if ((*(ushort *)(puVar1 + 7) & 2) == 0) goto LAB_ram_000b4f0c;
    uStack_1c = *puVar1;
    uStack_18 = puVar1[1];
  }
  else {
    wm_get_invalid_rect(puVar1,&uStack_1c);
  }
  if (param_1 != 0) {
    gui_rect_intersect(&uStack_1c,param_1);
  }
  if (DAT_ram_010d5014 != (undefined2 *)0x0) {
    local_24 = *DAT_ram_010d5014;
    uStack_22 = DAT_ram_010d5014[1];
    uStack_20 = DAT_ram_010d5014[2];
    uStack_1e = DAT_ram_010d5014[3];
    if (DAT_ram_010d546c != 0) {
      puVar1 = (undefined4 *)GUI_ALLOC_h2p((int)DAT_ram_010d546c);
    }
    wm_offset_rect_by_window(puVar1,&local_24);
    gui_rect_intersect(&uStack_1c,&local_24);
  }
  if (((DAT_ram_010d546c == 0) || (iVar2 = wm_clip_to_parents(&uStack_1c), iVar2 != 0)) &&
     (iVar2 = wm_clip_to_parents(&uStack_1c,(int)DAT_ram_010d5018), iVar2 != 0)) {
    DAT_ram_010c28dc = uStack_1c;
    DAT_ram_010c28e0 = uStack_18;
    uVar3 = WM_GetNextIVR();
    return uVar3;
  }
LAB_ram_000b4f0c:
  DAT_ram_010c28f0 = DAT_ram_010c28f0 + -1;
  return 0;
}


/* ---- disassembly ----
ram:000b4de0  addi -0x24,sp,sp
ram:000b4de4  st.w lp,0x20[sp]
ram:000b4de8  st.w r26,0x1c[sp]
ram:000b4dec  st.w r27,0x18[sp]
ram:000b4df0  st.w r28,0x14[sp]
ram:000b4df4  st.w r29,0x10[sp]
ram:000b4df8  movhi 0x10d,r0,r17
ram:000b4dfc  ld.b 0x5e9d[r17],r17
ram:000b4e00  mov r6,r26
ram:000b4e02  andi 0xff,r17,r0
ram:000b4e06  bne 0x000b4e12
ram:000b4e08  jarl 0x000b4884,lp
ram:000b4e0c  mov 0x1,r10
ram:000b4e0e  jr 0x000b4f2e
ram:000b4e12  LAB_ram_000b4e12: movhi 0x10c,r0,r28
ram:000b4e16  movea 0x28dc,r28,r28
ram:000b4e1a  ld.w 0x14[r28],r16
ram:000b4e1e  add 0x1,r16
ram:000b4e20  st.w r16,0x14[r28]
ram:000b4e24  cmp 0x1,r16
ram:000b4e26  ble 0x000b4e2e
ram:000b4e28  mov 0x1,r10
ram:000b4e2a  jr 0x000b4f2e
ram:000b4e2e  LAB_ram_000b4e2e: movhi 0x10d,r0,r27
ram:000b4e32  movea 0x4fdc,r27,r27
ram:000b4e36  ld.h 0x3c[r27],r6
ram:000b4e3a  jarl 0x000b6354,lp
ram:000b4e3e  mov -0x1,r14
ram:000b4e40  st.w r14,0x10[r28]
ram:000b4e44  movhi 0x10d,r0,r13
ram:000b4e48  ld.b 0x5e9e[r13],r13
ram:000b4e4c  mov r10,r29
ram:000b4e4e  andi 0xff,r13,r0
ram:000b4e52  be 0x000b4e60
ram:000b4e54  mov r29,r6
ram:000b4e56  movea 0x8,sp,r7
ram:000b4e5a  jarl 0x000b48ee,lp
ram:000b4e5e  br 0x000b4e88
ram:000b4e60  LAB_ram_000b4e60: ld.h 0x1c[r29],r12
ram:000b4e64  shr 0x2,r12
ram:000b4e66  bnc 0x000b4f0c
ram:000b4e68  ld.h 0x0[r29],r14
ram:000b4e6c  st.h r14,0x8[sp]
ram:000b4e70  ld.h 0x2[r29],r13
ram:000b4e74  st.h r13,0xa[sp]
ram:000b4e78  ld.h 0x4[r29],r12
ram:000b4e7c  st.h r12,0xc[sp]
ram:000b4e80  ld.h 0x6[r29],r11
ram:000b4e84  st.h r11,0xe[sp]
ram:000b4e88  LAB_ram_000b4e88: cmp r0,r26
ram:000b4e8a  be 0x000b4e96
ram:000b4e8c  mov r26,r7
ram:000b4e8e  movea 0x8,sp,r6
ram:000b4e92  jarl 0x000b5cae,lp
ram:000b4e96  LAB_ram_000b4e96: ld.w 0x38[r27],r10
ram:000b4e9a  cmp r0,r10
ram:000b4e9c  be 0x000b4ee4
ram:000b4e9e  ld.h 0x0[r10],r16
ram:000b4ea2  st.h r16,0x0[sp]
ram:000b4ea6  ld.h 0x2[r10],r15
ram:000b4eaa  st.h r15,0x2[sp]
ram:000b4eae  ld.h 0x4[r10],r14
ram:000b4eb2  st.h r14,0x4[sp]
ram:000b4eb6  ld.h 0x6[r10],r13
ram:000b4eba  movhi 0x10d,r0,r10
ram:000b4ebe  st.h r13,0x6[sp]
ram:000b4ec2  ld.h 0x546c[r10],r10
ram:000b4ec6  mov r29,r6
ram:000b4ec8  cmp r0,r10
ram:000b4eca  be 0x000b4ed4
ram:000b4ecc  mov r10,r6
ram:000b4ece  jarl 0x000b6354,lp
ram:000b4ed2  mov r10,r6
ram:000b4ed4  LAB_ram_000b4ed4: mov sp,r7
ram:000b4ed6  jarl 0x000b4164,lp
ram:000b4eda  movea 0x8,sp,r6
ram:000b4ede  mov sp,r7
ram:000b4ee0  jarl 0x000b5cae,lp
ram:000b4ee4  LAB_ram_000b4ee4: movhi 0x10d,r0,r7
ram:000b4ee8  ld.h 0x546c[r7],r7
ram:000b4eec  cmp r0,r7
ram:000b4eee  be 0x000b4efc
ram:000b4ef0  movea 0x8,sp,r6
ram:000b4ef4  jarl 0x000b418a,lp
ram:000b4ef8  cmp r0,r10
ram:000b4efa  be 0x000b4f0c
ram:000b4efc  LAB_ram_000b4efc: ld.h 0x3c[r27],r7
ram:000b4f00  movea 0x8,sp,r6
ram:000b4f04  jarl 0x000b418a,lp
ram:000b4f08  cmp r0,r10
ram:000b4f0a  bne 0x000b4f1a
ram:000b4f0c  LAB_ram_000b4f0c: ld.w 0x14[r28],r15
ram:000b4f10  mov 0x0,r10
ram:000b4f12  add -0x1,r15
ram:000b4f14  st.w r15,0x14[r28]
ram:000b4f18  br 0x000b4f2e
ram:000b4f1a  LAB_ram_000b4f1a: ld.w 0x8[sp],r12
ram:000b4f1e  st.w r12,0x0[r28]
ram:000b4f22  ld.w 0xc[sp],r11
ram:000b4f26  st.w r11,0x4[r28]
ram:000b4f2a  jarl 0x000b4d86,lp
ram:000b4f2e  LAB_ram_000b4f2e: ld.w 0x1c[sp],r26
ram:000b4f32  ld.w 0x18[sp],r27
ram:000b4f36  ld.w 0x14[sp],r28
ram:000b4f3a  ld.w 0x10[sp],r29
ram:000b4f3e  ld.w 0x20[sp],lp
ram:000b4f42  addi 0x24,sp,sp
ram:000b4f46  jmp [lp]
*/
