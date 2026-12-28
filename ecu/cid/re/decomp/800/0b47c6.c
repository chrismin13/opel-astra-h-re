// WM_DeleteWindow @ ram:000b47c6  (216 bytes)

/* Children, message WM_DELETE, memory */

void WM_DeleteWindow(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  if ((iVar2 != 0) && (iVar1 = WM_IsWindow(iVar2), iVar1 != 0)) {
    iVar1 = GUI_ALLOC_h2p(iVar2);
    wm_reset_draw_pos();
    if (DAT_ram_010d4b46 == iVar2) {
      DAT_ram_010d4b46 = 0;
    }
    if (DAT_ram_010d4b48 == iVar2) {
      DAT_ram_010d4b48 = 0;
    }
    wm_clear_references(iVar2);
    WM_NotifyParent(iVar2,7);
    wm_delete_siblings((int)*(short *)(iVar1 + 0x18));
    wm_send_message_no_para(iVar2,0xb);
    wm_detach(iVar2);
    wm_remove_from_list(iVar2);
    if ((*(ushort *)(iVar1 + 0x1c) & 1) != 0) {
      DAT_ram_010d4978 = DAT_ram_010d4978 + -1;
    }
    if ((*(ushort *)(iVar1 + 0x1c) & 0x20) != 0) {
      DAT_ram_010d4b3e = DAT_ram_010d4b3e + -1;
    }
    DAT_ram_010d4b42 = DAT_ram_010d4b42 + -1;
    GUI_ALLOC_Free(iVar2);
    WM_SelectWindow((int)DAT_ram_010d4b3a);
  }
  return;
}


/* ---- disassembly ----
ram:000b47c6  add -0xc,sp
ram:000b47c8  st.w lp,0x8[sp]
ram:000b47cc  st.w r28,0x4[sp]
ram:000b47d0  st.w r29,0x0[sp]
ram:000b47d4  mov r6,r29
ram:000b47d6  shl 0x10,r29
ram:000b47d8  sar 0x10,r29
ram:000b47da  be 0x000b488e
ram:000b47dc  mov r29,r6
ram:000b47de  jarl 0x000b461c,lp
ram:000b47e2  cmp r0,r10
ram:000b47e4  be 0x000b488e
ram:000b47e6  mov r29,r6
ram:000b47e8  jarl 0x000b54a4,lp
ram:000b47ec  mov r10,r28
ram:000b47ee  jarl 0x000b4658,lp
ram:000b47f2  movhi 0x10d,r0,r14
ram:000b47f6  ld.h 0x4b46[r14],r14
ram:000b47fa  cmp r29,r14
ram:000b47fc  bne 0x000b4806
ram:000b47fe  movhi 0x10d,r0,r1
ram:000b4802  st.h r0,0x4b46[r1]
ram:000b4806  LAB_ram_000b4806: movhi 0x10d,r0,r12
ram:000b480a  ld.h 0x4b48[r12],r12
ram:000b480e  cmp r29,r12
ram:000b4810  bne 0x000b481a
ram:000b4812  movhi 0x10d,r0,r1
ram:000b4816  st.h r0,0x4b48[r1]
ram:000b481a  LAB_ram_000b481a: mov r29,r6
ram:000b481c  jarl 0x000b4662,lp
ram:000b4820  mov r29,r6
ram:000b4822  mov 0x7,r7
ram:000b4824  jarl 0x000b4992,lp
ram:000b4828  ld.h 0x18[r28],r6
ram:000b482c  jarl 0x000b4686,lp
ram:000b4830  mov r29,r6
ram:000b4832  mov 0xb,r7
ram:000b4834  jarl 0x000b3564,lp
ram:000b4838  mov r29,r6
ram:000b483a  jarl 0x000b4734,lp
ram:000b483e  mov r29,r6
ram:000b4840  jarl 0x000b4776,lp
ram:000b4844  ld.h 0x1c[r28],r11
ram:000b4848  andi 0x1,r11,r10
ram:000b484c  be 0x000b485c
ram:000b484e  movhi 0x10d,r0,r10
ram:000b4852  ld.w 0x4978[r10],r16
ram:000b4856  add -0x1,r16
ram:000b4858  st.w r16,0x4978[r10]
ram:000b485c  LAB_ram_000b485c: shr 0x6,r11
ram:000b485e  bnc 0x000b486e
ram:000b4860  movhi 0x10d,r0,r10
ram:000b4864  ld.h 0x4b3e[r10],r12
ram:000b4868  add -0x1,r12
ram:000b486a  st.h r12,0x4b3e[r10]
ram:000b486e  LAB_ram_000b486e: movhi 0x10d,r0,r10
ram:000b4872  ld.h 0x4b42[r10],r11
ram:000b4876  mov r29,r6
ram:000b4878  add -0x1,r11
ram:000b487a  st.h r11,0x4b42[r10]
ram:000b487e  jarl 0x000b536a,lp
ram:000b4882  movhi 0x10d,r0,r6
ram:000b4886  ld.h 0x4b3a[r6],r6
ram:000b488a  jarl 0x000b324e,lp
ram:000b488e  LAB_ram_000b488e: ld.w 0x4[sp],r28
ram:000b4892  ld.w 0x0[sp],r29
ram:000b4896  ld.w 0x8[sp],lp
ram:000b489a  add 0xc,sp
ram:000b489c  jmp [lp]
*/
