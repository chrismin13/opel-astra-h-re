// wm_invalidate_one @ ram:000b420a  (170 bytes)

/* Adds a rectangle to the invalid area of a window */

void wm_invalidate_one(short param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 local_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  
  iVar1 = GUI_ALLOC_h2p((int)param_1);
  if ((((*(ushort *)(iVar1 + 0x1c) & 2) != 0) && ((*(ushort *)(iVar1 + 0x1c) & 0x801) != 1)) &&
     (iVar2 = wm_rect_not_empty(param_2), iVar2 != 0)) {
    GUI__IntersectRects(&local_14,param_2,iVar1);
    iVar2 = wm_rect_not_empty(&local_14);
    if (iVar2 != 0) {
      if ((*(ushort *)(iVar1 + 0x1c) & 0x20) == 0) {
        *(undefined2 *)(iVar1 + 8) = local_14;
        *(undefined2 *)(iVar1 + 10) = uStack_12;
        *(undefined2 *)(iVar1 + 0xc) = uStack_10;
        *(byte *)(iVar1 + 0x1c) = *(byte *)(iVar1 + 0x1c) | 0x20;
        *(undefined2 *)(iVar1 + 0xe) = uStack_e;
        DAT_ram_010d5466 = DAT_ram_010d5466 + 1;
      }
      else {
        GUI_MergeRect(iVar1 + 8,iVar1 + 8,&local_14);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b420a  addi -0x14,sp,sp
ram:000b420e  st.w lp,0x10[sp]
ram:000b4212  st.w r29,0x8[sp]
ram:000b4216  shl 0x10,r6
ram:000b4218  sar 0x10,r6
ram:000b421a  st.w r28,0xc[sp]
ram:000b421e  mov r7,r28
ram:000b4220  jarl 0x000b6354,lp
ram:000b4224  mov r10,r29
ram:000b4226  ld.h 0x1c[r29],r10
ram:000b422a  andi 0xffff,r10,r10
ram:000b422e  andi 0x2,r10,r16
ram:000b4232  be 0x000b42a2
ram:000b4234  andi 0x801,r10,r15
ram:000b4238  cmp 0x1,r15
ram:000b423a  be 0x000b42a2
ram:000b423c  mov r28,r6
ram:000b423e  jarl 0x000b41ec,lp
ram:000b4242  cmp r0,r10
ram:000b4244  be 0x000b42a2
ram:000b4246  mov r28,r7
ram:000b4248  mov r29,r8
ram:000b424a  mov sp,r6
ram:000b424c  jarl 0x000b5cf0,lp
ram:000b4250  mov sp,r6
ram:000b4252  jarl 0x000b41ec,lp
ram:000b4256  cmp r0,r10
ram:000b4258  be 0x000b42a2
ram:000b425a  ld.h 0x1c[r29],r14
ram:000b425e  shr 0x6,r14
ram:000b4260  bnc 0x000b4270
ram:000b4262  movea 0x8,r29,r6
ram:000b4266  mov r6,r7
ram:000b4268  mov sp,r8
ram:000b426a  jarl 0x000b5e90,lp
ram:000b426e  br 0x000b42a2
ram:000b4270  LAB_ram_000b4270: ld.h 0x0[sp],r16
ram:000b4274  st.h r16,0x8[r29]
ram:000b4278  ld.h 0x2[sp],r15
ram:000b427c  st.h r15,0xa[r29]
ram:000b4280  ld.h 0x4[sp],r14
ram:000b4284  movhi 0x10d,r0,r10
ram:000b4288  st.h r14,0xc[r29]
ram:000b428c  ld.h 0x6[sp],r13
ram:000b4290  set1 0x5,0x1c[r29]
ram:000b4294  st.h r13,0xe[r29]
ram:000b4298  ld.h 0x5466[r10],r11
ram:000b429c  add 0x1,r11
ram:000b429e  st.h r11,0x5466[r10]
ram:000b42a2  LAB_ram_000b42a2: ld.w 0xc[sp],r28
ram:000b42a6  ld.w 0x8[sp],r29
ram:000b42aa  ld.w 0x10[sp],lp
ram:000b42ae  addi 0x14,sp,sp
ram:000b42b2  jmp [lp]
*/
