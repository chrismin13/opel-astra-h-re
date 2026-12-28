// FUN_ram_000389a4 @ ram:000389a4  (230 bytes)

undefined4 FUN_ram_000389a4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_ram_0003853c(&DAT_ram_01045134 + param_1 * 8);
  if (iVar1 == 0) {
    FUN_ram_00038654(&DAT_ram_01045134 + param_1 * 8,param_2);
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    iVar1 = FUN_ram_0003869c(&DAT_ram_01045134 + param_1 * 8);
    while ((iVar1 != 0 && (iVar2 = FUN_ram_00038dee(iVar1), iVar2 != 0))) {
      *(undefined4 *)(iVar1 + 0x10) = 2;
      uVar3 = 4;
      iVar1 = FUN_ram_000386ca(&DAT_ram_01045134 + param_1 * 8,iVar1);
    }
    if (iVar1 == 0) {
      FUN_ram_00008eb4(param_1);
    }
    else {
      iVar2 = FUN_ram_00038e26();
      FUN_ram_00008e38(*(int *)(iVar1 + 0xc) - (iVar2 - *(int *)(iVar1 + 8)),0);
    }
  }
  else {
    uVar3 = 2;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000389a4  add -0x10,sp
ram:000389a6  st.w lp,0xc[sp]
ram:000389aa  st.w r27,0x8[sp]
ram:000389ae  st.w r28,0x4[sp]
ram:000389b2  st.w r29,0x0[sp]
ram:000389b6  mov r6,r28
ram:000389b8  mov r7,r29
ram:000389ba  mov 0x0,r27
ram:000389bc  mov r28,r16
ram:000389be  shl 0x3,r16
ram:000389c0  mov r16,r17
ram:000389c2  mov 0x1045134,r14
ram:000389c8  mov r17,r15
ram:000389ca  add r14,r15
ram:000389cc  mov r15,r6
ram:000389ce  jarl 0x0003853c,lp
ram:000389d2  mov r10,r11
ram:000389d4  cmp r0,r11
ram:000389d6  be 0x000389dc
ram:000389d8  mov 0x2,r11
ram:000389da  br 0x00038a72
ram:000389dc  LAB_ram_000389dc: mov r28,r12
ram:000389de  shl 0x3,r12
ram:000389e0  mov r12,r13
ram:000389e2  mov 0x1045134,r10
ram:000389e8  mov r13,r11
ram:000389ea  add r10,r11
ram:000389ec  mov r11,r6
ram:000389ee  mov r29,r7
ram:000389f0  jarl 0x00038654,lp
ram:000389f4  st.w r0,0xc[r29]
ram:000389f8  st.w r0,0x8[r29]
ram:000389fc  st.w r0,0x10[r29]
ram:00038a00  mov r28,r16
ram:00038a02  shl 0x3,r16
ram:00038a04  mov r16,r17
ram:00038a06  mov 0x1045134,r14
ram:00038a0c  mov r17,r15
ram:00038a0e  add r14,r15
ram:00038a10  mov r15,r6
ram:00038a12  jarl 0x0003869c,lp
ram:00038a16  mov r10,r29
ram:00038a18  br 0x00038a3c
ram:00038a1a  LAB_ram_00038a1a: mov 0x2,r13
ram:00038a1c  st.w r13,0x10[r29]
ram:00038a20  mov 0x4,r27
ram:00038a22  mov r28,r11
ram:00038a24  shl 0x3,r11
ram:00038a26  mov r11,r12
ram:00038a28  mov 0x1045134,r17
ram:00038a2e  mov r12,r10
ram:00038a30  add r17,r10
ram:00038a32  mov r10,r6
ram:00038a34  mov r29,r7
ram:00038a36  jarl 0x000386ca,lp
ram:00038a3a  mov r10,r29
ram:00038a3c  LAB_ram_00038a3c: cmp r0,r29
ram:00038a3e  bne 0x00038a42
ram:00038a40  br 0x00038a4c
ram:00038a42  LAB_ram_00038a42: mov r29,r6
ram:00038a44  jarl 0x00038dee,lp
ram:00038a48  cmp r0,r10
ram:00038a4a  bne 0x00038a1a
ram:00038a4c  LAB_ram_00038a4c: cmp r0,r29
ram:00038a4e  be 0x00038a6a
ram:00038a50  jarl 0x00038e26,lp
ram:00038a54  ld.w 0x8[r29],r11
ram:00038a58  sub r11,r10
ram:00038a5a  ld.w 0xc[r29],r11
ram:00038a5e  sub r10,r11
ram:00038a60  mov r11,r6
ram:00038a62  mov 0x0,r7
ram:00038a64  jarl 0x00008e38,lp
ram:00038a68  br 0x00038a70
ram:00038a6a  LAB_ram_00038a6a: mov r28,r6
ram:00038a6c  jarl 0x00008eb4,lp
ram:00038a70  LAB_ram_00038a70: mov r27,r11
ram:00038a72  LAB_ram_00038a72: mov r11,r10
ram:00038a74  ld.w 0xc[sp],lp
ram:00038a78  ld.w 0x0[sp],r29
ram:00038a7c  ld.w 0x4[sp],r28
ram:00038a80  ld.w 0x8[sp],r27
ram:00038a84  addi 0x10,sp,sp
ram:00038a88  jmp [lp]
*/
