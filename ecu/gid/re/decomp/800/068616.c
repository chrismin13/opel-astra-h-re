// FUN_ram_00068616 @ ram:00068616  (276 bytes)

void FUN_ram_00068616(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    uVar3 = 0;
    while( true ) {
      uVar3 = uVar3 & 0xff;
      if (DAT_ram_0100047f <= uVar3) break;
      if (param_1 == (&DAT_ram_01029bf4)[uVar3]) {
        FUN_ram_000685d2(&DAT_ram_01029bf4 + uVar3,&DAT_ram_01029bf8 + uVar3 * 4,
                         ((DAT_ram_0100047f - uVar3) + -1) * 4);
        DAT_ram_0100047f = DAT_ram_0100047f - 1;
      }
      uVar3 = uVar3 + 1;
    }
    for (uVar3 = 0; uVar1 = (uint)DAT_ram_0100047f, uVar3 < uVar1; uVar3 = uVar3 + 1 & 0xff) {
      piVar4 = &DAT_ram_01029bf4 + uVar3;
      if (param_2 == *piVar4) {
        FUN_ram_000685d2(&DAT_ram_01029bf8 + uVar3 * 4,piVar4,(uVar1 - uVar3) * 4);
        *piVar4 = param_1;
        goto LAB_ram_00068702;
      }
    }
    (&DAT_ram_01029bf4)[uVar1] = param_1;
LAB_ram_00068702:
    DAT_ram_0100047f = DAT_ram_0100047f + 1;
  }
  else {
    (**(code **)(*(int *)(iVar2 + 0x2c) + 0xbc))
              (*(short *)(*(int *)(iVar2 + 0x2c) + 0xb8) + iVar2,param_1);
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
    (**(code **)(iVar2 + 0xc4))
              ((int)*(short *)(iVar2 + 0xc0) + *(int *)(param_1 + 8),param_1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:00068616  addi -0x18,sp,sp
ram:0006861a  st.w lp,0x14[sp]
ram:0006861e  st.w r25,0x10[sp]
ram:00068622  st.w r26,0xc[sp]
ram:00068626  st.w r27,0x8[sp]
ram:0006862a  st.w r29,0x0[sp]
ram:0006862e  st.w r28,0x4[sp]
ram:00068632  mov r6,r28
ram:00068634  ld.w 0x8[r28],r11
ram:00068638  mov r7,r25
ram:0006863a  mov r11,r29
ram:0006863c  cmp r0,r29
ram:0006863e  be 0x0006867c
ram:00068640  ld.w 0x2c[r11],r10
ram:00068644  ld.h 0xb8[r10],r16
ram:00068648  ld.w 0xbc[r10],r15
ram:0006864c  mov r28,r7
ram:0006864e  mov 0x6865a,lp
ram:00068654  mov r16,r6
ram:00068656  add r11,r6
ram:00068658  jmp [r15]
ram:0006865a  ld.w 0x8[r28],r11
ram:0006865e  ld.w 0x2c[r11],r10
ram:00068662  mov r28,r7
ram:00068664  ld.h 0xc0[r10],r13
ram:00068668  ld.w 0xc4[r10],r12
ram:0006866c  mov r25,r8
ram:0006866e  mov 0x6867a,lp
ram:00068674  mov r13,r6
ram:00068676  add r11,r6
ram:00068678  jmp [r12]
ram:0006867a  br 0x0006870c
ram:0006867c  LAB_ram_0006867c: mov 0x100047f,r27
ram:00068682  mov 0x1029bf4,r26
ram:00068688  br 0x000686b6
ram:0006868a  LAB_ram_0006868a: mov r29,r10
ram:0006868c  shl 0x2,r10
ram:0006868e  add r26,r10
ram:00068690  ld.w 0x0[r10],r17
ram:00068694  cmp r17,r28
ram:00068696  bne 0x000686b4
ram:00068698  mov r10,r6
ram:0006869a  addi 0x4,r10,r7
ram:0006869e  sub r29,r11
ram:000686a0  addi -0x1,r11,r8
ram:000686a4  shl 0x2,r8
ram:000686a6  jarl 0x000685d2,lp
ram:000686aa  ld.bu 0x0[r27],r17
ram:000686ae  add -0x1,r17
ram:000686b0  st.b r17,0x0[r27]
ram:000686b4  LAB_ram_000686b4: add 0x1,r29
ram:000686b6  LAB_ram_000686b6: ld.bu 0x0[r27],r11
ram:000686ba  zxb r29
ram:000686bc  cmp r11,r29
ram:000686be  bc 0x0006868a
ram:000686c0  mov 0x0,r11
ram:000686c2  mov 0x0,r17
ram:000686c4  br 0x000686ee
ram:000686c6  LAB_ram_000686c6: mov r17,r29
ram:000686c8  shl 0x2,r29
ram:000686ca  add r26,r29
ram:000686cc  ld.w 0x0[r29],r12
ram:000686d0  cmp r12,r25
ram:000686d2  bne 0x000686ea
ram:000686d4  addi 0x4,r29,r6
ram:000686d8  mov r29,r7
ram:000686da  mov r10,r8
ram:000686dc  sub r17,r8
ram:000686de  shl 0x2,r8
ram:000686e0  jarl 0x000685d2,lp
ram:000686e4  st.w r28,0x0[r29]
ram:000686e8  br 0x00068702
ram:000686ea  LAB_ram_000686ea: add 0x1,r17
ram:000686ec  zxb r17
ram:000686ee  LAB_ram_000686ee: ld.bu 0x0[r27],r10
ram:000686f2  cmp r10,r17
ram:000686f4  bc 0x000686c6
ram:000686f6  cmp r0,r11
ram:000686f8  bne 0x00068702
ram:000686fa  shl 0x2,r10
ram:000686fc  add r26,r10
ram:000686fe  st.w r28,0x0[r10]
ram:00068702  LAB_ram_00068702: ld.bu 0x0[r27],r15
ram:00068706  add 0x1,r15
ram:00068708  st.b r15,0x0[r27]
ram:0006870c  LAB_ram_0006870c: ld.w 0x10[sp],r25
ram:00068710  ld.w 0xc[sp],r26
ram:00068714  ld.w 0x8[sp],r27
ram:00068718  ld.w 0x4[sp],r28
ram:0006871c  ld.w 0x0[sp],r29
ram:00068720  ld.w 0x14[sp],lp
ram:00068724  addi 0x18,sp,sp
ram:00068728  jmp [lp]
*/
