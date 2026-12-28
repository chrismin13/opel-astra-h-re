// FUN_ram_000b3448 @ ram:000b3448  (202 bytes)

void FUN_ram_000b3448(short param_1,undefined2 *param_2)

{
  ushort uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 local_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  
  iVar4 = (int)param_1;
  if (iVar4 != 0) {
    puVar2 = (undefined2 *)GUI_ALLOC_h2p(iVar4);
    uVar1 = puVar2[0xe];
    if ((uVar1 & 2) != 0) {
      uStack_18 = *puVar2;
      uStack_16 = puVar2[1];
      uStack_14 = puVar2[2];
      uStack_12 = puVar2[3];
      if (param_2 != (undefined2 *)0x0) {
        local_20 = *param_2;
        uStack_1e = param_2[1];
        uStack_1c = param_2[2];
        uStack_1a = param_2[3];
        wm_offset_rect_by_window();
        gui_rect_intersect(&uStack_18,&local_20);
      }
      iVar3 = wm_clip_to_parents(&uStack_18,iVar4);
      if (iVar3 != 0) {
        if ((uVar1 & 0x801) == 1) {
          WM_InvalidateArea_entry(&uStack_18,iVar4);
        }
        else {
          wm_invalidate_one(iVar4,&uStack_18);
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b3448  addi -0x20,sp,sp
ram:000b344c  st.w lp,0x1c[sp]
ram:000b3450  st.w r27,0x18[sp]
ram:000b3454  st.w r28,0x14[sp]
ram:000b3458  st.w r29,0x10[sp]
ram:000b345c  mov r6,r29
ram:000b345e  shl 0x10,r29
ram:000b3460  sar 0x10,r29
ram:000b3462  mov r7,r28
ram:000b3464  be 0x000b34fc
ram:000b3466  mov r29,r6
ram:000b3468  jarl 0x000b54a4,lp
ram:000b346c  mov r10,r6
ram:000b346e  ld.h 0x1c[r6],r27
ram:000b3472  andi 0xffff,r27,r27
ram:000b3476  andi 0x2,r27,r15
ram:000b347a  be 0x000b34fc
ram:000b347c  ld.h 0x0[r6],r12
ram:000b3480  st.h r12,0x8[sp]
ram:000b3484  ld.h 0x2[r6],r11
ram:000b3488  st.h r11,0xa[sp]
ram:000b348c  ld.h 0x4[r6],r10
ram:000b3490  st.h r10,0xc[sp]
ram:000b3494  ld.h 0x6[r6],r17
ram:000b3498  cmp r0,r28
ram:000b349a  st.h r17,0xe[sp]
ram:000b349e  be 0x000b34d0
ram:000b34a0  ld.h 0x0[r28],r14
ram:000b34a4  mov sp,r7
ram:000b34a6  st.h r14,0x0[r7]
ram:000b34aa  ld.h 0x2[r28],r13
ram:000b34ae  st.h r13,0x2[r7]
ram:000b34b2  ld.h 0x4[r28],r12
ram:000b34b6  st.h r12,0x4[r7]
ram:000b34ba  ld.h 0x6[r28],r11
ram:000b34be  st.h r11,0x6[r7]
ram:000b34c2  jarl 0x000b32b4,lp
ram:000b34c6  movea 0x8,sp,r6
ram:000b34ca  mov sp,r7
ram:000b34cc  jarl 0x000b4dfe,lp
ram:000b34d0  LAB_ram_000b34d0: mov r29,r7
ram:000b34d2  movea 0x8,sp,r6
ram:000b34d6  jarl 0x000b32da,lp
ram:000b34da  cmp r0,r10
ram:000b34dc  be 0x000b34fc
ram:000b34de  andi 0x801,r27,r17
ram:000b34e2  cmp 0x1,r17
ram:000b34e4  bne 0x000b34f2
ram:000b34e6  mov r29,r7
ram:000b34e8  movea 0x8,sp,r6
ram:000b34ec  jarl 0x000b3444,lp
ram:000b34f0  br 0x000b34fc
ram:000b34f2  LAB_ram_000b34f2: mov r29,r6
ram:000b34f4  movea 0x8,sp,r7
ram:000b34f8  jarl 0x000b335a,lp
ram:000b34fc  LAB_ram_000b34fc: ld.w 0x18[sp],r27
ram:000b3500  ld.w 0x14[sp],r28
ram:000b3504  ld.w 0x10[sp],r29
ram:000b3508  ld.w 0x1c[sp],lp
ram:000b350c  addi 0x20,sp,sp
ram:000b3510  jmp [lp]
*/
