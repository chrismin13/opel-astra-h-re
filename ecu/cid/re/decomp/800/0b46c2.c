// wm_remove_from_parent @ ram:000b46c2  (114 bytes)

/* Out of the child list */

void wm_remove_from_parent(short param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = GUI_ALLOC_h2p();
  if (*(short *)(iVar2 + 0x16) != 0) {
    iVar3 = GUI_ALLOC_h2p();
    sVar1 = *(short *)(iVar3 + 0x18);
    if (sVar1 == param_1) {
      iVar2 = GUI_ALLOC_h2p();
      *(undefined2 *)(iVar3 + 0x18) = *(undefined2 *)(iVar2 + 0x1a);
    }
    else {
      do {
        if (sVar1 == 0) {
          return;
        }
        iVar3 = GUI_ALLOC_h2p();
        sVar1 = *(short *)(iVar3 + 0x1a);
      } while (sVar1 != param_1);
      *(undefined2 *)(iVar3 + 0x1a) = *(undefined2 *)(iVar2 + 0x1a);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b46c2  add -0x10,sp
ram:000b46c4  st.w lp,0xc[sp]
ram:000b46c8  st.w r27,0x8[sp]
ram:000b46cc  st.w r28,0x4[sp]
ram:000b46d0  st.w r29,0x0[sp]
ram:000b46d4  shl 0x10,r6
ram:000b46d6  sar 0x10,r6
ram:000b46d8  mov r6,r29
ram:000b46da  jarl 0x000b54a4,lp
ram:000b46de  mov r10,r28
ram:000b46e0  ld.h 0x16[r28],r6
ram:000b46e4  cmp r0,r6
ram:000b46e6  be 0x000b471e
ram:000b46e8  jarl 0x000b54a4,lp
ram:000b46ec  mov r10,r27
ram:000b46ee  ld.h 0x18[r27],r6
ram:000b46f2  cmp r29,r6
ram:000b46f4  bne 0x000b471a
ram:000b46f6  jarl 0x000b54a4,lp
ram:000b46fa  ld.h 0x1a[r10],r11
ram:000b46fe  st.h r11,0x18[r27]
ram:000b4702  br 0x000b471e
ram:000b4704  LAB_ram_000b4704: jarl 0x000b54a4,lp
ram:000b4708  ld.h 0x1a[r10],r6
ram:000b470c  cmp r29,r6
ram:000b470e  bne 0x000b471a
ram:000b4710  ld.h 0x1a[r28],r15
ram:000b4714  st.h r15,0x1a[r10]
ram:000b4718  br 0x000b471e
ram:000b471a  LAB_ram_000b471a: cmp r0,r6
ram:000b471c  bne 0x000b4704
ram:000b471e  LAB_ram_000b471e: ld.w 0x8[sp],r27
ram:000b4722  ld.w 0x4[sp],r28
ram:000b4726  ld.w 0x0[sp],r29
ram:000b472a  ld.w 0xc[sp],lp
ram:000b472e  addi 0x10,sp,sp
ram:000b4732  jmp [lp]
*/
