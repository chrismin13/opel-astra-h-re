// wm_apply_user_clip @ ram:000b481e  (102 bytes)

/* User clip rectangle in screen coordinates */

void wm_apply_user_clip(undefined2 *param_1)

{
  undefined4 uVar1;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  
  if (DAT_ram_010d5014 != (undefined2 *)0x0) {
    local_10 = *DAT_ram_010d5014;
    uStack_e = DAT_ram_010d5014[1];
    uStack_c = DAT_ram_010d5014[2];
    uStack_a = DAT_ram_010d5014[3];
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
ram:000b481e  add -0x10,sp
ram:000b4820  st.w lp,0xc[sp]
ram:000b4824  st.w r29,0x8[sp]
ram:000b4828  movhi 0x10d,r0,r10
ram:000b482c  ld.w 0x5014[r10],r10
ram:000b4830  mov r6,r29
ram:000b4832  cmp r0,r10
ram:000b4834  be 0x000b4872
ram:000b4836  ld.h 0x0[r10],r15
ram:000b483a  st.h r15,0x0[sp]
ram:000b483e  ld.h 0x2[r10],r14
ram:000b4842  st.h r14,0x2[sp]
ram:000b4846  ld.h 0x4[r10],r13
ram:000b484a  st.h r13,0x4[sp]
ram:000b484e  ld.h 0x6[r10],r12
ram:000b4852  st.h r12,0x6[sp]
ram:000b4856  jarl 0x000b4802,lp
ram:000b485a  mov r10,r6
ram:000b485c  jarl 0x000b6354,lp
ram:000b4860  mov r10,r6
ram:000b4862  mov sp,r7
ram:000b4864  jarl 0x000b4164,lp
ram:000b4868  mov r29,r7
ram:000b486a  mov sp,r6
ram:000b486c  jarl 0x000b5cae,lp
ram:000b4870  mov sp,r6
ram:000b4872  LAB_ram_000b4872: jarl 0x000b68dc,lp
ram:000b4876  ld.w 0x8[sp],r29
ram:000b487a  ld.w 0xc[sp],lp
ram:000b487e  addi 0x10,sp,sp
ram:000b4882  jmp [lp]
*/
