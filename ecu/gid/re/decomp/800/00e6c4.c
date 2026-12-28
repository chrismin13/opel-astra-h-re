// tp_channel_state_machine @ ram:0000e6c4  (3258 bytes)

/* Per-channel ISO-TP (argument = channel) */

void tp_channel_state_machine(int param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  
  if (((&DAT_ram_0100307d)[param_1 * 4] & 0x20) != 0) {
    return;
  }
  if (((&DAT_ram_0100307c)[param_1 * 4] & 0x10) != 0) {
    FUN_ram_0000ccc8(param_1,2);
  }
  if ((&DAT_ram_0100307f)[param_1 * 4] != '\0') {
    FUN_ram_0000a558();
    if (((&DAT_ram_0100307f)[param_1 * 4] & 1) != 0) {
      (&DAT_ram_0100307f)[param_1 * 4] = (&DAT_ram_0100307f)[param_1 * 4] & 0xfe;
      (&DAT_ram_010030a0)[param_1] = 0;
    }
    if (((&DAT_ram_0100307f)[param_1 * 4] & 2) != 0) {
      (&DAT_ram_0100307f)[param_1 * 4] = (&DAT_ram_0100307f)[param_1 * 4] & 0xfd;
      *(undefined2 *)(&DAT_ram_01003098 + param_1 * 2) =
           *(undefined2 *)(&DAT_ram_000c1490 + param_1 * 2);
    }
    FUN_ram_0000a526();
  }
  if (((&DAT_ram_0100307e)[param_1 * 4] & 0x10) != 0) {
    FUN_ram_0000a558();
    (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] & 0xef;
    *(undefined2 *)(&DAT_ram_01003098 + param_1 * 2) =
         *(undefined2 *)(&DAT_ram_000c1490 + param_1 * 2);
    if ((((&DAT_ram_0100307c)[param_1 * 4] & 0x20) != 0) &&
       (*(int *)(&DAT_ram_01003084 + param_1 * 4) != 7)) {
      (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] & 0xdf;
      FUN_ram_0000c1ac(param_1);
    }
    FUN_ram_0000a526();
    if ((((&DAT_ram_0100307c)[param_1 * 4] & 0x80) == 0) &&
       (((&DAT_ram_0100307c)[param_1 * 4] & 0x40) == 0)) {
      (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] | 2;
      (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] | 1;
      (&DAT_ram_0100309c)[param_1] = (&DAT_ram_000c1afc)[param_1] + '\x01';
      if ((&DAT_ram_010030a2)[param_1] == '\0') {
        (&DAT_ram_010030a2)[param_1] = (&DAT_ram_000c1af0)[param_1 * 2] + '\x01';
      }
    }
  }
  if (((&DAT_ram_0100307e)[param_1 * 4] & 0x20) != 0) {
    FUN_ram_0000d1ce(param_1);
  }
  if (((&DAT_ram_0100307e)[param_1 * 4] & 1) != 0) {
    FUN_ram_0000c8e6(param_1,1);
  }
  if (((&DAT_ram_0100307e)[param_1 * 4] & 2) != 0) {
    if ((&DAT_ram_0100309c)[param_1] != '\0') {
      (&DAT_ram_0100309c)[param_1] = (&DAT_ram_0100309c)[param_1] + -1;
    }
    if ((&DAT_ram_0100309c)[param_1] == '\0') {
      FUN_ram_0000c8e6(param_1,2);
    }
  }
  FUN_ram_0000e22a(param_1);
  FUN_ram_0000a558();
  if (*(short *)(&DAT_ram_0100308c + param_1 * 2) != 0) {
    *(short *)(&DAT_ram_0100308c + param_1 * 2) = *(short *)(&DAT_ram_0100308c + param_1 * 2) + -1;
  }
  if (*(short *)(&DAT_ram_01003098 + param_1 * 2) != 0) {
    *(short *)(&DAT_ram_01003098 + param_1 * 2) = *(short *)(&DAT_ram_01003098 + param_1 * 2) + -1;
  }
  if (*(short *)(&DAT_ram_01003090 + param_1 * 2) != 0) {
    *(short *)(&DAT_ram_01003090 + param_1 * 2) = *(short *)(&DAT_ram_01003090 + param_1 * 2) + -1;
  }
  FUN_ram_0000a526();
  uVar1 = *(uint *)(&DAT_ram_01003084 + param_1 * 4);
  if (uVar1 < 4) {
    if ((uVar1 < 2) || (uVar1 != 2)) goto LAB_ram_0000f1da;
    if ((((&DAT_ram_0100307c)[param_1 * 4] & 2) == 0) &&
       (((&DAT_ram_0100307d)[param_1 * 4] & 4) == 0)) {
      FUN_ram_0000a558();
      if (*(short *)(&DAT_ram_01003098 + param_1 * 2) ==
          (short)(*(short *)(&DAT_ram_000c1af0 + param_1 * 2) + 2)) {
        iVar2 = FUN_ram_00024450(param_1);
        if (iVar2 == 1) {
          (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] | 0x20;
          FUN_ram_0000c1c2(param_1);
          FUN_ram_0000a812(param_1,(&DAT_ram_000c1478)[param_1]);
        }
        else {
          *(undefined2 *)(&DAT_ram_01003098 + param_1 * 2) =
               *(undefined2 *)(&DAT_ram_000c1498 + param_1 * 2);
        }
      }
      if (*(short *)(&DAT_ram_01003098 + param_1 * 2) == 0) {
        FUN_ram_0000ccc8(param_1,1);
      }
      FUN_ram_0000a526();
      if ((&DAT_ram_010030a2)[param_1] != '\0') {
        (&DAT_ram_010030a2)[param_1] = (&DAT_ram_010030a2)[param_1] + -1;
      }
      goto LAB_ram_0000f1da;
    }
    FUN_ram_0000ccc8(param_1,4);
  }
  else if (4 < uVar1) {
    if (uVar1 == 5) {
      if (((&DAT_ram_0100307d)[param_1 * 4] & 0x10) == 0) {
        FUN_ram_00024068(param_1);
        FUN_ram_0000a812(param_1,(&DAT_ram_000c1478)[param_1]);
        *(undefined4 *)(&DAT_ram_01003084 + param_1 * 4) = 6;
        (&DAT_ram_010030a0)[param_1] = (&DAT_ram_000c1480)[param_1 * 2];
      }
    }
    else if (uVar1 < 7) {
      if ((&DAT_ram_010030a0)[param_1] != '\0') {
        (&DAT_ram_010030a0)[param_1] = (&DAT_ram_010030a0)[param_1] + -1;
      }
      if ((&DAT_ram_010030a0)[param_1] == '\0') {
        (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] & 0xbf;
        (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] | 4;
        FUN_ram_0000e22a(param_1);
        if ((((&DAT_ram_0100307c)[param_1 * 4] & 2) == 0) &&
           (((&DAT_ram_0100307d)[param_1 * 4] & 4) == 0)) {
          FUN_ram_0000ccc8(param_1,2);
        }
        else {
          FUN_ram_0000ccc8(param_1,4);
        }
      }
    }
    else if (uVar1 == 7) {
      FUN_ram_0000dec0(param_1);
      if ((((&DAT_ram_0100307c)[param_1 * 4] & 2) == 0) &&
         (((&DAT_ram_0100307d)[param_1 * 4] & 4) == 0)) {
        if ((((&DAT_ram_0100307c)[param_1 * 4] & 4) != 0) &&
           ((&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] & 0xfb,
           *(ushort *)(&DAT_ram_01003098 + param_1 * 2) <
           *(ushort *)(&DAT_ram_000c1494 + param_1 * 2))) {
          *(undefined2 *)(&DAT_ram_01003098 + param_1 * 2) =
               *(undefined2 *)(&DAT_ram_000c1494 + param_1 * 2);
        }
        if (*(short *)(&DAT_ram_01003098 + param_1 * 2) == 0) {
          *(undefined2 *)(&DAT_ram_01003090 + param_1 * 2) = 0;
        }
      }
      if (*(short *)(&DAT_ram_01003090 + param_1 * 2) == 0) {
        if (((&DAT_ram_0100307d)[param_1 * 4] & 0x10) == 0) {
          FUN_ram_0000a812(param_1,(&DAT_ram_000c1478)[param_1]);
          if (((&DAT_ram_0100307c)[param_1 * 4] & 0x40) != 0) {
            *(undefined4 *)(&DAT_ram_01003084 + param_1 * 4) = 6;
            (&DAT_ram_010030a0)[param_1] = (&DAT_ram_000c1480)[param_1 * 2];
            goto LAB_ram_0000f1da;
          }
          FUN_ram_0000a558();
          (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] | 4;
          FUN_ram_0000a526();
          FUN_ram_0000e22a(param_1);
          if ((((&DAT_ram_0100307c)[param_1 * 4] & 2) == 0) &&
             (((&DAT_ram_0100307d)[param_1 * 4] & 4) == 0)) {
            FUN_ram_0000ccc8(param_1,2);
            *(undefined2 *)(&DAT_ram_01003098 + param_1 * 2) =
                 *(undefined2 *)(&DAT_ram_000c1490 + param_1 * 2);
          }
          else {
            FUN_ram_0000ccc8(param_1,4);
          }
        }
        else {
          FUN_ram_0000a812(param_1,(&DAT_ram_000c147a)[param_1]);
          (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] | 0x40;
          *(undefined4 *)(&DAT_ram_01003084 + param_1 * 4) = 5;
        }
        (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] & 0xdf;
        FUN_ram_0000c1ac(param_1);
        *(undefined2 *)(&DAT_ram_01003090 + param_1 * 2) =
             *(undefined2 *)(&DAT_ram_000c1af8 + param_1 * 2);
        FUN_ram_0002402c(param_1);
      }
    }
    goto LAB_ram_0000f1da;
  }
  FUN_ram_0000dec0(param_1);
  if ((&DAT_ram_010030a0)[param_1] == '\0') {
    if (*(short *)(&DAT_ram_01003094 + param_1 * 2) != 0) {
      *(short *)(&DAT_ram_01003094 + param_1 * 2) = *(short *)(&DAT_ram_01003094 + param_1 * 2) + -1
      ;
    }
    if ((&DAT_ram_010030a2)[param_1] != '\0') {
      (&DAT_ram_010030a2)[param_1] = (&DAT_ram_010030a2)[param_1] + -1;
    }
    if (((((&DAT_ram_0100307e)[param_1 * 4] & 0x40) == 0) &&
        (((&DAT_ram_0100307e)[param_1 * 4] & 8) != 0)) && ((&DAT_ram_010030a2)[param_1] == '\0')) {
      if (*(short *)(&DAT_ram_0100308c + param_1 * 2) == 0) {
        (&DAT_ram_010030a2)[param_1] = (&DAT_ram_000c1af0)[param_1 * 2];
        FUN_ram_0000d1ce(param_1);
      }
      else {
        (&DAT_ram_0100307d)[param_1 * 4] = (&DAT_ram_0100307d)[param_1 * 4] | 1;
        (&DAT_ram_010030a0)[param_1] = (&DAT_ram_000c14a4)[param_1 * 2];
      }
    }
    else if ((((&DAT_ram_0100307d)[param_1 * 4] & 4) != 0) &&
            (*(short *)(&DAT_ram_01003094 + param_1 * 2) == 0)) {
      (&DAT_ram_0100307d)[param_1 * 4] = (&DAT_ram_0100307d)[param_1 * 4] | 1;
      (&DAT_ram_010030a0)[param_1] = (&DAT_ram_000c14a4)[param_1 * 2];
      *(undefined2 *)(&DAT_ram_01003094 + param_1 * 2) =
           *(undefined2 *)(&DAT_ram_000c1af4 + param_1 * 2);
    }
  }
  else {
    cVar3 = (&DAT_ram_010030a0)[param_1] + -1;
    (&DAT_ram_010030a0)[param_1] = cVar3;
    if (cVar3 == '\0') {
      FUN_ram_0000a558();
      FUN_ram_0000d64e(param_1);
      FUN_ram_0000a526();
    }
  }
  if (((((&DAT_ram_0100307c)[param_1 * 4] & 2) == 0) &&
      (((&DAT_ram_0100307d)[param_1 * 4] & 4) == 0)) &&
     (FUN_ram_0000ccc8(param_1,2),
     *(ushort *)(&DAT_ram_01003098 + param_1 * 2) < *(ushort *)(&DAT_ram_000c1494 + param_1 * 2))) {
    *(undefined2 *)(&DAT_ram_01003098 + param_1 * 2) =
         *(undefined2 *)(&DAT_ram_000c1494 + param_1 * 2);
  }
LAB_ram_0000f1da:
  if (((&DAT_ram_0100307e)[param_1 * 4] & 0x40) == 0) {
    if (((&DAT_ram_0100307d)[param_1 * 4] & 1) != 0) {
      (&DAT_ram_0100307f)[param_1 * 4] = (&DAT_ram_0100307f)[param_1 * 4] & 0xfe;
      (&DAT_ram_0100307d)[param_1 * 4] = (&DAT_ram_0100307d)[param_1 * 4] & 0xfe;
      iVar2 = FUN_ram_0000afe6((&DAT_ram_000c14ae)[param_1]);
      if (iVar2 != 1) {
        (&DAT_ram_0100307d)[param_1 * 4] = (&DAT_ram_0100307d)[param_1 * 4] | 1;
      }
    }
  }
  else if ((int)(uint)*(ushort *)(&DAT_ram_0100308c + param_1 * 2) <
           (int)((uint)*(ushort *)(&DAT_ram_000c149c + param_1 * 2) -
                (uint)*(ushort *)(&DAT_ram_000c1484 + param_1 * 2))) {
    FUN_ram_000120b8(param_1);
    FUN_ram_0000c1c2(param_1);
    FUN_ram_0000a812(param_1,(&DAT_ram_000c1478)[param_1]);
    FUN_ram_00024068(param_1);
    (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] & 0xbf;
    (&DAT_ram_0100309e)[param_1] = (&DAT_ram_0100309e)[param_1] + '\x01';
    if ((byte)(&DAT_ram_0100309e)[param_1] < 3) {
      (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] | 0x20;
      *(undefined2 *)(&DAT_ram_0100308c + param_1 * 2) = 0;
      (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] | 0x20;
    }
    else {
      (&DAT_ram_0100309e)[param_1] = 0;
      (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] & 0xdf;
      FUN_ram_0000c1ac(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0000e6c4  add -0x8,sp
ram:0000e6c6  st.w lp,0x4[sp]
ram:0000e6ca  st.w r29,0x0[sp]
ram:0000e6ce  mov r6,r29
ram:0000e6d0  mov r29,r16
ram:0000e6d2  shl 0x2,r16
ram:0000e6d4  mov r16,r17
ram:0000e6d6  mov 0x100307c,r14
ram:0000e6dc  mov r17,r15
ram:0000e6de  add r14,r15
ram:0000e6e0  tst1 0x5,0x1[r15]
ram:0000e6e4  be 0x0000e6ea
ram:0000e6e6  jr 0x0000f372
ram:0000e6ea  LAB_ram_0000e6ea: mov r29,r12
ram:0000e6ec  shl 0x2,r12
ram:0000e6ee  mov r12,r13
ram:0000e6f0  mov 0x100307c,r10
ram:0000e6f6  mov r13,r11
ram:0000e6f8  add r10,r11
ram:0000e6fa  tst1 0x4,0x0[r11]
ram:0000e6fe  be 0x0000e708
ram:0000e700  mov r29,r6
ram:0000e702  mov 0x2,r7
ram:0000e704  jarl 0x0000ccc8,lp
ram:0000e708  LAB_ram_0000e708: mov r29,r16
ram:0000e70a  shl 0x2,r16
ram:0000e70c  mov r16,r17
ram:0000e70e  mov 0x100307c,r14
ram:0000e714  mov r17,r15
ram:0000e716  add r14,r15
ram:0000e718  addi 0x3,r15,r13
ram:0000e71c  ld.bu 0x0[r13],r12
ram:0000e720  cmp r0,r12
ram:0000e722  be 0x0000e7b6
ram:0000e724  jarl 0x0000a558,lp
ram:0000e728  mov r29,r10
ram:0000e72a  shl 0x2,r10
ram:0000e72c  mov r10,r11
ram:0000e72e  mov 0x100307c,r16
ram:0000e734  mov r11,r17
ram:0000e736  add r16,r17
ram:0000e738  tst1 0x0,0x3[r17]
ram:0000e73c  be 0x0000e760
ram:0000e73e  mov r29,r14
ram:0000e740  shl 0x2,r14
ram:0000e742  mov r14,r15
ram:0000e744  mov 0x100307c,r12
ram:0000e74a  mov r15,r13
ram:0000e74c  add r12,r13
ram:0000e74e  clr1 0x0,0x3[r13]
ram:0000e752  mov 0x10030a0,r10
ram:0000e758  mov r29,r11
ram:0000e75a  add r10,r11
ram:0000e75c  st.b r0,0x0[r11]
ram:0000e760  LAB_ram_0000e760: mov r29,r16
ram:0000e762  shl 0x2,r16
ram:0000e764  mov r16,r17
ram:0000e766  mov 0x100307c,r14
ram:0000e76c  mov r17,r15
ram:0000e76e  add r14,r15
ram:0000e770  tst1 0x1,0x3[r15]
ram:0000e774  be 0x0000e7b2
ram:0000e776  mov r29,r12
ram:0000e778  shl 0x2,r12
ram:0000e77a  mov r12,r13
ram:0000e77c  mov 0x100307c,r10
ram:0000e782  mov r13,r11
ram:0000e784  add r10,r11
ram:0000e786  clr1 0x1,0x3[r11]
ram:0000e78a  mov r29,r16
ram:0000e78c  shl 0x1,r16
ram:0000e78e  mov r16,r17
ram:0000e790  mov 0x1003098,r14
ram:0000e796  mov r17,r15
ram:0000e798  add r14,r15
ram:0000e79a  mov r29,r12
ram:0000e79c  shl 0x1,r12
ram:0000e79e  mov r12,r13
ram:0000e7a0  mov 0xc1490,r10
ram:0000e7a6  mov r13,r11
ram:0000e7a8  add r10,r11
ram:0000e7aa  ld.hu 0x0[r11],r17
ram:0000e7ae  st.h r17,0x0[r15]
ram:0000e7b2  LAB_ram_0000e7b2: jarl 0x0000a526,lp
ram:0000e7b6  LAB_ram_0000e7b6: mov r29,r15
ram:0000e7b8  shl 0x2,r15
ram:0000e7ba  mov r15,r16
ram:0000e7bc  mov 0x100307c,r13
ram:0000e7c2  mov r16,r14
ram:0000e7c4  add r13,r14
ram:0000e7c6  tst1 0x4,0x2[r14]
ram:0000e7ca  bne 0x0000e7d0
ram:0000e7cc  jr 0x0000e912
ram:0000e7d0  LAB_ram_0000e7d0: jarl 0x0000a558,lp
ram:0000e7d4  mov r29,r11
ram:0000e7d6  shl 0x2,r11
ram:0000e7d8  mov r11,r12
ram:0000e7da  mov 0x100307c,r17
ram:0000e7e0  mov r12,r10
ram:0000e7e2  add r17,r10
ram:0000e7e4  clr1 0x4,0x2[r10]
ram:0000e7e8  mov r29,r15
ram:0000e7ea  shl 0x1,r15
ram:0000e7ec  mov r15,r16
ram:0000e7ee  mov 0x1003098,r13
ram:0000e7f4  mov r16,r14
ram:0000e7f6  add r13,r14
ram:0000e7f8  mov r29,r11
ram:0000e7fa  shl 0x1,r11
ram:0000e7fc  mov r11,r12
ram:0000e7fe  mov 0xc1490,r17
ram:0000e804  mov r12,r10
ram:0000e806  add r17,r10
ram:0000e808  ld.hu 0x0[r10],r16
ram:0000e80c  st.h r16,0x0[r14]
ram:0000e810  mov r29,r14
ram:0000e812  shl 0x2,r14
ram:0000e814  mov r14,r15
ram:0000e816  mov 0x100307c,r12
ram:0000e81c  mov r15,r13
ram:0000e81e  add r12,r13
ram:0000e820  tst1 0x5,0x0[r13]
ram:0000e824  be 0x0000e858
ram:0000e826  mov r29,r10
ram:0000e828  shl 0x2,r10
ram:0000e82a  mov r10,r11
ram:0000e82c  mov 0x1003084,r16
ram:0000e832  mov r11,r17
ram:0000e834  add r16,r17
ram:0000e836  ld.w 0x0[r17],r15
ram:0000e83a  cmp 0x7,r15
ram:0000e83c  be 0x0000e858
ram:0000e83e  mov r29,r13
ram:0000e840  shl 0x2,r13
ram:0000e842  mov r13,r14
ram:0000e844  mov 0x100307c,r11
ram:0000e84a  mov r14,r12
ram:0000e84c  add r11,r12
ram:0000e84e  clr1 0x5,0x0[r12]
ram:0000e852  mov r29,r6
ram:0000e854  jarl 0x0000c1ac,lp
ram:0000e858  LAB_ram_0000e858: jarl 0x0000a526,lp
ram:0000e85c  mov r29,r17
ram:0000e85e  shl 0x2,r17
ram:0000e860  mov r17,r10
ram:0000e862  mov 0x100307c,r15
ram:0000e868  mov r10,r16
ram:0000e86a  add r15,r16
ram:0000e86c  tst1 0x7,0x0[r16]
ram:0000e870  bne 0x0000e912
ram:0000e872  mov r29,r13
ram:0000e874  shl 0x2,r13
ram:0000e876  mov r13,r14
ram:0000e878  mov 0x100307c,r11
ram:0000e87e  mov r14,r12
ram:0000e880  add r11,r12
ram:0000e882  tst1 0x6,0x0[r12]
ram:0000e886  bne 0x0000e912
ram:0000e888  mov r29,r17
ram:0000e88a  shl 0x2,r17
ram:0000e88c  mov r17,r10
ram:0000e88e  mov 0x100307c,r15
ram:0000e894  mov r10,r16
ram:0000e896  add r15,r16
ram:0000e898  set1 0x1,0x2[r16]
ram:0000e89c  mov r29,r13
ram:0000e89e  shl 0x2,r13
ram:0000e8a0  mov r13,r14
ram:0000e8a2  mov 0x100307c,r11
ram:0000e8a8  mov r14,r12
ram:0000e8aa  add r11,r12
ram:0000e8ac  set1 0x0,0x2[r12]
ram:0000e8b0  mov 0x100309c,r17
ram:0000e8b6  mov r29,r10
ram:0000e8b8  add r17,r10
ram:0000e8ba  mov 0xc1afc,r15
ram:0000e8c0  mov r29,r16
ram:0000e8c2  add r15,r16
ram:0000e8c4  ld.bu 0x0[r16],r14
ram:0000e8c8  addi 0x1,r14,r13
ram:0000e8cc  mov r13,r12
ram:0000e8ce  zxb r12
ram:0000e8d0  st.b r12,0x0[r10]
ram:0000e8d4  mov 0x10030a2,r10
ram:0000e8da  mov r29,r11
ram:0000e8dc  add r10,r11
ram:0000e8de  ld.bu 0x0[r11],r17
ram:0000e8e2  cmp r0,r17
ram:0000e8e4  bne 0x0000e912
ram:0000e8e6  mov 0x10030a2,r15
ram:0000e8ec  mov r29,r16
ram:0000e8ee  add r15,r16
ram:0000e8f0  mov r29,r13
ram:0000e8f2  shl 0x1,r13
ram:0000e8f4  mov r13,r14
ram:0000e8f6  mov 0xc1af0,r11
ram:0000e8fc  mov r14,r12
ram:0000e8fe  add r11,r12
ram:0000e900  ld.bu 0x0[r12],r10
ram:0000e904  mov r10,r17
ram:0000e906  addi 0x1,r17,r15
ram:0000e90a  mov r15,r14
ram:0000e90c  zxb r14
ram:0000e90e  st.b r14,0x0[r16]
ram:0000e912  LAB_ram_0000e912: mov r29,r12
ram:0000e914  shl 0x2,r12
ram:0000e916  mov r12,r13
ram:0000e918  mov 0x100307c,r10
ram:0000e91e  mov r13,r11
ram:0000e920  add r10,r11
ram:0000e922  tst1 0x5,0x2[r11]
ram:0000e926  be 0x0000e92e
ram:0000e928  mov r29,r6
ram:0000e92a  jarl 0x0000d1ce,lp
ram:0000e92e  LAB_ram_0000e92e: mov r29,r16
ram:0000e930  shl 0x2,r16
ram:0000e932  mov r16,r17
ram:0000e934  mov 0x100307c,r14
ram:0000e93a  mov r17,r15
ram:0000e93c  add r14,r15
ram:0000e93e  tst1 0x0,0x2[r15]
ram:0000e942  be 0x0000e94c
ram:0000e944  mov r29,r6
ram:0000e946  mov 0x1,r7
ram:0000e948  jarl 0x0000c8e6,lp
ram:0000e94c  LAB_ram_0000e94c: mov r29,r12
ram:0000e94e  shl 0x2,r12
ram:0000e950  mov r12,r13
ram:0000e952  mov 0x100307c,r10
ram:0000e958  mov r13,r11
ram:0000e95a  add r10,r11
ram:0000e95c  tst1 0x1,0x2[r11]
ram:0000e960  be 0x0000e9a2
ram:0000e962  mov 0x100309c,r16
ram:0000e968  mov r29,r17
ram:0000e96a  add r16,r17
ram:0000e96c  ld.bu 0x0[r17],r15
ram:0000e970  cmp r0,r15
ram:0000e972  be 0x0000e988
ram:0000e974  mov 0x100309c,r13
ram:0000e97a  mov r29,r14
ram:0000e97c  add r13,r14
ram:0000e97e  ld.bu 0x0[r14],r12
ram:0000e982  add -0x1,r12
ram:0000e984  st.b r12,0x0[r14]
ram:0000e988  LAB_ram_0000e988: mov 0x100309c,r10
ram:0000e98e  mov r29,r11
ram:0000e990  add r10,r11
ram:0000e992  ld.bu 0x0[r11],r17
ram:0000e996  cmp r0,r17
ram:0000e998  bne 0x0000e9a2
ram:0000e99a  mov r29,r6
ram:0000e99c  mov 0x2,r7
ram:0000e99e  jarl 0x0000c8e6,lp
ram:0000e9a2  LAB_ram_0000e9a2: mov r29,r6
ram:0000e9a4  jarl 0x0000e22a,lp
ram:0000e9a8  jarl 0x0000a558,lp
ram:0000e9ac  mov r29,r15
ram:0000e9ae  shl 0x1,r15
ram:0000e9b0  mov r15,r16
ram:0000e9b2  mov 0x100308c,r13
ram:0000e9b8  mov r16,r14
ram:0000e9ba  add r13,r14
ram:0000e9bc  ld.hu 0x0[r14],r12
ram:0000e9c0  cmp r0,r12
ram:0000e9c2  be 0x0000e9de
ram:0000e9c4  mov r29,r10
ram:0000e9c6  shl 0x1,r10
ram:0000e9c8  mov r10,r11
ram:0000e9ca  mov 0x100308c,r16
ram:0000e9d0  mov r11,r17
ram:0000e9d2  add r16,r17
ram:0000e9d4  ld.hu 0x0[r17],r15
ram:0000e9d8  add -0x1,r15
ram:0000e9da  st.h r15,0x0[r17]
ram:0000e9de  LAB_ram_0000e9de: mov r29,r13
ram:0000e9e0  shl 0x1,r13
ram:0000e9e2  mov r13,r14
ram:0000e9e4  mov 0x1003098,r11
ram:0000e9ea  mov r14,r12
ram:0000e9ec  add r11,r12
ram:0000e9ee  ld.hu 0x0[r12],r10
ram:0000e9f2  cmp r0,r10
ram:0000e9f4  be 0x0000ea10
ram:0000e9f6  mov r29,r16
ram:0000e9f8  shl 0x1,r16
ram:0000e9fa  mov r16,r17
ram:0000e9fc  mov 0x1003098,r14
ram:0000ea02  mov r17,r15
ram:0000ea04  add r14,r15
ram:0000ea06  ld.hu 0x0[r15],r13
ram:0000ea0a  add -0x1,r13
ram:0000ea0c  st.h r13,0x0[r15]
ram:0000ea10  LAB_ram_0000ea10: mov r29,r11
ram:0000ea12  shl 0x1,r11
ram:0000ea14  mov r11,r12
ram:0000ea16  mov 0x1003090,r17
ram:0000ea1c  mov r12,r10
ram:0000ea1e  add r17,r10
ram:0000ea20  ld.hu 0x0[r10],r16
ram:0000ea24  cmp r0,r16
ram:0000ea26  be 0x0000ea42
ram:0000ea28  mov r29,r14
ram:0000ea2a  shl 0x1,r14
ram:0000ea2c  mov r14,r15
ram:0000ea2e  mov 0x1003090,r12
ram:0000ea34  mov r15,r13
ram:0000ea36  add r12,r13
ram:0000ea38  ld.hu 0x0[r13],r11
ram:0000ea3c  add -0x1,r11
ram:0000ea3e  st.h r11,0x0[r13]
ram:0000ea42  LAB_ram_0000ea42: jarl 0x0000a526,lp
ram:0000ea46  mov r29,r17
ram:0000ea48  shl 0x2,r17
ram:0000ea4a  mov r17,r10
ram:0000ea4c  mov 0x1003084,r15
ram:0000ea52  mov r10,r16
ram:0000ea54  add r15,r16
ram:0000ea56  ld.w 0x0[r16],r10
ram:0000ea5a  cmp 0x4,r10
ram:0000ea5c  bnc 0x0000ea6e
ram:0000ea5e  cmp 0x2,r10
ram:0000ea60  bnc 0x0000ea66
ram:0000ea62  jr 0x0000f1da
ram:0000ea66  LAB_ram_0000ea66: be 0x0000ea6c
ram:0000ea68  jr 0x0000f1da
ram:0000ea6c  LAB_ram_0000ea6c: br 0x0000ea8e
ram:0000ea6e  LAB_ram_0000ea6e: cmp 0x5,r10
ram:0000ea70  bnc 0x0000ea76
ram:0000ea72  jr 0x0000ebb6
ram:0000ea76  LAB_ram_0000ea76: bne 0x0000ea7c
ram:0000ea78  jr 0x0000ee34
ram:0000ea7c  LAB_ram_0000ea7c: cmp 0x7,r10
ram:0000ea7e  bnc 0x0000ea84
ram:0000ea80  jr 0x0000eea6
ram:0000ea84  LAB_ram_0000ea84: bne 0x0000ea8a
ram:0000ea86  jr 0x0000ef54
ram:0000ea8a  LAB_ram_0000ea8a: jr 0x0000f1da
ram:0000ea8e  LAB_ram_0000ea8e: mov r29,r13
ram:0000ea90  shl 0x2,r13
ram:0000ea92  mov r13,r14
ram:0000ea94  mov 0x100307c,r11
ram:0000ea9a  mov r14,r12
ram:0000ea9c  add r11,r12
ram:0000ea9e  tst1 0x1,0x0[r12]
ram:0000eaa2  be 0x0000eaa8
ram:0000eaa4  jr 0x0000ebae
ram:0000eaa8  LAB_ram_0000eaa8: mov r29,r17
ram:0000eaaa  shl 0x2,r17
ram:0000eaac  mov r17,r10
ram:0000eaae  mov 0x100307c,r15
ram:0000eab4  mov r10,r16
ram:0000eab6  add r15,r16
ram:0000eab8  tst1 0x2,0x1[r16]
ram:0000eabc  bne 0x0000ebae
ram:0000eabe  jarl 0x0000a558,lp
ram:0000eac2  mov r29,r13
ram:0000eac4  shl 0x1,r13
ram:0000eac6  mov r13,r14
ram:0000eac8  mov 0x1003098,r11
ram:0000eace  mov r14,r12
ram:0000ead0  add r11,r12
ram:0000ead2  ld.hu 0x0[r12],r10
ram:0000ead6  mov r29,r16
ram:0000ead8  shl 0x1,r16
ram:0000eada  mov r16,r17
ram:0000eadc  mov 0xc1af0,r14
ram:0000eae2  mov r17,r15
ram:0000eae4  add r14,r15
ram:0000eae6  ld.hu 0x0[r15],r13
ram:0000eaea  addi 0x2,r13,r12
ram:0000eaee  mov r12,r11
ram:0000eaf0  zxh r11
ram:0000eaf2  mov r11,r17
ram:0000eaf4  cmp r17,r10
ram:0000eaf6  bne 0x0000eb5c
ram:0000eaf8  mov r29,r6
ram:0000eafa  jarl 0x00024450,lp
ram:0000eafe  cmp 0x1,r10
ram:0000eb00  bne 0x0000eb34
ram:0000eb02  mov r29,r15
ram:0000eb04  shl 0x2,r15
ram:0000eb06  mov r15,r16
ram:0000eb08  mov 0x100307c,r13
ram:0000eb0e  mov r16,r14
ram:0000eb10  add r13,r14
ram:0000eb12  set1 0x5,0x0[r14]
ram:0000eb16  mov r29,r6
ram:0000eb18  jarl 0x0000c1c2,lp
ram:0000eb1c  mov r29,r6
ram:0000eb1e  mov 0xc1478,r11
ram:0000eb24  mov r29,r12
ram:0000eb26  add r11,r12
ram:0000eb28  ld.bu 0x0[r12],r10
ram:0000eb2c  mov r10,r7
ram:0000eb2e  jarl 0x0000a812,lp
ram:0000eb32  br 0x0000eb5c
ram:0000eb34  LAB_ram_0000eb34: mov r29,r16
ram:0000eb36  shl 0x1,r16
ram:0000eb38  mov r16,r17
ram:0000eb3a  mov 0x1003098,r14
ram:0000eb40  mov r17,r15
ram:0000eb42  add r14,r15
ram:0000eb44  mov r29,r12
ram:0000eb46  shl 0x1,r12
ram:0000eb48  mov r12,r13
ram:0000eb4a  mov 0xc1498,r10
ram:0000eb50  mov r13,r11
ram:0000eb52  add r10,r11
ram:0000eb54  ld.hu 0x0[r11],r17
ram:0000eb58  st.h r17,0x0[r15]
ram:0000eb5c  LAB_ram_0000eb5c: mov r29,r15
ram:0000eb5e  shl 0x1,r15
ram:0000eb60  mov r15,r16
ram:0000eb62  mov 0x1003098,r13
ram:0000eb68  mov r16,r14
ram:0000eb6a  add r13,r14
ram:0000eb6c  ld.hu 0x0[r14],r12
ram:0000eb70  cmp r0,r12
ram:0000eb72  bne 0x0000eb7c
ram:0000eb74  mov r29,r6
ram:0000eb76  mov 0x1,r7
ram:0000eb78  jarl 0x0000ccc8,lp
ram:0000eb7c  LAB_ram_0000eb7c: jarl 0x0000a526,lp
ram:0000eb80  mov 0x10030a2,r10
ram:0000eb86  mov r29,r11
ram:0000eb88  add r10,r11
ram:0000eb8a  ld.bu 0x0[r11],r17
ram:0000eb8e  cmp r0,r17
ram:0000eb90  bne 0x0000eb96
ram:0000eb92  jr 0x0000f1da
ram:0000eb96  LAB_ram_0000eb96: mov 0x10030a2,r15
ram:0000eb9c  mov r29,r16
ram:0000eb9e  add r15,r16
ram:0000eba0  ld.bu 0x0[r16],r14
ram:0000eba4  add -0x1,r14
ram:0000eba6  st.b r14,0x0[r16]
ram:0000ebaa  jr 0x0000f1da
ram:0000ebae  LAB_ram_0000ebae: mov r29,r6
ram:0000ebb0  mov 0x4,r7
ram:0000ebb2  jarl 0x0000ccc8,lp
ram:0000ebb6  LAB_ram_0000ebb6: mov r29,r6
ram:0000ebb8  jarl 0x0000dec0,lp
ram:0000ebbc  mov 0x10030a0,r12
ram:0000ebc2  mov r29,r13
ram:0000ebc4  add r12,r13
ram:0000ebc6  ld.bu 0x0[r13],r11
ram:0000ebca  cmp r0,r11
ram:0000ebcc  be 0x0000ec00
ram:0000ebce  mov 0x10030a0,r17
ram:0000ebd4  mov r29,r10
ram:0000ebd6  add r17,r10
ram:0000ebd8  ld.bu 0x0[r10],r11
ram:0000ebdc  add -0x1,r11
ram:0000ebde  zxb r11
ram:0000ebe0  st.b r11,0x0[r10]
ram:0000ebe4  mov r11,r16
ram:0000ebe6  cmp r0,r16
ram:0000ebe8  be 0x0000ebee
ram:0000ebea  jr 0x0000ed9c
ram:0000ebee  LAB_ram_0000ebee: jarl 0x0000a558,lp
ram:0000ebf2  mov r29,r6
ram:0000ebf4  jarl 0x0000d64e,lp
ram:0000ebf8  jarl 0x0000a526,lp
ram:0000ebfc  jr 0x0000ed9c
ram:0000ec00  LAB_ram_0000ec00: mov r29,r14
ram:0000ec02  shl 0x1,r14
ram:0000ec04  mov r14,r15
ram:0000ec06  mov 0x1003094,r12
ram:0000ec0c  mov r15,r13
ram:0000ec0e  add r12,r13
ram:0000ec10  ld.hu 0x0[r13],r11
ram:0000ec14  cmp r0,r11
ram:0000ec16  be 0x0000ec32
ram:0000ec18  mov r29,r17
ram:0000ec1a  shl 0x1,r17
ram:0000ec1c  mov r17,r10
ram:0000ec1e  mov 0x1003094,r15
ram:0000ec24  mov r10,r16
ram:0000ec26  add r15,r16
ram:0000ec28  ld.hu 0x0[r16],r14
ram:0000ec2c  add -0x1,r14
ram:0000ec2e  st.h r14,0x0[r16]
ram:0000ec32  LAB_ram_0000ec32: mov 0x10030a2,r12
ram:0000ec38  mov r29,r13
ram:0000ec3a  add r12,r13
ram:0000ec3c  ld.bu 0x0[r13],r11
ram:0000ec40  cmp r0,r11
ram:0000ec42  be 0x0000ec58
ram:0000ec44  mov 0x10030a2,r17
ram:0000ec4a  mov r29,r10
ram:0000ec4c  add r17,r10
ram:0000ec4e  ld.bu 0x0[r10],r16
ram:0000ec52  add -0x1,r16
ram:0000ec54  st.b r16,0x0[r10]
ram:0000ec58  LAB_ram_0000ec58: mov r29,r14
ram:0000ec5a  shl 0x2,r14
ram:0000ec5c  mov r14,r15
ram:0000ec5e  mov 0x100307c,r12
ram:0000ec64  mov r15,r13
ram:0000ec66  add r12,r13
ram:0000ec68  tst1 0x6,0x2[r13]
ram:0000ec6c  bne 0x0000ed10
ram:0000ec6e  mov r29,r10
ram:0000ec70  shl 0x2,r10
ram:0000ec72  mov r10,r11
ram:0000ec74  mov 0x100307c,r16
ram:0000ec7a  mov r11,r17
ram:0000ec7c  add r16,r17
ram:0000ec7e  tst1 0x3,0x2[r17]
ram:0000ec82  be 0x0000ed10
ram:0000ec84  mov 0x10030a2,r14
ram:0000ec8a  mov r29,r15
ram:0000ec8c  add r14,r15
ram:0000ec8e  ld.bu 0x0[r15],r13
ram:0000ec92  cmp r0,r13
ram:0000ec94  bne 0x0000ed10
ram:0000ec96  mov r29,r11
ram:0000ec98  shl 0x1,r11
ram:0000ec9a  mov r11,r12
ram:0000ec9c  mov 0x100308c,r17
ram:0000eca2  mov r12,r10
ram:0000eca4  add r17,r10
ram:0000eca6  ld.hu 0x0[r10],r16
ram:0000ecaa  cmp r0,r16
ram:0000ecac  be 0x0000ece6
ram:0000ecae  mov r29,r14
ram:0000ecb0  shl 0x2,r14
ram:0000ecb2  mov r14,r15
ram:0000ecb4  mov 0x100307c,r12
ram:0000ecba  mov r15,r13
ram:0000ecbc  add r12,r13
ram:0000ecbe  set1 0x0,0x1[r13]
ram:0000ecc2  mov 0x10030a0,r10
ram:0000ecc8  mov r29,r11
ram:0000ecca  add r10,r11
ram:0000eccc  mov r29,r16
ram:0000ecce  shl 0x1,r16
ram:0000ecd0  mov r16,r17
ram:0000ecd2  mov 0xc14a4,r14
ram:0000ecd8  mov r17,r15
ram:0000ecda  add r14,r15
ram:0000ecdc  ld.bu 0x0[r15],r13
ram:0000ece0  st.b r13,0x0[r11]
ram:0000ece4  br 0x0000ed9c
ram:0000ece6  LAB_ram_0000ece6: mov 0x10030a2,r11
ram:0000ecec  mov r29,r12
ram:0000ecee  add r11,r12
ram:0000ecf0  mov r29,r17
ram:0000ecf2  shl 0x1,r17
ram:0000ecf4  mov r17,r10
ram:0000ecf6  mov 0xc1af0,r15
ram:0000ecfc  mov r10,r16
ram:0000ecfe  add r15,r16
ram:0000ed00  ld.bu 0x0[r16],r14
ram:0000ed04  st.b r14,0x0[r12]
ram:0000ed08  mov r29,r6
ram:0000ed0a  jarl 0x0000d1ce,lp
ram:0000ed0e  br 0x0000ed9c
ram:0000ed10  LAB_ram_0000ed10: mov r29,r12
ram:0000ed12  shl 0x2,r12
ram:0000ed14  mov r12,r13
ram:0000ed16  mov 0x100307c,r10
ram:0000ed1c  mov r13,r11
ram:0000ed1e  add r10,r11
ram:0000ed20  tst1 0x2,0x1[r11]
ram:0000ed24  be 0x0000ed9c
ram:0000ed26  mov r29,r16
ram:0000ed28  shl 0x1,r16
ram:0000ed2a  mov r16,r17
ram:0000ed2c  mov 0x1003094,r14
ram:0000ed32  mov r17,r15
ram:0000ed34  add r14,r15
ram:0000ed36  ld.hu 0x0[r15],r13
ram:0000ed3a  cmp r0,r13
ram:0000ed3c  bne 0x0000ed9c
ram:0000ed3e  mov r29,r11
ram:0000ed40  shl 0x2,r11
ram:0000ed42  mov r11,r12
ram:0000ed44  mov 0x100307c,r17
ram:0000ed4a  mov r12,r10
ram:0000ed4c  add r17,r10
ram:0000ed4e  set1 0x0,0x1[r10]
ram:0000ed52  mov 0x10030a0,r15
ram:0000ed58  mov r29,r16
ram:0000ed5a  add r15,r16
ram:0000ed5c  mov r29,r13
ram:0000ed5e  shl 0x1,r13
ram:0000ed60  mov r13,r14
ram:0000ed62  mov 0xc14a4,r11
ram:0000ed68  mov r14,r12
ram:0000ed6a  add r11,r12
ram:0000ed6c  ld.bu 0x0[r12],r10
ram:0000ed70  st.b r10,0x0[r16]
ram:0000ed74  mov r29,r16
ram:0000ed76  shl 0x1,r16
ram:0000ed78  mov r16,r17
ram:0000ed7a  mov 0x1003094,r14
ram:0000ed80  mov r17,r15
ram:0000ed82  add r14,r15
ram:0000ed84  mov r29,r12
ram:0000ed86  shl 0x1,r12
ram:0000ed88  mov r12,r13
ram:0000ed8a  mov 0xc1af4,r10
ram:0000ed90  mov r13,r11
ram:0000ed92  add r10,r11
ram:0000ed94  ld.hu 0x0[r11],r17
ram:0000ed98  st.h r17,0x0[r15]
ram:0000ed9c  LAB_ram_0000ed9c: mov r29,r15
ram:0000ed9e  shl 0x2,r15
ram:0000eda0  mov r15,r16
ram:0000eda2  mov 0x100307c,r13
ram:0000eda8  mov r16,r14
ram:0000edaa  add r13,r14
ram:0000edac  tst1 0x1,0x0[r14]
ram:0000edb0  be 0x0000edb6
ram:0000edb2  jr 0x0000f1da
ram:0000edb6  LAB_ram_0000edb6: mov r29,r11
ram:0000edb8  shl 0x2,r11
ram:0000edba  mov r11,r12
ram:0000edbc  mov 0x100307c,r17
ram:0000edc2  mov r12,r10
ram:0000edc4  add r17,r10
ram:0000edc6  tst1 0x2,0x1[r10]
ram:0000edca  be 0x0000edd0
ram:0000edcc  jr 0x0000f1da
ram:0000edd0  LAB_ram_0000edd0: mov r29,r6
ram:0000edd2  mov 0x2,r7
ram:0000edd4  jarl 0x0000ccc8,lp
ram:0000edd8  mov r29,r15
ram:0000edda  shl 0x1,r15
ram:0000eddc  mov r15,r16
ram:0000edde  mov 0x1003098,r13
ram:0000ede4  mov r16,r14
ram:0000ede6  add r13,r14
ram:0000ede8  ld.hu 0x0[r14],r12
ram:0000edec  mov r29,r10
ram:0000edee  shl 0x1,r10
ram:0000edf0  mov r10,r11
ram:0000edf2  mov 0xc1494,r16
ram:0000edf8  mov r11,r17
ram:0000edfa  add r16,r17
ram:0000edfc  ld.hu 0x0[r17],r15
ram:0000ee00  cmp r15,r12
ram:0000ee02  bc 0x0000ee08
ram:0000ee04  jr 0x0000f1da
ram:0000ee08  LAB_ram_0000ee08: mov r29,r13
ram:0000ee0a  shl 0x1,r13
ram:0000ee0c  mov r13,r14
ram:0000ee0e  mov 0x1003098,r11
ram:0000ee14  mov r14,r12
ram:0000ee16  add r11,r12
ram:0000ee18  mov r29,r17
ram:0000ee1a  shl 0x1,r17
ram:0000ee1c  mov r17,r10
ram:0000ee1e  mov 0xc1494,r15
ram:0000ee24  mov r10,r16
ram:0000ee26  add r15,r16
ram:0000ee28  ld.hu 0x0[r16],r14
ram:0000ee2c  st.h r14,0x0[r12]
ram:0000ee30  jr 0x0000f1da
ram:0000ee34  LAB_ram_0000ee34: mov r29,r12
ram:0000ee36  shl 0x2,r12
ram:0000ee38  mov r12,r13
ram:0000ee3a  mov 0x100307c,r10
ram:0000ee40  mov r13,r11
ram:0000ee42  add r10,r11
ram:0000ee44  tst1 0x4,0x1[r11]
ram:0000ee48  be 0x0000ee4e
ram:0000ee4a  jr 0x0000f1da
ram:0000ee4e  LAB_ram_0000ee4e: mov r29,r6
ram:0000ee50  jarl 0x00024068,lp
ram:0000ee54  mov r29,r6
ram:0000ee56  mov 0xc1478,r16
ram:0000ee5c  mov r29,r17
ram:0000ee5e  add r16,r17
ram:0000ee60  ld.bu 0x0[r17],r15
ram:0000ee64  mov r15,r7
ram:0000ee66  jarl 0x0000a812,lp
ram:0000ee6a  mov r29,r13
ram:0000ee6c  shl 0x2,r13
ram:0000ee6e  mov r13,r14
ram:0000ee70  mov 0x1003084,r11
ram:0000ee76  mov r14,r12
ram:0000ee78  add r11,r12
ram:0000ee7a  mov 0x6,r10
ram:0000ee7c  st.w r10,0x0[r12]
ram:0000ee80  mov 0x10030a0,r16
ram:0000ee86  mov r29,r17
ram:0000ee88  add r16,r17
ram:0000ee8a  mov r29,r14
ram:0000ee8c  shl 0x1,r14
ram:0000ee8e  mov r14,r15
ram:0000ee90  mov 0xc1480,r12
ram:0000ee96  mov r15,r13
ram:0000ee98  add r12,r13
ram:0000ee9a  ld.bu 0x0[r13],r11
ram:0000ee9e  st.b r11,0x0[r17]
ram:0000eea2  jr 0x0000f1da
ram:0000eea6  LAB_ram_0000eea6: mov 0x10030a0,r17
ram:0000eeac  mov r29,r10
ram:0000eeae  add r17,r10
ram:0000eeb0  ld.bu 0x0[r10],r16
ram:0000eeb4  cmp r0,r16
ram:0000eeb6  be 0x0000eecc
ram:0000eeb8  mov 0x10030a0,r14
ram:0000eebe  mov r29,r15
ram:0000eec0  add r14,r15
ram:0000eec2  ld.bu 0x0[r15],r13
ram:0000eec6  add -0x1,r13
ram:0000eec8  st.b r13,0x0[r15]
ram:0000eecc  LAB_ram_0000eecc: mov 0x10030a0,r11
ram:0000eed2  mov r29,r12
ram:0000eed4  add r11,r12
ram:0000eed6  ld.bu 0x0[r12],r10
ram:0000eeda  cmp r0,r10
ram:0000eedc  be 0x0000eee2
ram:0000eede  jr 0x0000f1da
ram:0000eee2  LAB_ram_0000eee2: mov r29,r16
ram:0000eee4  shl 0x2,r16
ram:0000eee6  mov r16,r17
ram:0000eee8  mov 0x100307c,r14
ram:0000eeee  mov r17,r15
ram:0000eef0  add r14,r15
ram:0000eef2  clr1 0x6,0x0[r15]
ram:0000eef6  mov r29,r12
ram:0000eef8  shl 0x2,r12
ram:0000eefa  mov r12,r13
ram:0000eefc  mov 0x100307c,r10
ram:0000ef02  mov r13,r11
ram:0000ef04  add r10,r11
ram:0000ef06  set1 0x2,0x2[r11]
ram:0000ef0a  mov r29,r6
ram:0000ef0c  jarl 0x0000e22a,lp
ram:0000ef10  mov r29,r16
ram:0000ef12  shl 0x2,r16
ram:0000ef14  mov r16,r17
ram:0000ef16  mov 0x100307c,r14
ram:0000ef1c  mov r17,r15
ram:0000ef1e  add r14,r15
ram:0000ef20  tst1 0x1,0x0[r15]
ram:0000ef24  bne 0x0000ef3c
ram:0000ef26  mov r29,r12
ram:0000ef28  shl 0x2,r12
ram:0000ef2a  mov r12,r13
ram:0000ef2c  mov 0x100307c,r10
ram:0000ef32  mov r13,r11
ram:0000ef34  add r10,r11
ram:0000ef36  tst1 0x2,0x1[r11]
ram:0000ef3a  be 0x0000ef48
ram:0000ef3c  LAB_ram_0000ef3c: mov r29,r6
ram:0000ef3e  mov 0x4,r7
ram:0000ef40  jarl 0x0000ccc8,lp
ram:0000ef44  jr 0x0000f1da
ram:0000ef48  LAB_ram_0000ef48: mov r29,r6
ram:0000ef4a  mov 0x2,r7
ram:0000ef4c  jarl 0x0000ccc8,lp
ram:0000ef50  jr 0x0000f1da
ram:0000ef54  LAB_ram_0000ef54: mov r29,r6
ram:0000ef56  jarl 0x0000dec0,lp
ram:0000ef5a  mov r29,r16
ram:0000ef5c  shl 0x2,r16
ram:0000ef5e  mov r16,r17
ram:0000ef60  mov 0x100307c,r14
ram:0000ef66  mov r17,r15
ram:0000ef68  add r14,r15
ram:0000ef6a  tst1 0x1,0x0[r15]
ram:0000ef6e  bne 0x0000f030
ram:0000ef70  mov r29,r12
ram:0000ef72  shl 0x2,r12
ram:0000ef74  mov r12,r13
ram:0000ef76  mov 0x100307c,r10
ram:0000ef7c  mov r13,r11
ram:0000ef7e  add r10,r11
ram:0000ef80  tst1 0x2,0x1[r11]
ram:0000ef84  bne 0x0000f030
ram:0000ef86  mov r29,r16
ram:0000ef88  shl 0x2,r16
ram:0000ef8a  mov r16,r17
ram:0000ef8c  mov 0x100307c,r14
ram:0000ef92  mov r17,r15
ram:0000ef94  add r14,r15
ram:0000ef96  tst1 0x2,0x0[r15]
ram:0000ef9a  be 0x0000f004
ram:0000ef9c  mov r29,r12
ram:0000ef9e  shl 0x2,r12
ram:0000efa0  mov r12,r13
ram:0000efa2  mov 0x100307c,r10
ram:0000efa8  mov r13,r11
ram:0000efaa  add r10,r11
ram:0000efac  clr1 0x2,0x0[r11]
ram:0000efb0  mov r29,r16
ram:0000efb2  shl 0x1,r16
ram:0000efb4  mov r16,r17
ram:0000efb6  mov 0x1003098,r14
ram:0000efbc  mov r17,r15
ram:0000efbe  add r14,r15
ram:0000efc0  ld.hu 0x0[r15],r13
ram:0000efc4  mov r29,r11
ram:0000efc6  shl 0x1,r11
ram:0000efc8  mov r11,r12
ram:0000efca  mov 0xc1494,r17
ram:0000efd0  mov r12,r10
ram:0000efd2  add r17,r10
ram:0000efd4  ld.hu 0x0[r10],r16
ram:0000efd8  cmp r16,r13
ram:0000efda  bnc 0x0000f004
ram:0000efdc  mov r29,r14
ram:0000efde  shl 0x1,r14
ram:0000efe0  mov r14,r15
ram:0000efe2  mov 0x1003098,r12
ram:0000efe8  mov r15,r13
ram:0000efea  add r12,r13
ram:0000efec  mov r29,r10
ram:0000efee  shl 0x1,r10
ram:0000eff0  mov r10,r11
ram:0000eff2  mov 0xc1494,r16
ram:0000eff8  mov r11,r17
ram:0000effa  add r16,r17
ram:0000effc  ld.hu 0x0[r17],r15
ram:0000f000  st.h r15,0x0[r13]
ram:0000f004  LAB_ram_0000f004: mov r29,r13
ram:0000f006  shl 0x1,r13
ram:0000f008  mov r13,r14
ram:0000f00a  mov 0x1003098,r11
ram:0000f010  mov r14,r12
ram:0000f012  add r11,r12
ram:0000f014  ld.hu 0x0[r12],r10
ram:0000f018  cmp r0,r10
ram:0000f01a  bne 0x0000f030
ram:0000f01c  mov r29,r16
ram:0000f01e  shl 0x1,r16
ram:0000f020  mov r16,r17
ram:0000f022  mov 0x1003090,r14
ram:0000f028  mov r17,r15
ram:0000f02a  add r14,r15
ram:0000f02c  st.h r0,0x0[r15]
ram:0000f030  LAB_ram_0000f030: mov r29,r12
ram:0000f032  shl 0x1,r12
ram:0000f034  mov r12,r13
ram:0000f036  mov 0x1003090,r10
ram:0000f03c  mov r13,r11
ram:0000f03e  add r10,r11
ram:0000f040  ld.hu 0x0[r11],r17
ram:0000f044  cmp r0,r17
ram:0000f046  be 0x0000f04c
ram:0000f048  jr 0x0000f1da
ram:0000f04c  LAB_ram_0000f04c: mov r29,r15
ram:0000f04e  shl 0x2,r15
ram:0000f050  mov r15,r16
ram:0000f052  mov 0x100307c,r13
ram:0000f058  mov r16,r14
ram:0000f05a  add r13,r14
ram:0000f05c  tst1 0x4,0x1[r14]
ram:0000f060  be 0x0000f0a4
ram:0000f062  mov r29,r6
ram:0000f064  mov 0xc147a,r11
ram:0000f06a  mov r29,r12
ram:0000f06c  add r11,r12
ram:0000f06e  ld.bu 0x0[r12],r10
ram:0000f072  mov r10,r7
ram:0000f074  jarl 0x0000a812,lp
ram:0000f078  mov r29,r16
ram:0000f07a  shl 0x2,r16
ram:0000f07c  mov r16,r17
ram:0000f07e  mov 0x100307c,r14
ram:0000f084  mov r17,r15
ram:0000f086  add r14,r15
ram:0000f088  set1 0x6,0x0[r15]
ram:0000f08c  mov r29,r12
ram:0000f08e  shl 0x2,r12
ram:0000f090  mov r12,r13
ram:0000f092  mov 0x1003084,r10
ram:0000f098  mov r13,r11
ram:0000f09a  add r10,r11
ram:0000f09c  mov 0x5,r17
ram:0000f09e  st.w r17,0x0[r11]
ram:0000f0a2  br 0x0000f192
ram:0000f0a4  LAB_ram_0000f0a4: mov r29,r6
ram:0000f0a6  mov 0xc1478,r15
ram:0000f0ac  mov r29,r16
ram:0000f0ae  add r15,r16
ram:0000f0b0  ld.bu 0x0[r16],r14
ram:0000f0b4  mov r14,r7
ram:0000f0b6  jarl 0x0000a812,lp
ram:0000f0ba  mov r29,r12
ram:0000f0bc  shl 0x2,r12
ram:0000f0be  mov r12,r13
ram:0000f0c0  mov 0x100307c,r10
ram:0000f0c6  mov r13,r11
ram:0000f0c8  add r10,r11
ram:0000f0ca  tst1 0x6,0x0[r11]
ram:0000f0ce  be 0x0000f10a
ram:0000f0d0  mov r29,r16
ram:0000f0d2  shl 0x2,r16
ram:0000f0d4  mov r16,r17
ram:0000f0d6  mov 0x1003084,r14
ram:0000f0dc  mov r17,r15
ram:0000f0de  add r14,r15
ram:0000f0e0  mov 0x6,r13
ram:0000f0e2  st.w r13,0x0[r15]
ram:0000f0e6  mov 0x10030a0,r11
ram:0000f0ec  mov r29,r12
ram:0000f0ee  add r11,r12
ram:0000f0f0  mov r29,r17
ram:0000f0f2  shl 0x1,r17
ram:0000f0f4  mov r17,r10
ram:0000f0f6  mov 0xc1480,r15
ram:0000f0fc  mov r10,r16
ram:0000f0fe  add r15,r16
ram:0000f100  ld.bu 0x0[r16],r14
ram:0000f104  st.b r14,0x0[r12]
ram:0000f108  br 0x0000f1da
ram:0000f10a  LAB_ram_0000f10a: jarl 0x0000a558,lp
ram:0000f10e  mov r29,r12
ram:0000f110  shl 0x2,r12
ram:0000f112  mov r12,r13
ram:0000f114  mov 0x100307c,r10
ram:0000f11a  mov r13,r11
ram:0000f11c  add r10,r11
ram:0000f11e  set1 0x2,0x2[r11]
ram:0000f122  jarl 0x0000a526,lp
ram:0000f126  mov r29,r6
ram:0000f128  jarl 0x0000e22a,lp
ram:0000f12c  mov r29,r16
ram:0000f12e  shl 0x2,r16
ram:0000f130  mov r16,r17
ram:0000f132  mov 0x100307c,r14
ram:0000f138  mov r17,r15
ram:0000f13a  add r14,r15
ram:0000f13c  tst1 0x1,0x0[r15]
ram:0000f140  bne 0x0000f158
ram:0000f142  mov r29,r12
ram:0000f144  shl 0x2,r12
ram:0000f146  mov r12,r13
ram:0000f148  mov 0x100307c,r10
ram:0000f14e  mov r13,r11
ram:0000f150  add r10,r11
ram:0000f152  tst1 0x2,0x1[r11]
ram:0000f156  be 0x0000f162
ram:0000f158  LAB_ram_0000f158: mov r29,r6
ram:0000f15a  mov 0x4,r7
ram:0000f15c  jarl 0x0000ccc8,lp
ram:0000f160  br 0x0000f192
ram:0000f162  LAB_ram_0000f162: mov r29,r6
ram:0000f164  mov 0x2,r7
ram:0000f166  jarl 0x0000ccc8,lp
ram:0000f16a  mov r29,r16
ram:0000f16c  shl 0x1,r16
ram:0000f16e  mov r16,r17
ram:0000f170  mov 0x1003098,r14
ram:0000f176  mov r17,r15
ram:0000f178  add r14,r15
ram:0000f17a  mov r29,r12
ram:0000f17c  shl 0x1,r12
ram:0000f17e  mov r12,r13
ram:0000f180  mov 0xc1490,r10
ram:0000f186  mov r13,r11
ram:0000f188  add r10,r11
ram:0000f18a  ld.hu 0x0[r11],r17
ram:0000f18e  st.h r17,0x0[r15]
ram:0000f192  LAB_ram_0000f192: mov r29,r15
ram:0000f194  shl 0x2,r15
ram:0000f196  mov r15,r16
ram:0000f198  mov 0x100307c,r13
ram:0000f19e  mov r16,r14
ram:0000f1a0  add r13,r14
ram:0000f1a2  clr1 0x5,0x0[r14]
ram:0000f1a6  mov r29,r6
ram:0000f1a8  jarl 0x0000c1ac,lp
ram:0000f1ac  mov r29,r11
ram:0000f1ae  shl 0x1,r11
ram:0000f1b0  mov r11,r12
ram:0000f1b2  mov 0x1003090,r17
ram:0000f1b8  mov r12,r10
ram:0000f1ba  add r17,r10
ram:0000f1bc  mov r29,r15
ram:0000f1be  shl 0x1,r15
ram:0000f1c0  mov r15,r16
ram:0000f1c2  mov 0xc1af8,r13
ram:0000f1c8  mov r16,r14
ram:0000f1ca  add r13,r14
ram:0000f1cc  ld.hu 0x0[r14],r12
ram:0000f1d0  st.h r12,0x0[r10]
ram:0000f1d4  mov r29,r6
ram:0000f1d6  jarl 0x0002402c,lp
ram:0000f1da  LAB_ram_0000f1da: mov r29,r10
ram:0000f1dc  shl 0x2,r10
ram:0000f1de  mov r10,r11
ram:0000f1e0  mov 0x100307c,r16
ram:0000f1e6  mov r11,r17
ram:0000f1e8  add r16,r17
ram:0000f1ea  tst1 0x6,0x2[r17]
ram:0000f1ee  bne 0x0000f1f4
ram:0000f1f0  jr 0x0000f306
ram:0000f1f4  LAB_ram_0000f1f4: mov r29,r14
ram:0000f1f6  shl 0x1,r14
ram:0000f1f8  mov r14,r15
ram:0000f1fa  mov 0x100308c,r12
ram:0000f200  mov r15,r13
ram:0000f202  add r12,r13
ram:0000f204  ld.hu 0x0[r13],r11
ram:0000f208  mov r29,r17
ram:0000f20a  shl 0x1,r17
ram:0000f20c  mov r17,r10
ram:0000f20e  mov 0xc149c,r15
ram:0000f214  mov r10,r16
ram:0000f216  add r15,r16
ram:0000f218  ld.hu 0x0[r16],r14
ram:0000f21c  mov r29,r12
ram:0000f21e  shl 0x1,r12
ram:0000f220  mov r12,r13
ram:0000f222  mov 0xc1484,r17
ram:0000f228  mov r13,r10
ram:0000f22a  add r17,r10
ram:0000f22c  ld.hu 0x0[r10],r16
ram:0000f230  mov r14,r15
ram:0000f232  sub r16,r15
ram:0000f234  cmp r15,r11
ram:0000f236  blt 0x0000f23c
ram:0000f238  jr 0x0000f372
ram:0000f23c  LAB_ram_0000f23c: mov r29,r6
ram:0000f23e  jarl 0x000120b8,lp
ram:0000f242  mov r29,r6
ram:0000f244  jarl 0x0000c1c2,lp
ram:0000f248  mov r29,r6
ram:0000f24a  mov 0xc1478,r13
ram:0000f250  mov r29,r14
ram:0000f252  add r13,r14
ram:0000f254  ld.bu 0x0[r14],r12
ram:0000f258  mov r12,r7
ram:0000f25a  jarl 0x0000a812,lp
ram:0000f25e  mov r29,r6
ram:0000f260  jarl 0x00024068,lp
ram:0000f264  mov r29,r10
ram:0000f266  shl 0x2,r10
ram:0000f268  mov r10,r11
ram:0000f26a  mov 0x100307c,r16
ram:0000f270  mov r11,r17
ram:0000f272  add r16,r17
ram:0000f274  clr1 0x6,0x2[r17]
ram:0000f278  mov 0x100309e,r14
ram:0000f27e  mov r29,r15
ram:0000f280  add r14,r15
ram:0000f282  ld.bu 0x0[r15],r13
ram:0000f286  add 0x1,r13
ram:0000f288  st.b r13,0x0[r15]
ram:0000f28c  mov 0x100309e,r11
ram:0000f292  mov r29,r12
ram:0000f294  add r11,r12
ram:0000f296  ld.bu 0x0[r12],r10
ram:0000f29a  cmp 0x3,r10
ram:0000f29c  bc 0x0000f2c8
ram:0000f29e  mov 0x100309e,r16
ram:0000f2a4  mov r29,r17
ram:0000f2a6  add r16,r17
ram:0000f2a8  st.b r0,0x0[r17]
ram:0000f2ac  mov r29,r14
ram:0000f2ae  shl 0x2,r14
ram:0000f2b0  mov r14,r15
ram:0000f2b2  mov 0x100307c,r12
ram:0000f2b8  mov r15,r13
ram:0000f2ba  add r12,r13
ram:0000f2bc  clr1 0x5,0x0[r13]
ram:0000f2c0  mov r29,r6
ram:0000f2c2  jarl 0x0000c1ac,lp
ram:0000f2c6  br 0x0000f372
ram:0000f2c8  LAB_ram_0000f2c8: mov r29,r10
ram:0000f2ca  shl 0x2,r10
ram:0000f2cc  mov r10,r11
ram:0000f2ce  mov 0x100307c,r16
ram:0000f2d4  mov r11,r17
ram:0000f2d6  add r16,r17
ram:0000f2d8  set1 0x5,0x0[r17]
ram:0000f2dc  mov r29,r14
ram:0000f2de  shl 0x1,r14
ram:0000f2e0  mov r14,r15
ram:0000f2e2  mov 0x100308c,r12
ram:0000f2e8  mov r15,r13
ram:0000f2ea  add r12,r13
ram:0000f2ec  st.h r0,0x0[r13]
ram:0000f2f0  mov r29,r10
ram:0000f2f2  shl 0x2,r10
ram:0000f2f4  mov r10,r11
ram:0000f2f6  mov 0x100307c,r16
ram:0000f2fc  mov r11,r17
ram:0000f2fe  add r16,r17
ram:0000f300  set1 0x5,0x2[r17]
ram:0000f304  br 0x0000f372
ram:0000f306  LAB_ram_0000f306: mov r29,r14
ram:0000f308  shl 0x2,r14
ram:0000f30a  mov r14,r15
ram:0000f30c  mov 0x100307c,r12
ram:0000f312  mov r15,r13
ram:0000f314  add r12,r13
ram:0000f316  tst1 0x0,0x1[r13]
ram:0000f31a  be 0x0000f372
ram:0000f31c  mov r29,r10
ram:0000f31e  shl 0x2,r10
ram:0000f320  mov r10,r11
ram:0000f322  mov 0x100307c,r16
ram:0000f328  mov r11,r17
ram:0000f32a  add r16,r17
ram:0000f32c  clr1 0x0,0x3[r17]
ram:0000f330  mov r29,r14
ram:0000f332  shl 0x2,r14
ram:0000f334  mov r14,r15
ram:0000f336  mov 0x100307c,r12
ram:0000f33c  mov r15,r13
ram:0000f33e  add r12,r13
ram:0000f340  clr1 0x0,0x1[r13]
ram:0000f344  mov 0xc14ae,r10
ram:0000f34a  mov r29,r11
ram:0000f34c  add r10,r11
ram:0000f34e  ld.bu 0x0[r11],r17
ram:0000f352  mov r17,r16
ram:0000f354  mov r16,r6
ram:0000f356  jarl 0x0000afe6,lp
ram:0000f35a  cmp 0x1,r10
ram:0000f35c  be 0x0000f372
ram:0000f35e  mov r29,r14
ram:0000f360  shl 0x2,r14
ram:0000f362  mov r14,r15
ram:0000f364  mov 0x100307c,r12
ram:0000f36a  mov r15,r13
ram:0000f36c  add r12,r13
ram:0000f36e  set1 0x0,0x1[r13]
ram:0000f372  LAB_ram_0000f372: ld.w 0x4[sp],lp
ram:0000f376  ld.w 0x0[sp],r29
ram:0000f37a  add 0x8,sp
ram:0000f37c  jmp [lp]
*/
