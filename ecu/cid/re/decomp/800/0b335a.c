// wm_invalidate_one @ ram:000b335a  (170 bytes)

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
        DAT_ram_010d4b3e = DAT_ram_010d4b3e + 1;
      }
      else {
        GUI_MergeRect(iVar1 + 8,iVar1 + 8,&local_14);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b335a  addi -0x14,sp,sp
ram:000b335e  st.w lp,0x10[sp]
ram:000b3362  st.w r29,0x8[sp]
ram:000b3366  shl 0x10,r6
ram:000b3368  sar 0x10,r6
ram:000b336a  st.w r28,0xc[sp]
ram:000b336e  mov r7,r28
ram:000b3370  jarl 0x000b54a4,lp
ram:000b3374  mov r10,r29
ram:000b3376  ld.h 0x1c[r29],r10
ram:000b337a  andi 0xffff,r10,r10
ram:000b337e  andi 0x2,r10,r16
ram:000b3382  be 0x000b33f2
ram:000b3384  andi 0x801,r10,r15
ram:000b3388  cmp 0x1,r15
ram:000b338a  be 0x000b33f2
ram:000b338c  mov r28,r6
ram:000b338e  jarl 0x000b333c,lp
ram:000b3392  cmp r0,r10
ram:000b3394  be 0x000b33f2
ram:000b3396  mov r28,r7
ram:000b3398  mov r29,r8
ram:000b339a  mov sp,r6
ram:000b339c  jarl 0x000b4e40,lp
ram:000b33a0  mov sp,r6
ram:000b33a2  jarl 0x000b333c,lp
ram:000b33a6  cmp r0,r10
ram:000b33a8  be 0x000b33f2
ram:000b33aa  ld.h 0x1c[r29],r14
ram:000b33ae  shr 0x6,r14
ram:000b33b0  bnc 0x000b33c0
ram:000b33b2  movea 0x8,r29,r6
ram:000b33b6  mov r6,r7
ram:000b33b8  mov sp,r8
ram:000b33ba  jarl 0x000b4fe0,lp
ram:000b33be  br 0x000b33f2
ram:000b33c0  LAB_ram_000b33c0: ld.h 0x0[sp],r16
ram:000b33c4  st.h r16,0x8[r29]
ram:000b33c8  ld.h 0x2[sp],r15
ram:000b33cc  st.h r15,0xa[r29]
ram:000b33d0  ld.h 0x4[sp],r14
ram:000b33d4  movhi 0x10d,r0,r10
ram:000b33d8  st.h r14,0xc[r29]
ram:000b33dc  ld.h 0x6[sp],r13
ram:000b33e0  set1 0x5,0x1c[r29]
ram:000b33e4  st.h r13,0xe[r29]
ram:000b33e8  ld.h 0x4b3e[r10],r11
ram:000b33ec  add 0x1,r11
ram:000b33ee  st.h r11,0x4b3e[r10]
ram:000b33f2  LAB_ram_000b33f2: ld.w 0xc[sp],r28
ram:000b33f6  ld.w 0x8[sp],r29
ram:000b33fa  ld.w 0x10[sp],lp
ram:000b33fe  addi 0x14,sp,sp
ram:000b3402  jmp [lp]
*/
