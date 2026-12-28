// wm_paint_window @ ram:000b4f48  (178 bytes)

/* Sends WM_PAINT (0F) */

void wm_paint_window(short param_1,int param_2)

{
  int iVar1;
  undefined4 local_18;
  short sStack_14;
  int iStack_10;
  
  if ((*(int *)(param_2 + 0x10) != 0) && ((*(ushort *)(param_2 + 0x1c) & 2) != 0)) {
    DAT_ram_010d5e9e = DAT_ram_010d5e9e + '\x01';
    if ((*(ushort *)(param_2 + 0x1c) & 0x1000) == 0) {
      iVar1 = WM_InitIVRSearch(param_2 + 8);
      while (iVar1 != 0) {
        local_18 = 0xf;
        iStack_10 = param_2 + 8;
        sStack_14 = param_1;
        WM_SetDefault();
        WM_SendMessage((int)param_1,&local_18);
        iVar1 = WM_GetNextIVR();
      }
    }
    else {
      local_18 = 0xf;
      iStack_10 = param_2 + 8;
      sStack_14 = param_1;
      WM_SetDefault();
      WM_SendMessage((int)param_1,&local_18);
    }
    DAT_ram_010d5e9e = DAT_ram_010d5e9e + -1;
  }
  return;
}


/* ---- disassembly ----
ram:000b4f48  addi -0x18,sp,sp
ram:000b4f4c  st.w lp,0x14[sp]
ram:000b4f50  st.w r28,0x10[sp]
ram:000b4f54  mov r6,r28
ram:000b4f56  st.w r29,0xc[sp]
ram:000b4f5a  mov r7,r29
ram:000b4f5c  ld.h 0x1c[r29],r10
ram:000b4f60  ld.w 0x10[r29],r17
ram:000b4f64  shl 0x10,r28
ram:000b4f66  sar 0x10,r28
ram:000b4f68  andi 0xffff,r10,r10
ram:000b4f6c  cmp r0,r17
ram:000b4f6e  be 0x000b4fe8
ram:000b4f70  andi 0x2,r10,r16
ram:000b4f74  be 0x000b4fe8
ram:000b4f76  movhi 0x10d,r0,r11
ram:000b4f7a  ld.b 0x5e9e[r11],r15
ram:000b4f7e  add 0x1,r15
ram:000b4f80  st.b r15,0x5e9e[r11]
ram:000b4f84  shr 0xd,r10
ram:000b4f86  bnc 0x000b4fa8
ram:000b4f88  st.h r28,0x4[sp]
ram:000b4f8c  mov 0xf,r13
ram:000b4f8e  st.w r13,0x0[sp]
ram:000b4f92  movea 0x8,r29,r12
ram:000b4f96  st.w r12,0x8[sp]
ram:000b4f9a  jarl 0x000b47e8,lp
ram:000b4f9e  mov r28,r6
ram:000b4fa0  mov sp,r7
ram:000b4fa2  jarl 0x000b43cc,lp
ram:000b4fa6  br 0x000b4fda
ram:000b4fa8  LAB_ram_000b4fa8: movea 0x8,r29,r6
ram:000b4fac  jarl 0x000b4de0,lp
ram:000b4fb0  cmp r0,r10
ram:000b4fb2  be 0x000b4fda
ram:000b4fb4  LAB_ram_000b4fb4: st.h r28,0x4[sp]
ram:000b4fb8  mov 0xf,r10
ram:000b4fba  st.w r10,0x0[sp]
ram:000b4fbe  movea 0x8,r29,r17
ram:000b4fc2  st.w r17,0x8[sp]
ram:000b4fc6  jarl 0x000b47e8,lp
ram:000b4fca  mov r28,r6
ram:000b4fcc  mov sp,r7
ram:000b4fce  jarl 0x000b43cc,lp
ram:000b4fd2  jarl 0x000b4d86,lp
ram:000b4fd6  cmp r0,r10
ram:000b4fd8  bne 0x000b4fb4
ram:000b4fda  LAB_ram_000b4fda: movhi 0x10d,r0,r10
ram:000b4fde  ld.b 0x5e9e[r10],r15
ram:000b4fe2  add -0x1,r15
ram:000b4fe4  st.b r15,0x5e9e[r10]
ram:000b4fe8  LAB_ram_000b4fe8: ld.w 0x10[sp],r28
ram:000b4fec  ld.w 0xc[sp],r29
ram:000b4ff0  ld.w 0x14[sp],lp
ram:000b4ff4  addi 0x18,sp,sp
ram:000b4ff8  jmp [lp]
*/
