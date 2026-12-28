// WM_DeleteWindow @ ram:000b5676  (216 bytes)

/* Children, message WM_DELETE, memory */

void WM_DeleteWindow(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  if ((iVar2 != 0) && (iVar1 = WM_IsWindow(iVar2), iVar1 != 0)) {
    iVar1 = GUI_ALLOC_h2p(iVar2);
    wm_reset_draw_pos();
    if (DAT_ram_010d546e == iVar2) {
      DAT_ram_010d546e = 0;
    }
    if (DAT_ram_010d5470 == iVar2) {
      DAT_ram_010d5470 = 0;
    }
    wm_clear_references(iVar2);
    WM_NotifyParent(iVar2,7);
    wm_delete_siblings((int)*(short *)(iVar1 + 0x18));
    wm_send_message_no_para(iVar2,0xb);
    wm_detach(iVar2);
    wm_remove_from_list(iVar2);
    if ((*(ushort *)(iVar1 + 0x1c) & 1) != 0) {
      DAT_ram_010d52a0 = DAT_ram_010d52a0 + -1;
    }
    if ((*(ushort *)(iVar1 + 0x1c) & 0x20) != 0) {
      DAT_ram_010d5466 = DAT_ram_010d5466 + -1;
    }
    DAT_ram_010d546a = DAT_ram_010d546a + -1;
    GUI_ALLOC_Free(iVar2);
    WM_SelectWindow((int)DAT_ram_010d5462);
  }
  return;
}


/* ---- disassembly ----
ram:000b5676  add -0xc,sp
ram:000b5678  st.w lp,0x8[sp]
ram:000b567c  st.w r28,0x4[sp]
ram:000b5680  st.w r29,0x0[sp]
ram:000b5684  mov r6,r29
ram:000b5686  shl 0x10,r29
ram:000b5688  sar 0x10,r29
ram:000b568a  be 0x000b573e
ram:000b568c  mov r29,r6
ram:000b568e  jarl 0x000b54cc,lp
ram:000b5692  cmp r0,r10
ram:000b5694  be 0x000b573e
ram:000b5696  mov r29,r6
ram:000b5698  jarl 0x000b6354,lp
ram:000b569c  mov r10,r28
ram:000b569e  jarl 0x000b5508,lp
ram:000b56a2  movhi 0x10d,r0,r14
ram:000b56a6  ld.h 0x546e[r14],r14
ram:000b56aa  cmp r29,r14
ram:000b56ac  bne 0x000b56b6
ram:000b56ae  movhi 0x10d,r0,r1
ram:000b56b2  st.h r0,0x546e[r1]
ram:000b56b6  LAB_ram_000b56b6: movhi 0x10d,r0,r12
ram:000b56ba  ld.h 0x5470[r12],r12
ram:000b56be  cmp r29,r12
ram:000b56c0  bne 0x000b56ca
ram:000b56c2  movhi 0x10d,r0,r1
ram:000b56c6  st.h r0,0x5470[r1]
ram:000b56ca  LAB_ram_000b56ca: mov r29,r6
ram:000b56cc  jarl 0x000b5512,lp
ram:000b56d0  mov r29,r6
ram:000b56d2  mov 0x7,r7
ram:000b56d4  jarl 0x000b5842,lp
ram:000b56d8  ld.h 0x18[r28],r6
ram:000b56dc  jarl 0x000b5536,lp
ram:000b56e0  mov r29,r6
ram:000b56e2  mov 0xb,r7
ram:000b56e4  jarl 0x000b4414,lp
ram:000b56e8  mov r29,r6
ram:000b56ea  jarl 0x000b55e4,lp
ram:000b56ee  mov r29,r6
ram:000b56f0  jarl 0x000b5626,lp
ram:000b56f4  ld.h 0x1c[r28],r11
ram:000b56f8  andi 0x1,r11,r10
ram:000b56fc  be 0x000b570c
ram:000b56fe  movhi 0x10d,r0,r10
ram:000b5702  ld.w 0x52a0[r10],r16
ram:000b5706  add -0x1,r16
ram:000b5708  st.w r16,0x52a0[r10]
ram:000b570c  LAB_ram_000b570c: shr 0x6,r11
ram:000b570e  bnc 0x000b571e
ram:000b5710  movhi 0x10d,r0,r10
ram:000b5714  ld.h 0x5466[r10],r12
ram:000b5718  add -0x1,r12
ram:000b571a  st.h r12,0x5466[r10]
ram:000b571e  LAB_ram_000b571e: movhi 0x10d,r0,r10
ram:000b5722  ld.h 0x546a[r10],r11
ram:000b5726  mov r29,r6
ram:000b5728  add -0x1,r11
ram:000b572a  st.h r11,0x546a[r10]
ram:000b572e  jarl 0x000b621a,lp
ram:000b5732  movhi 0x10d,r0,r6
ram:000b5736  ld.h 0x5462[r6],r6
ram:000b573a  jarl 0x000b40fe,lp
ram:000b573e  LAB_ram_000b573e: ld.w 0x4[sp],r28
ram:000b5742  ld.w 0x0[sp],r29
ram:000b5746  ld.w 0x8[sp],lp
ram:000b574a  add 0xc,sp
ram:000b574c  jmp [lp]
*/
