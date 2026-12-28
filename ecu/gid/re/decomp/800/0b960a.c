// FUN_ram_000b960a @ ram:000b960a  (360 bytes)

undefined4 FUN_ram_000b960a(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 local_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (DAT_ram_01046365 == '\0') {
    FUN_ram_000b90ae();
    return 1;
  }
  DAT_ram_010419d0 = DAT_ram_010419d0 + 1;
  if (1 < DAT_ram_010419d0) {
    return 1;
  }
  puVar1 = (undefined4 *)FUN_ram_000baa34((int)DAT_ram_010454dc);
  DAT_ram_010419cc = 0xffffffff;
  if (DAT_ram_01046366 == '\0') {
    if ((*(ushort *)(puVar1 + 7) & 2) == 0) goto LAB_ram_000b9736;
    uStack_1c = *puVar1;
    uStack_18 = puVar1[1];
  }
  else {
    FUN_ram_000b9118(puVar1,&uStack_1c);
  }
  if (param_1 != 0) {
    FUN_ram_000ba424(&uStack_1c,param_1);
  }
  if (DAT_ram_010454d8 != (undefined2 *)0x0) {
    local_24 = *DAT_ram_010454d8;
    uStack_22 = DAT_ram_010454d8[1];
    uStack_20 = DAT_ram_010454d8[2];
    uStack_1e = DAT_ram_010454d8[3];
    if (DAT_ram_01045930 != 0) {
      puVar1 = (undefined4 *)FUN_ram_000baa34((int)DAT_ram_01045930);
    }
    FUN_ram_000b898e(puVar1,&local_24);
    FUN_ram_000ba424(&uStack_1c,&local_24);
  }
  if (((DAT_ram_01045930 == 0) || (iVar2 = FUN_ram_000b89b4(&uStack_1c), iVar2 != 0)) &&
     (iVar2 = FUN_ram_000b89b4(&uStack_1c,(int)DAT_ram_010454dc), iVar2 != 0)) {
    DAT_ram_010419bc = uStack_1c;
    DAT_ram_010419c0 = uStack_18;
    uVar3 = FUN_ram_000b95b0();
    return uVar3;
  }
LAB_ram_000b9736:
  DAT_ram_010419d0 = DAT_ram_010419d0 + -1;
  return 0;
}


/* ---- disassembly ----
ram:000b960a  addi -0x24,sp,sp
ram:000b960e  st.w lp,0x20[sp]
ram:000b9612  st.w r26,0x1c[sp]
ram:000b9616  st.w r27,0x18[sp]
ram:000b961a  st.w r28,0x14[sp]
ram:000b961e  st.w r29,0x10[sp]
ram:000b9622  movhi 0x104,r0,r17
ram:000b9626  ld.b 0x6365[r17],r17
ram:000b962a  mov r6,r26
ram:000b962c  andi 0xff,r17,r0
ram:000b9630  bne 0x000b963c
ram:000b9632  jarl 0x000b90ae,lp
ram:000b9636  mov 0x1,r10
ram:000b9638  jr 0x000b9758
ram:000b963c  LAB_ram_000b963c: movhi 0x104,r0,r28
ram:000b9640  movea 0x19bc,r28,r28
ram:000b9644  ld.w 0x14[r28],r16
ram:000b9648  add 0x1,r16
ram:000b964a  st.w r16,0x14[r28]
ram:000b964e  cmp 0x1,r16
ram:000b9650  ble 0x000b9658
ram:000b9652  mov 0x1,r10
ram:000b9654  jr 0x000b9758
ram:000b9658  LAB_ram_000b9658: movhi 0x104,r0,r27
ram:000b965c  movea 0x54a0,r27,r27
ram:000b9660  ld.h 0x3c[r27],r6
ram:000b9664  jarl 0x000baa34,lp
ram:000b9668  mov -0x1,r14
ram:000b966a  st.w r14,0x10[r28]
ram:000b966e  movhi 0x104,r0,r13
ram:000b9672  ld.b 0x6366[r13],r13
ram:000b9676  mov r10,r29
ram:000b9678  andi 0xff,r13,r0
ram:000b967c  be 0x000b968a
ram:000b967e  mov r29,r6
ram:000b9680  movea 0x8,sp,r7
ram:000b9684  jarl 0x000b9118,lp
ram:000b9688  br 0x000b96b2
ram:000b968a  LAB_ram_000b968a: ld.h 0x1c[r29],r12
ram:000b968e  shr 0x2,r12
ram:000b9690  bnc 0x000b9736
ram:000b9692  ld.h 0x0[r29],r14
ram:000b9696  st.h r14,0x8[sp]
ram:000b969a  ld.h 0x2[r29],r13
ram:000b969e  st.h r13,0xa[sp]
ram:000b96a2  ld.h 0x4[r29],r12
ram:000b96a6  st.h r12,0xc[sp]
ram:000b96aa  ld.h 0x6[r29],r11
ram:000b96ae  st.h r11,0xe[sp]
ram:000b96b2  LAB_ram_000b96b2: cmp r0,r26
ram:000b96b4  be 0x000b96c0
ram:000b96b6  mov r26,r7
ram:000b96b8  movea 0x8,sp,r6
ram:000b96bc  jarl 0x000ba424,lp
ram:000b96c0  LAB_ram_000b96c0: ld.w 0x38[r27],r10
ram:000b96c4  cmp r0,r10
ram:000b96c6  be 0x000b970e
ram:000b96c8  ld.h 0x0[r10],r16
ram:000b96cc  st.h r16,0x0[sp]
ram:000b96d0  ld.h 0x2[r10],r15
ram:000b96d4  st.h r15,0x2[sp]
ram:000b96d8  ld.h 0x4[r10],r14
ram:000b96dc  st.h r14,0x4[sp]
ram:000b96e0  ld.h 0x6[r10],r13
ram:000b96e4  movhi 0x104,r0,r10
ram:000b96e8  st.h r13,0x6[sp]
ram:000b96ec  ld.h 0x5930[r10],r10
ram:000b96f0  mov r29,r6
ram:000b96f2  cmp r0,r10
ram:000b96f4  be 0x000b96fe
ram:000b96f6  mov r10,r6
ram:000b96f8  jarl 0x000baa34,lp
ram:000b96fc  mov r10,r6
ram:000b96fe  LAB_ram_000b96fe: mov sp,r7
ram:000b9700  jarl 0x000b898e,lp
ram:000b9704  movea 0x8,sp,r6
ram:000b9708  mov sp,r7
ram:000b970a  jarl 0x000ba424,lp
ram:000b970e  LAB_ram_000b970e: movhi 0x104,r0,r7
ram:000b9712  ld.h 0x5930[r7],r7
ram:000b9716  cmp r0,r7
ram:000b9718  be 0x000b9726
ram:000b971a  movea 0x8,sp,r6
ram:000b971e  jarl 0x000b89b4,lp
ram:000b9722  cmp r0,r10
ram:000b9724  be 0x000b9736
ram:000b9726  LAB_ram_000b9726: ld.h 0x3c[r27],r7
ram:000b972a  movea 0x8,sp,r6
ram:000b972e  jarl 0x000b89b4,lp
ram:000b9732  cmp r0,r10
ram:000b9734  bne 0x000b9744
ram:000b9736  LAB_ram_000b9736: ld.w 0x14[r28],r15
ram:000b973a  mov 0x0,r10
ram:000b973c  add -0x1,r15
ram:000b973e  st.w r15,0x14[r28]
ram:000b9742  br 0x000b9758
ram:000b9744  LAB_ram_000b9744: ld.w 0x8[sp],r12
ram:000b9748  st.w r12,0x0[r28]
ram:000b974c  ld.w 0xc[sp],r11
ram:000b9750  st.w r11,0x4[r28]
ram:000b9754  jarl 0x000b95b0,lp
ram:000b9758  LAB_ram_000b9758: ld.w 0x1c[sp],r26
ram:000b975c  ld.w 0x18[sp],r27
ram:000b9760  ld.w 0x14[sp],r28
ram:000b9764  ld.w 0x10[sp],r29
ram:000b9768  ld.w 0x20[sp],lp
ram:000b976c  addi 0x24,sp,sp
ram:000b9770  jmp [lp]
*/
