// wm_apply_user_clip @ ram:000b396e  (102 bytes)

/* User clip rectangle in screen coordinates */

void wm_apply_user_clip(undefined2 *param_1)

{
  undefined4 uVar1;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  
  if (DAT_ram_010d46ec != (undefined2 *)0x0) {
    local_10 = *DAT_ram_010d46ec;
    uStack_e = DAT_ram_010d46ec[1];
    uStack_c = DAT_ram_010d46ec[2];
    uStack_a = DAT_ram_010d46ec[3];
    uVar1 = wm_active_or_transparent();
    uVar1 = GUI_ALLOC_h2p(uVar1);
    wm_offset_rect_by_window(uVar1,&local_10);
    gui_rect_intersect(&local_10,param_1);
    param_1 = &local_10;
  }
  WM_SetScreenClip(param_1);
  return;
}


/* ---- disassembly ----
ram:000b396e  add -0x10,sp
ram:000b3970  st.w lp,0xc[sp]
ram:000b3974  st.w r29,0x8[sp]
ram:000b3978  movhi 0x10d,r0,r10
ram:000b397c  ld.w 0x46ec[r10],r10
ram:000b3980  mov r6,r29
ram:000b3982  cmp r0,r10
ram:000b3984  be 0x000b39c2
ram:000b3986  ld.h 0x0[r10],r15
ram:000b398a  st.h r15,0x0[sp]
ram:000b398e  ld.h 0x2[r10],r14
ram:000b3992  st.h r14,0x2[sp]
ram:000b3996  ld.h 0x4[r10],r13
ram:000b399a  st.h r13,0x4[sp]
ram:000b399e  ld.h 0x6[r10],r12
ram:000b39a2  st.h r12,0x6[sp]
ram:000b39a6  jarl 0x000b3952,lp
ram:000b39aa  mov r10,r6
ram:000b39ac  jarl 0x000b54a4,lp
ram:000b39b0  mov r10,r6
ram:000b39b2  mov sp,r7
ram:000b39b4  jarl 0x000b32b4,lp
ram:000b39b8  mov r29,r7
ram:000b39ba  mov sp,r6
ram:000b39bc  jarl 0x000b4dfe,lp
ram:000b39c0  mov sp,r6
ram:000b39c2  LAB_ram_000b39c2: jarl 0x000b5a2c,lp
ram:000b39c6  ld.w 0x8[sp],r29
ram:000b39ca  ld.w 0xc[sp],lp
ram:000b39ce  addi 0x10,sp,sp
ram:000b39d2  jmp [lp]
*/
