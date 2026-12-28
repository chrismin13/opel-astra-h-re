// FUN_ram_00068650 @ ram:00068650  (276 bytes)

void FUN_ram_00068650(int param_1,int param_2)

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
      if (DAT_ram_01000483 <= uVar3) break;
      if (param_1 == (&DAT_ram_01029d24)[uVar3]) {
        FUN_ram_0006860c(&DAT_ram_01029d24 + uVar3,&DAT_ram_01029d28 + uVar3 * 4,
                         ((DAT_ram_01000483 - uVar3) + -1) * 4);
        DAT_ram_01000483 = DAT_ram_01000483 - 1;
      }
      uVar3 = uVar3 + 1;
    }
    for (uVar3 = 0; uVar1 = (uint)DAT_ram_01000483, uVar3 < uVar1; uVar3 = uVar3 + 1 & 0xff) {
      piVar4 = &DAT_ram_01029d24 + uVar3;
      if (param_2 == *piVar4) {
        FUN_ram_0006860c(&DAT_ram_01029d28 + uVar3 * 4,piVar4,(uVar1 - uVar3) * 4);
        *piVar4 = param_1;
        goto LAB_ram_0006873c;
      }
    }
    (&DAT_ram_01029d24)[uVar1] = param_1;
LAB_ram_0006873c:
    DAT_ram_01000483 = DAT_ram_01000483 + 1;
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
ram:00068650  addi -0x18,sp,sp
ram:00068654  st.w lp,0x14[sp]
ram:00068658  st.w r25,0x10[sp]
ram:0006865c  st.w r26,0xc[sp]
ram:00068660  st.w r27,0x8[sp]
ram:00068664  st.w r29,0x0[sp]
ram:00068668  st.w r28,0x4[sp]
ram:0006866c  mov r6,r28
ram:0006866e  ld.w 0x8[r28],r11
ram:00068672  mov r7,r25
ram:00068674  mov r11,r29
ram:00068676  cmp r0,r29
ram:00068678  be 0x000686b6
ram:0006867a  ld.w 0x2c[r11],r10
ram:0006867e  ld.h 0xb8[r10],r16
ram:00068682  ld.w 0xbc[r10],r15
ram:00068686  mov r28,r7
ram:00068688  mov 0x68694,lp
ram:0006868e  mov r16,r6
ram:00068690  add r11,r6
ram:00068692  jmp [r15]
ram:00068694  ld.w 0x8[r28],r11
ram:00068698  ld.w 0x2c[r11],r10
ram:0006869c  mov r28,r7
ram:0006869e  ld.h 0xc0[r10],r13
ram:000686a2  ld.w 0xc4[r10],r12
ram:000686a6  mov r25,r8
ram:000686a8  mov 0x686b4,lp
ram:000686ae  mov r13,r6
ram:000686b0  add r11,r6
ram:000686b2  jmp [r12]
ram:000686b4  br 0x00068746
ram:000686b6  LAB_ram_000686b6: mov 0x1000483,r27
ram:000686bc  mov 0x1029d24,r26
ram:000686c2  br 0x000686f0
ram:000686c4  LAB_ram_000686c4: mov r29,r10
ram:000686c6  shl 0x2,r10
ram:000686c8  add r26,r10
ram:000686ca  ld.w 0x0[r10],r17
ram:000686ce  cmp r17,r28
ram:000686d0  bne 0x000686ee
ram:000686d2  mov r10,r6
ram:000686d4  addi 0x4,r10,r7
ram:000686d8  sub r29,r11
ram:000686da  addi -0x1,r11,r8
ram:000686de  shl 0x2,r8
ram:000686e0  jarl 0x0006860c,lp
ram:000686e4  ld.bu 0x0[r27],r17
ram:000686e8  add -0x1,r17
ram:000686ea  st.b r17,0x0[r27]
ram:000686ee  LAB_ram_000686ee: add 0x1,r29
ram:000686f0  LAB_ram_000686f0: ld.bu 0x0[r27],r11
ram:000686f4  zxb r29
ram:000686f6  cmp r11,r29
ram:000686f8  bc 0x000686c4
ram:000686fa  mov 0x0,r11
ram:000686fc  mov 0x0,r17
ram:000686fe  br 0x00068728
ram:00068700  LAB_ram_00068700: mov r17,r29
ram:00068702  shl 0x2,r29
ram:00068704  add r26,r29
ram:00068706  ld.w 0x0[r29],r12
ram:0006870a  cmp r12,r25
ram:0006870c  bne 0x00068724
ram:0006870e  addi 0x4,r29,r6
ram:00068712  mov r29,r7
ram:00068714  mov r10,r8
ram:00068716  sub r17,r8
ram:00068718  shl 0x2,r8
ram:0006871a  jarl 0x0006860c,lp
ram:0006871e  st.w r28,0x0[r29]
ram:00068722  br 0x0006873c
ram:00068724  LAB_ram_00068724: add 0x1,r17
ram:00068726  zxb r17
ram:00068728  LAB_ram_00068728: ld.bu 0x0[r27],r10
ram:0006872c  cmp r10,r17
ram:0006872e  bc 0x00068700
ram:00068730  cmp r0,r11
ram:00068732  bne 0x0006873c
ram:00068734  shl 0x2,r10
ram:00068736  add r26,r10
ram:00068738  st.w r28,0x0[r10]
ram:0006873c  LAB_ram_0006873c: ld.bu 0x0[r27],r15
ram:00068740  add 0x1,r15
ram:00068742  st.b r15,0x0[r27]
ram:00068746  LAB_ram_00068746: ld.w 0x10[sp],r25
ram:0006874a  ld.w 0xc[sp],r26
ram:0006874e  ld.w 0x8[sp],r27
ram:00068752  ld.w 0x4[sp],r28
ram:00068756  ld.w 0x0[sp],r29
ram:0006875a  ld.w 0x14[sp],lp
ram:0006875e  addi 0x18,sp,sp
ram:00068762  jmp [lp]
*/
