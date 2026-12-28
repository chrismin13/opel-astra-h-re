// FUN_ram_00038608 @ ram:00038608  (250 bytes)

undefined4 FUN_ram_00038608(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (*(int *)(param_2 + 0x10) == 0) {
    iVar1 = FUN_ram_000383fa(&DAT_ram_01045a5c + param_1 * 8);
    while ((iVar1 != 0 && (iVar2 = FUN_ram_00038b4c(iVar1), iVar2 != 0))) {
      *(undefined4 *)(iVar1 + 0x10) = 2;
      uVar4 = 4;
      iVar1 = FUN_ram_00038428(&DAT_ram_01045a5c + param_1 * 8,iVar1);
    }
    uVar3 = FUN_ram_00038b84();
    *(undefined4 *)(param_2 + 8) = uVar3;
    *(uint *)(param_2 + 0xc) = (param_3 * 1000 + 999U) / 1000;
    *(undefined4 *)(param_2 + 0x10) = 1;
    iVar1 = FUN_ram_00038a50(param_2,param_1);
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
ram:00038608  addi -0x18,sp,sp
ram:0003860c  st.w lp,0x14[sp]
ram:00038610  st.w r25,0x10[sp]
ram:00038614  st.w r26,0xc[sp]
ram:00038618  st.w r27,0x8[sp]
ram:0003861c  st.w r28,0x4[sp]
ram:00038620  st.w r29,0x0[sp]
ram:00038624  mov r6,r27
ram:00038626  mov r7,r28
ram:00038628  mov r8,r25
ram:0003862a  mov 0x0,r26
ram:0003862c  ld.w 0x10[r28],r17
ram:00038630  cmp r0,r17
ram:00038632  be 0x00038638
ram:00038634  mov 0x1,r11
ram:00038636  br 0x000386e2
ram:00038638  LAB_ram_00038638: mov r27,r15
ram:0003863a  shl 0x3,r15
ram:0003863c  mov r15,r16
ram:0003863e  mov 0x1045a5c,r13
ram:00038644  mov r16,r14
ram:00038646  add r13,r14
ram:00038648  mov r14,r6
ram:0003864a  jarl 0x000383fa,lp
ram:0003864e  mov r10,r29
ram:00038650  br 0x00038674
ram:00038652  LAB_ram_00038652: mov 0x2,r12
ram:00038654  st.w r12,0x10[r29]
ram:00038658  mov 0x4,r26
ram:0003865a  mov r27,r10
ram:0003865c  shl 0x3,r10
ram:0003865e  mov r10,r11
ram:00038660  mov 0x1045a5c,r16
ram:00038666  mov r11,r17
ram:00038668  add r16,r17
ram:0003866a  mov r17,r6
ram:0003866c  mov r29,r7
ram:0003866e  jarl 0x00038428,lp
ram:00038672  mov r10,r29
ram:00038674  LAB_ram_00038674: cmp r0,r29
ram:00038676  bne 0x0003867a
ram:00038678  br 0x00038684
ram:0003867a  LAB_ram_0003867a: mov r29,r6
ram:0003867c  jarl 0x00038b4c,lp
ram:00038680  cmp r0,r10
ram:00038682  bne 0x00038652
ram:00038684  LAB_ram_00038684: jarl 0x00038b84,lp
ram:00038688  st.w r10,0x8[r28]
ram:0003868c  movea 0x3e8,r0,r13
ram:00038690  mov r13,r14
ram:00038692  mulu r25,r14,r0
ram:00038696  mov r14,r15
ram:00038698  addi 0x3e7,r15,r12
ram:0003869c  mov r12,r11
ram:0003869e  movea 0x3e8,r0,r10
ram:000386a2  divu r10,r11,r0
ram:000386a6  st.w r11,0xc[r28]
ram:000386aa  mov 0x1,r17
ram:000386ac  st.w r17,0x10[r28]
ram:000386b0  mov r28,r6
ram:000386b2  mov r27,r7
ram:000386b4  jarl 0x00038a50,lp
ram:000386b8  mov r10,r11
ram:000386ba  cmp r0,r11
ram:000386bc  be 0x000386e0
ram:000386be  movea 0x3e8,r0,r14
ram:000386c2  mov r14,r15
ram:000386c4  mulu r25,r15,r0
ram:000386c8  mov r15,r16
ram:000386ca  addi 0x3e7,r16,r13
ram:000386ce  mov r13,r12
ram:000386d0  movea 0x3e8,r0,r11
ram:000386d4  divu r11,r12,r0
ram:000386d8  mov r12,r6
ram:000386da  mov 0x0,r7
ram:000386dc  jarl 0x00008e38,lp
ram:000386e0  LAB_ram_000386e0: mov r26,r11
ram:000386e2  LAB_ram_000386e2: mov r11,r10
ram:000386e4  ld.w 0x14[sp],lp
ram:000386e8  ld.w 0x0[sp],r29
ram:000386ec  ld.w 0x4[sp],r28
ram:000386f0  ld.w 0x8[sp],r27
ram:000386f4  ld.w 0xc[sp],r26
ram:000386f8  ld.w 0x10[sp],r25
ram:000386fc  addi 0x18,sp,sp
ram:00038700  jmp [lp]
*/
