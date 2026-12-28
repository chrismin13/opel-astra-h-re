// FUN_ram_000416b2 @ ram:000416b2  (244 bytes)

undefined4 FUN_ram_000416b2(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  
  puVar4 = local_24;
  uVar5 = 1;
  puVar3 = &DAT_ram_000cb13e;
  puVar2 = local_18;
  do {
    *puVar2 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (puVar3 != &UNK_ram_000cb148);
  puVar2 = &DAT_ram_000cb14a;
  do {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (puVar2 != &DAT_ram_000cb154);
  FUN_ram_000abd0e(param_1,s_10_11_2006_ram_00008578,10);
  *(undefined1 *)(param_1 + 10) = 0x2f;
  iVar1 = eeprom_read(0x11a,local_18,10);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    iVar1 = FUN_ram_000bd684(local_18,local_24,10);
    if (iVar1 == 0) {
      FUN_ram_0006a736(0x11a,param_1,10);
      *(undefined1 *)(param_1 + 0xb) = 0x4f;
    }
    else {
      iVar1 = FUN_ram_000bd684(local_18,param_1,10);
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0xb) = 0x4f;
      }
      else {
        *(undefined1 *)(param_1 + 0xb) = 0x55;
      }
    }
  }
  return uVar5;
}


/* ---- disassembly ----
ram:000416b2  addi -0x24,sp,sp
ram:000416b6  st.w lp,0x20[sp]
ram:000416ba  st.w r28,0x1c[sp]
ram:000416be  st.w r29,0x18[sp]
ram:000416c2  mov r6,r29
ram:000416c4  mov 0x1,r28
ram:000416c6  mov 0xcb13e,r15
ram:000416cc  movea 0xc,sp,r14
ram:000416d0  addi 0xa,r15,r13
ram:000416d4  LAB_ram_000416d4: ld.b 0x0[r15],r12
ram:000416d8  st.b r12,0x0[r14]
ram:000416dc  add 0x1,r15
ram:000416de  add 0x1,r14
ram:000416e0  cmp r15,r13
ram:000416e2  bne 0x000416d4
ram:000416e4  mov 0xcb14a,r17
ram:000416ea  movea 0x0,sp,r16
ram:000416ee  addi 0xa,r17,r15
ram:000416f2  LAB_ram_000416f2: ld.b 0x0[r17],r14
ram:000416f6  st.b r14,0x0[r16]
ram:000416fa  add 0x1,r17
ram:000416fc  add 0x1,r16
ram:000416fe  cmp r17,r15
ram:00041700  bne 0x000416f2
ram:00041702  mov r29,r6
ram:00041704  mov 0x8578,r7
ram:0004170a  mov 0xa,r8
ram:0004170c  jarl 0x000abd0e,lp
ram:00041710  addi 0xa,r29,r13
ram:00041714  movea 0x2f,r0,r12
ram:00041718  st.b r12,0x0[r13]
ram:0004171c  movea 0x11a,r0,r6
ram:00041720  movea 0xc,sp,r7
ram:00041724  mov 0xa,r8
ram:00041726  jarl 0x0006aa30,lp
ram:0004172a  mov r10,r11
ram:0004172c  cmp r0,r11
ram:0004172e  bne 0x00041734
ram:00041730  mov 0x0,r28
ram:00041732  br 0x0004178c
ram:00041734  LAB_ram_00041734: movea 0xc,sp,r6
ram:00041738  movea 0x0,sp,r7
ram:0004173c  mov 0xa,r8
ram:0004173e  jarl 0x000bd684,lp
ram:00041742  cmp r0,r10
ram:00041744  bne 0x00041760
ram:00041746  mov r29,r7
ram:00041748  movea 0x11a,r0,r6
ram:0004174c  mov 0xa,r8
ram:0004174e  jarl 0x0006a736,lp
ram:00041752  addi 0xb,r29,r11
ram:00041756  movea 0x4f,r0,r10
ram:0004175a  st.b r10,0x0[r11]
ram:0004175e  br 0x0004178c
ram:00041760  LAB_ram_00041760: movea 0xc,sp,r6
ram:00041764  mov r29,r7
ram:00041766  mov 0xa,r8
ram:00041768  jarl 0x000bd684,lp
ram:0004176c  mov r10,r11
ram:0004176e  cmp r0,r11
ram:00041770  bne 0x00041780
ram:00041772  addi 0xb,r29,r17
ram:00041776  movea 0x4f,r0,r16
ram:0004177a  st.b r16,0x0[r17]
ram:0004177e  br 0x0004178c
ram:00041780  LAB_ram_00041780: addi 0xb,r29,r15
ram:00041784  movea 0x55,r0,r14
ram:00041788  st.b r14,0x0[r15]
ram:0004178c  LAB_ram_0004178c: mov r28,r13
ram:0004178e  mov r13,r11
ram:00041790  zxb r11
ram:00041792  mov r11,r10
ram:00041794  ld.w 0x20[sp],lp
ram:00041798  ld.w 0x18[sp],r29
ram:0004179c  ld.w 0x1c[sp],r28
ram:000417a0  addi 0x24,sp,sp
ram:000417a4  jmp [lp]
*/
