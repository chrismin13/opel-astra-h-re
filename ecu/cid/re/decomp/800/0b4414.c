// wm_draw_if_invalid @ ram:000b4414  (228 bytes)

/* Paints a window with invalid area */

undefined4 wm_draw_if_invalid(short param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  short asStack_18 [2];
  int iStack_14;
  
  uVar3 = 0;
  if ((*(ushort *)(param_2 + 0x1c) & 0x20) != 0) {
    if ((*(int *)(param_2 + 0x10) != 0) &&
       (iVar2 = wm_clip_to_parents(param_2 + 8,(int)param_1), iVar2 != 0)) {
      asStack_18[0] = param_1;
      iStack_14 = param_2;
      WM_SelectWindow((int)param_1);
      if ((*(ushort *)(param_2 + 0x1c) & 4) == 0) {
        wm_paint_one(asStack_18);
        uVar3 = 1;
      }
      else {
        uStack_20 = *(undefined2 *)(param_2 + 8);
        uStack_1e = *(undefined2 *)(param_2 + 10);
        uStack_1c = *(undefined2 *)(param_2 + 0xc);
        uStack_1a = *(undefined2 *)(param_2 + 0xe);
        GUI_MEMDEV_Draw(&uStack_20,wm_paint_memdev_callback,asStack_18,0,
                        *(short *)(param_2 + 0x16) != 0 && (*(ushort *)(param_2 + 0x1c) & 1) == 0);
      }
    }
    uVar1 = *(ushort *)(param_2 + 0x1c);
    *(ushort *)(param_2 + 0x1c) = uVar1 & 0xffdf;
    if ((uVar1 & 0x2000) != 0) {
      *(byte *)(param_2 + 0x1c) = *(byte *)(param_2 + 0x1c) | 4;
    }
    DAT_ram_010d4b3e = DAT_ram_010d4b3e + -1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000b4414  addi -0x24,sp,sp
ram:000b4418  st.w lp,0x20[sp]
ram:000b441c  st.w r27,0x1c[sp]
ram:000b4420  mov 0x0,r27
ram:000b4422  st.w r28,0x18[sp]
ram:000b4426  st.w r29,0x14[sp]
ram:000b442a  mov r7,r29
ram:000b442c  ld.h 0x1c[r29],r17
ram:000b4430  mov r6,r28
ram:000b4432  shl 0x10,r28
ram:000b4434  sar 0x10,r28
ram:000b4436  shr 0x6,r17
ram:000b4438  bnc 0x000b44e0
ram:000b443a  ld.w 0x10[r29],r13
ram:000b443e  cmp r0,r13
ram:000b4440  be 0x000b44be
ram:000b4442  movea 0x8,r29,r6
ram:000b4446  mov r28,r7
ram:000b4448  jarl 0x000b32da,lp
ram:000b444c  cmp r0,r10
ram:000b444e  be 0x000b44be
ram:000b4450  st.h r28,0xc[sp]
ram:000b4454  st.w r29,0x10[sp]
ram:000b4458  mov r28,r6
ram:000b445a  jarl 0x000b324e,lp
ram:000b445e  ld.h 0x1c[r29],r9
ram:000b4462  andi 0x4,r9,r16
ram:000b4466  be 0x000b44b4
ram:000b4468  ld.h 0x8[r29],r12
ram:000b446c  st.h r12,0x4[sp]
ram:000b4470  ld.h 0xa[r29],r11
ram:000b4474  st.h r11,0x6[sp]
ram:000b4478  ld.h 0xc[r29],r10
ram:000b447c  st.h r10,0x8[sp]
ram:000b4480  ld.h 0xe[r29],r17
ram:000b4484  shr 0x1,r9
ram:000b4486  st.h r17,0xa[sp]
ram:000b448a  ld.h 0x16[r29],r11
ram:000b448e  setfnc r10
ram:000b4492  cmp r0,r11
ram:000b4494  bne 0x000b4498
ram:000b4496  mov r11,r10
ram:000b4498  LAB_ram_000b4498: movhi 0xb,r0,r7
ram:000b449c  movea 0x4374,r7,r7
ram:000b44a0  movea 0xc,sp,r8
ram:000b44a4  st.w r10,0x0[sp]
ram:000b44a8  movea 0x4,sp,r6
ram:000b44ac  mov 0x0,r9
ram:000b44ae  jarl 0x000b6156,lp
ram:000b44b2  br 0x000b44be
ram:000b44b4  LAB_ram_000b44b4: movea 0xc,sp,r6
ram:000b44b8  jarl 0x000b4320,lp
ram:000b44bc  mov 0x1,r27
ram:000b44be  LAB_ram_000b44be: ld.h 0x1c[r29],r12
ram:000b44c2  andi 0xffdf,r12,r12
ram:000b44c6  st.h r12,0x1c[r29]
ram:000b44ca  shr 0xe,r12
ram:000b44cc  bnc 0x000b44d2
ram:000b44ce  set1 0x2,0x1c[r29]
ram:000b44d2  LAB_ram_000b44d2: movhi 0x10d,r0,r10
ram:000b44d6  ld.h 0x4b3e[r10],r14
ram:000b44da  add -0x1,r14
ram:000b44dc  st.h r14,0x4b3e[r10]
ram:000b44e0  LAB_ram_000b44e0: mov r27,r10
ram:000b44e2  ld.w 0x1c[sp],r27
ram:000b44e6  ld.w 0x18[sp],r28
ram:000b44ea  ld.w 0x20[sp],lp
ram:000b44ee  ld.w 0x14[sp],r29
ram:000b44f2  addi 0x24,sp,sp
ram:000b44f6  jmp [lp]
*/
