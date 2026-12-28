// FUN_ram_000388aa @ ram:000388aa  (250 bytes)

undefined4 FUN_ram_000388aa(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (*(int *)(param_2 + 0x10) == 0) {
    iVar1 = FUN_ram_0003869c(&DAT_ram_01045134 + param_1 * 8);
    while ((iVar1 != 0 && (iVar2 = FUN_ram_00038dee(iVar1), iVar2 != 0))) {
      *(undefined4 *)(iVar1 + 0x10) = 2;
      uVar4 = 4;
      iVar1 = FUN_ram_000386ca(&DAT_ram_01045134 + param_1 * 8,iVar1);
    }
    uVar3 = FUN_ram_00038e26();
    *(undefined4 *)(param_2 + 8) = uVar3;
    *(uint *)(param_2 + 0xc) = (param_3 * 1000 + 999U) / 1000;
    *(undefined4 *)(param_2 + 0x10) = 1;
    iVar1 = FUN_ram_00038cf2(param_2,param_1);
    if (iVar1 != 0) {
      FUN_ram_00008e38((param_3 * 1000 + 999U) / 1000,0);
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:000388aa  addi -0x18,sp,sp
ram:000388ae  st.w lp,0x14[sp]
ram:000388b2  st.w r25,0x10[sp]
ram:000388b6  st.w r26,0xc[sp]
ram:000388ba  st.w r27,0x8[sp]
ram:000388be  st.w r28,0x4[sp]
ram:000388c2  st.w r29,0x0[sp]
ram:000388c6  mov r6,r27
ram:000388c8  mov r7,r28
ram:000388ca  mov r8,r25
ram:000388cc  mov 0x0,r26
ram:000388ce  ld.w 0x10[r28],r17
ram:000388d2  cmp r0,r17
ram:000388d4  be 0x000388da
ram:000388d6  mov 0x1,r11
ram:000388d8  br 0x00038984
ram:000388da  LAB_ram_000388da: mov r27,r15
ram:000388dc  shl 0x3,r15
ram:000388de  mov r15,r16
ram:000388e0  mov 0x1045134,r13
ram:000388e6  mov r16,r14
ram:000388e8  add r13,r14
ram:000388ea  mov r14,r6
ram:000388ec  jarl 0x0003869c,lp
ram:000388f0  mov r10,r29
ram:000388f2  br 0x00038916
ram:000388f4  LAB_ram_000388f4: mov 0x2,r12
ram:000388f6  st.w r12,0x10[r29]
ram:000388fa  mov 0x4,r26
ram:000388fc  mov r27,r10
ram:000388fe  shl 0x3,r10
ram:00038900  mov r10,r11
ram:00038902  mov 0x1045134,r16
ram:00038908  mov r11,r17
ram:0003890a  add r16,r17
ram:0003890c  mov r17,r6
ram:0003890e  mov r29,r7
ram:00038910  jarl 0x000386ca,lp
ram:00038914  mov r10,r29
ram:00038916  LAB_ram_00038916: cmp r0,r29
ram:00038918  bne 0x0003891c
ram:0003891a  br 0x00038926
ram:0003891c  LAB_ram_0003891c: mov r29,r6
ram:0003891e  jarl 0x00038dee,lp
ram:00038922  cmp r0,r10
ram:00038924  bne 0x000388f4
ram:00038926  LAB_ram_00038926: jarl 0x00038e26,lp
ram:0003892a  st.w r10,0x8[r28]
ram:0003892e  movea 0x3e8,r0,r13
ram:00038932  mov r13,r14
ram:00038934  mulu r25,r14,r0
ram:00038938  mov r14,r15
ram:0003893a  addi 0x3e7,r15,r12
ram:0003893e  mov r12,r11
ram:00038940  movea 0x3e8,r0,r10
ram:00038944  divu r10,r11,r0
ram:00038948  st.w r11,0xc[r28]
ram:0003894c  mov 0x1,r17
ram:0003894e  st.w r17,0x10[r28]
ram:00038952  mov r28,r6
ram:00038954  mov r27,r7
ram:00038956  jarl 0x00038cf2,lp
ram:0003895a  mov r10,r11
ram:0003895c  cmp r0,r11
ram:0003895e  be 0x00038982
ram:00038960  movea 0x3e8,r0,r14
ram:00038964  mov r14,r15
ram:00038966  mulu r25,r15,r0
ram:0003896a  mov r15,r16
ram:0003896c  addi 0x3e7,r16,r13
ram:00038970  mov r13,r12
ram:00038972  movea 0x3e8,r0,r11
ram:00038976  divu r11,r12,r0
ram:0003897a  mov r12,r6
ram:0003897c  mov 0x0,r7
ram:0003897e  jarl 0x00008e38,lp
ram:00038982  LAB_ram_00038982: mov r26,r11
ram:00038984  LAB_ram_00038984: mov r11,r10
ram:00038986  ld.w 0x14[sp],lp
ram:0003898a  ld.w 0x0[sp],r29
ram:0003898e  ld.w 0x4[sp],r28
ram:00038992  ld.w 0x8[sp],r27
ram:00038996  ld.w 0xc[sp],r26
ram:0003899a  ld.w 0x10[sp],r25
ram:0003899e  addi 0x18,sp,sp
ram:000389a2  jmp [lp]
*/
