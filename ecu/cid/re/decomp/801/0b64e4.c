// gui_alloc_alloc @ ram:000b64e4  (256 bytes)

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
  if (((DAT_ram_010d52e0 < iVar3) || (iVar4 = gui_alloc_find_handle(), iVar4 == 0)) ||
     ((iVar5 = gui_alloc_find_hole(iVar3), iVar5 == -1 &&
      (iVar5 = gui_alloc_compact(iVar3), iVar5 == -1)))) {
    iVar3 = 0;
  }
  else {
    iVar7 = (&DAT_ram_010c2914)[iVar5 * 3];
    iVar6 = (&DAT_ram_010c2910)[iVar5 * 3];
    uVar1 = (&DAT_ram_010c2918)[iVar5 * 6];
    (&DAT_ram_010c2914)[iVar4 * 3] = iVar3;
    (&DAT_ram_010c2910)[iVar4 * 3] = iVar7 + iVar6;
    (&DAT_ram_010c2918)[iVar4 * 6] = uVar1;
    sVar2 = (short)iVar4;
    if (uVar1 != 0) {
      *(short *)(&DAT_ram_010c291a + (uint)uVar1 * 0xc) = sVar2;
    }
    *(short *)(&DAT_ram_010c291a + iVar4 * 0xc) = (short)iVar5;
    iVar4 = DAT_ram_010d52d8;
    DAT_ram_010d52d0 = DAT_ram_010d52d0 + 1;
    (&DAT_ram_010c2918)[iVar5 * 6] = sVar2;
    DAT_ram_010d52d4 = DAT_ram_010d52d4 + -1;
    if (DAT_ram_010d52d4 < iVar4) {
      DAT_ram_010d52d8 = DAT_ram_010d52d4;
    }
    DAT_ram_010d52dc = DAT_ram_010d52dc + iVar3;
    DAT_ram_010d52e0 = DAT_ram_010d52e0 - iVar3;
    if (DAT_ram_010d52e0 < DAT_ram_010d52e4) {
      DAT_ram_010d52e4 = DAT_ram_010d52e0;
    }
    iVar3 = (int)sVar2;
  }
  return iVar3;
}


/* ---- disassembly ----
ram:000b64e4  add -0x10,sp
ram:000b64e6  st.w lp,0xc[sp]
ram:000b64ea  st.w r27,0x8[sp]
ram:000b64ee  st.w r28,0x4[sp]
ram:000b64f2  mov r6,r28
ram:000b64f4  st.w r29,0x0[sp]
ram:000b64f8  movhi 0x10d,r0,r29
ram:000b64fc  movea 0x52d0,r29,r29
ram:000b6500  jarl 0x000b62b4,lp
ram:000b6504  mov r28,r6
ram:000b6506  jarl 0x000b6374,lp
ram:000b650a  ld.w 0x10[r29],r17
ram:000b650e  mov r10,r28
ram:000b6510  cmp r17,r28
ram:000b6512  bgt 0x000b6536
ram:000b6514  jarl 0x000b637e,lp
ram:000b6518  mov r10,r27
ram:000b651a  cmp r0,r27
ram:000b651c  be 0x000b6536
ram:000b651e  mov r28,r6
ram:000b6520  jarl 0x000b63aa,lp
ram:000b6524  mov r10,r13
ram:000b6526  cmp -0x1,r13
ram:000b6528  bne 0x000b653a
ram:000b652a  mov r28,r6
ram:000b652c  jarl 0x000b640a,lp
ram:000b6530  mov r10,r13
ram:000b6532  cmp -0x1,r13
ram:000b6534  bne 0x000b653a
ram:000b6536  LAB_ram_000b6536: mov 0x0,r10
ram:000b6538  br 0x000b65ce
ram:000b653a  LAB_ram_000b653a: mulhi 0xc,r13,r11
ram:000b653e  movhi 0x10c,r0,r15
ram:000b6542  movea 0x2910,r15,r15
ram:000b6546  add r15,r11
ram:000b6548  ld.w 0x4[r11],r14
ram:000b654c  ld.w 0x0[r11],r12
ram:000b6550  ld.h 0x8[r11],r10
ram:000b6554  add r12,r14
ram:000b6556  mulhi 0xc,r27,r12
ram:000b655a  andi 0xffff,r10,r10
ram:000b655e  add r15,r12
ram:000b6560  st.w r28,0x4[r12]
ram:000b6564  st.w r14,0x0[r12]
ram:000b6568  st.h r10,0x8[r12]
ram:000b656c  cmp r0,r10
ram:000b656e  be 0x000b657e
ram:000b6570  mov r10,r14
ram:000b6572  shl 0x2,r14
ram:000b6574  subr r14,r10
ram:000b6576  shl 0x2,r10
ram:000b6578  add r15,r10
ram:000b657a  st.h r27,0xa[r10]
ram:000b657e  LAB_ram_000b657e: ld.w 0x0[r29],r17
ram:000b6582  st.h r13,0xa[r12]
ram:000b6586  add 0x1,r17
ram:000b6588  st.w r17,0x0[r29]
ram:000b658c  ld.w 0x4[r29],r16
ram:000b6590  ld.w 0x8[r29],r15
ram:000b6594  st.h r27,0x8[r11]
ram:000b6598  addi -0x1,r16,r10
ram:000b659c  st.w r10,0x4[r29]
ram:000b65a0  cmp r10,r15
ram:000b65a2  ble 0x000b65a8
ram:000b65a4  st.w r10,0x8[r29]
ram:000b65a8  LAB_ram_000b65a8: ld.w 0xc[r29],r14
ram:000b65ac  ld.w 0x10[r29],r10
ram:000b65b0  ld.w 0x14[r29],r12
ram:000b65b4  add r28,r14
ram:000b65b6  st.w r14,0xc[r29]
ram:000b65ba  sub r28,r10
ram:000b65bc  st.w r10,0x10[r29]
ram:000b65c0  cmp r10,r12
ram:000b65c2  ble 0x000b65c8
ram:000b65c4  st.w r10,0x14[r29]
ram:000b65c8  LAB_ram_000b65c8: mov r27,r10
ram:000b65ca  shl 0x10,r10
ram:000b65cc  sar 0x10,r10
ram:000b65ce  LAB_ram_000b65ce: ld.w 0x8[sp],r27
ram:000b65d2  ld.w 0x4[sp],r28
ram:000b65d6  ld.w 0x0[sp],r29
ram:000b65da  ld.w 0xc[sp],lp
ram:000b65de  addi 0x10,sp,sp
ram:000b65e2  jmp [lp]
*/
