// gui_alloc_alloc @ ram:000b5634  (256 bytes)

/* (size) handle */

int gui_alloc_alloc(undefined4 param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  gui_alloc_check_init();
  iVar3 = gui_alloc_round_up(param_1);
  if (((DAT_ram_010d49b8 < iVar3) || (iVar4 = gui_alloc_find_handle(), iVar4 == 0)) ||
     ((iVar5 = gui_alloc_find_hole(iVar3), iVar5 == -1 &&
      (iVar5 = gui_alloc_compact(iVar3), iVar5 == -1)))) {
    iVar3 = 0;
  }
  else {
    iVar7 = (&DAT_ram_010c1fec)[iVar5 * 3];
    iVar6 = (&DAT_ram_010c1fe8)[iVar5 * 3];
    uVar1 = (&DAT_ram_010c1ff0)[iVar5 * 6];
    (&DAT_ram_010c1fec)[iVar4 * 3] = iVar3;
    (&DAT_ram_010c1fe8)[iVar4 * 3] = iVar7 + iVar6;
    (&DAT_ram_010c1ff0)[iVar4 * 6] = uVar1;
    sVar2 = (short)iVar4;
    if (uVar1 != 0) {
      *(short *)(&DAT_ram_010c1ff2 + (uint)uVar1 * 0xc) = sVar2;
    }
    *(short *)(&DAT_ram_010c1ff2 + iVar4 * 0xc) = (short)iVar5;
    iVar4 = DAT_ram_010d49b0;
    DAT_ram_010d49a8 = DAT_ram_010d49a8 + 1;
    (&DAT_ram_010c1ff0)[iVar5 * 6] = sVar2;
    DAT_ram_010d49ac = DAT_ram_010d49ac + -1;
    if (DAT_ram_010d49ac < iVar4) {
      DAT_ram_010d49b0 = DAT_ram_010d49ac;
    }
    DAT_ram_010d49b4 = DAT_ram_010d49b4 + iVar3;
    DAT_ram_010d49b8 = DAT_ram_010d49b8 - iVar3;
    if (DAT_ram_010d49b8 < DAT_ram_010d49bc) {
      DAT_ram_010d49bc = DAT_ram_010d49b8;
    }
    iVar3 = (int)sVar2;
  }
  return iVar3;
}


/* ---- disassembly ----
ram:000b5634  add -0x10,sp
ram:000b5636  st.w lp,0xc[sp]
ram:000b563a  st.w r27,0x8[sp]
ram:000b563e  st.w r28,0x4[sp]
ram:000b5642  mov r6,r28
ram:000b5644  st.w r29,0x0[sp]
ram:000b5648  movhi 0x10d,r0,r29
ram:000b564c  movea 0x49a8,r29,r29
ram:000b5650  jarl 0x000b5404,lp
ram:000b5654  mov r28,r6
ram:000b5656  jarl 0x000b54c4,lp
ram:000b565a  ld.w 0x10[r29],r17
ram:000b565e  mov r10,r28
ram:000b5660  cmp r17,r28
ram:000b5662  bgt 0x000b5686
ram:000b5664  jarl 0x000b54ce,lp
ram:000b5668  mov r10,r27
ram:000b566a  cmp r0,r27
ram:000b566c  be 0x000b5686
ram:000b566e  mov r28,r6
ram:000b5670  jarl 0x000b54fa,lp
ram:000b5674  mov r10,r13
ram:000b5676  cmp -0x1,r13
ram:000b5678  bne 0x000b568a
ram:000b567a  mov r28,r6
ram:000b567c  jarl 0x000b555a,lp
ram:000b5680  mov r10,r13
ram:000b5682  cmp -0x1,r13
ram:000b5684  bne 0x000b568a
ram:000b5686  LAB_ram_000b5686: mov 0x0,r10
ram:000b5688  br 0x000b571e
ram:000b568a  LAB_ram_000b568a: mulhi 0xc,r13,r11
ram:000b568e  movhi 0x10c,r0,r15
ram:000b5692  movea 0x1fe8,r15,r15
ram:000b5696  add r15,r11
ram:000b5698  ld.w 0x4[r11],r14
ram:000b569c  ld.w 0x0[r11],r12
ram:000b56a0  ld.h 0x8[r11],r10
ram:000b56a4  add r12,r14
ram:000b56a6  mulhi 0xc,r27,r12
ram:000b56aa  andi 0xffff,r10,r10
ram:000b56ae  add r15,r12
ram:000b56b0  st.w r28,0x4[r12]
ram:000b56b4  st.w r14,0x0[r12]
ram:000b56b8  st.h r10,0x8[r12]
ram:000b56bc  cmp r0,r10
ram:000b56be  be 0x000b56ce
ram:000b56c0  mov r10,r14
ram:000b56c2  shl 0x2,r14
ram:000b56c4  subr r14,r10
ram:000b56c6  shl 0x2,r10
ram:000b56c8  add r15,r10
ram:000b56ca  st.h r27,0xa[r10]
ram:000b56ce  LAB_ram_000b56ce: ld.w 0x0[r29],r17
ram:000b56d2  st.h r13,0xa[r12]
ram:000b56d6  add 0x1,r17
ram:000b56d8  st.w r17,0x0[r29]
ram:000b56dc  ld.w 0x4[r29],r16
ram:000b56e0  ld.w 0x8[r29],r15
ram:000b56e4  st.h r27,0x8[r11]
ram:000b56e8  addi -0x1,r16,r10
ram:000b56ec  st.w r10,0x4[r29]
ram:000b56f0  cmp r10,r15
ram:000b56f2  ble 0x000b56f8
ram:000b56f4  st.w r10,0x8[r29]
ram:000b56f8  LAB_ram_000b56f8: ld.w 0xc[r29],r14
ram:000b56fc  ld.w 0x10[r29],r10
ram:000b5700  ld.w 0x14[r29],r12
ram:000b5704  add r28,r14
ram:000b5706  st.w r14,0xc[r29]
ram:000b570a  sub r28,r10
ram:000b570c  st.w r10,0x10[r29]
ram:000b5710  cmp r10,r12
ram:000b5712  ble 0x000b5718
ram:000b5714  st.w r10,0x14[r29]
ram:000b5718  LAB_ram_000b5718: mov r27,r10
ram:000b571a  shl 0x10,r10
ram:000b571c  sar 0x10,r10
ram:000b571e  LAB_ram_000b571e: ld.w 0x8[sp],r27
ram:000b5722  ld.w 0x4[sp],r28
ram:000b5726  ld.w 0x0[sp],r29
ram:000b572a  ld.w 0xc[sp],lp
ram:000b572e  addi 0x10,sp,sp
ram:000b5732  jmp [lp]
*/
