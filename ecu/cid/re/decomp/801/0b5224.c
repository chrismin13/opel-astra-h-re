// wm_paint_memdev_callback @ ram:000b5224  (160 bytes)

/* Paint called from a memory device */

void wm_paint_memdev_callback(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  
  iVar5 = GUI_ALLOC_h2p((int)DAT_ram_010d5018);
  uVar1 = *(undefined2 *)(iVar5 + 8);
  uVar2 = *(undefined2 *)(iVar5 + 10);
  uVar3 = *(undefined2 *)(iVar5 + 0xc);
  uVar4 = *(undefined2 *)(iVar5 + 0xe);
  *(undefined2 *)(iVar5 + 8) = DAT_ram_010d4fe0;
  *(undefined2 *)(iVar5 + 10) = DAT_ram_010d4fe2;
  *(undefined2 *)(iVar5 + 0xc) = DAT_ram_010d4fe4;
  *(undefined2 *)(iVar5 + 0xe) = DAT_ram_010d4fe6;
  wm_paint_one(param_1);
  *(undefined2 *)(iVar5 + 8) = uVar1;
  *(undefined2 *)(iVar5 + 10) = uVar2;
  *(undefined2 *)(iVar5 + 0xc) = uVar3;
  *(undefined2 *)(iVar5 + 0xe) = uVar4;
  return;
}


/* ---- disassembly ----
ram:000b5224  addi -0x14,sp,sp
ram:000b5228  st.w lp,0x10[sp]
ram:000b522c  st.w r29,0x8[sp]
ram:000b5230  st.w r28,0xc[sp]
ram:000b5234  mov r6,r28
ram:000b5236  movhi 0x10d,r0,r6
ram:000b523a  ld.h 0x5018[r6],r6
ram:000b523e  jarl 0x000b6354,lp
ram:000b5242  mov r10,r29
ram:000b5244  ld.h 0x8[r29],r14
ram:000b5248  st.h r14,0x0[sp]
ram:000b524c  ld.h 0xa[r29],r13
ram:000b5250  st.h r13,0x2[sp]
ram:000b5254  ld.h 0xc[r29],r12
ram:000b5258  st.h r12,0x4[sp]
ram:000b525c  ld.h 0xe[r29],r11
ram:000b5260  movhi 0x10d,r0,r10
ram:000b5264  st.h r11,0x6[sp]
ram:000b5268  ld.h 0x4fe0[r10],r16
ram:000b526c  movea 0x4fe0,r10,r10
ram:000b5270  st.h r16,0x8[r29]
ram:000b5274  ld.h 0x2[r10],r15
ram:000b5278  st.h r15,0xa[r29]
ram:000b527c  ld.h 0x4[r10],r14
ram:000b5280  st.h r14,0xc[r29]
ram:000b5284  ld.h 0x6[r10],r13
ram:000b5288  mov r28,r6
ram:000b528a  st.h r13,0xe[r29]
ram:000b528e  jarl 0x000b51d0,lp
ram:000b5292  ld.h 0x0[sp],r10
ram:000b5296  st.h r10,0x8[r29]
ram:000b529a  ld.h 0x2[sp],r17
ram:000b529e  st.h r17,0xa[r29]
ram:000b52a2  ld.h 0x4[sp],r16
ram:000b52a6  st.h r16,0xc[r29]
ram:000b52aa  ld.h 0x6[sp],r15
ram:000b52ae  st.h r15,0xe[r29]
ram:000b52b2  ld.w 0xc[sp],r28
ram:000b52b6  ld.w 0x8[sp],r29
ram:000b52ba  ld.w 0x10[sp],lp
ram:000b52be  addi 0x14,sp,sp
ram:000b52c2  jmp [lp]
*/
