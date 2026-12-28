// FUN_ram_0008b84e @ ram:0008b84e  (598 bytes)

void FUN_ram_0008b84e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x5a8);
  if (iVar1 == 0) {
    uVar2 = FUN_ram_0008b658(param_1);
    *(undefined4 *)(param_1 + 0xa00) = uVar2;
    if (*(int *)(param_1 + 0xa00) != 0) {
      *(undefined1 *)(param_1 + 0x1068) = 1;
      *(uint *)(param_1 + 0xa0c) = DAT_ram_01045708 + 10000;
      *(undefined4 *)(param_1 + 0x5a8) = 1;
      FUN_ram_0008a48e(param_1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc));
    }
  }
  else if (iVar1 == 1) {
    if (*(char *)(param_1 + 0x1068) == '\0') {
      *(uint *)(param_1 + 0xa0c) = DAT_ram_01045708 + 5000;
    }
    else {
      *(uint *)(param_1 + 0xa0c) = DAT_ram_01045708 + 10000;
    }
  }
  else if (iVar1 == 2) {
    if (*(int *)(param_1 + 0xa00) == 0) {
      FUN_ram_0002ebe2("assert failed line %d ",0x54d);
    }
    else if ((*(uint *)(param_1 + 0xa0c) <= DAT_ram_01045708) ||
            (**(char **)(param_1 + 0xa00) != '\0')) {
      *(undefined1 *)(param_1 + 0x1068) = 0;
      iVar1 = *(int *)(param_1 + 0xa00);
      if (**(char **)(param_1 + 0xa00) == '\0') {
        iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 0xc) + 0x1c);
        iVar3 = (**(code **)(iVar3 + 0x24))
                          ((int)*(short *)(iVar3 + 0x20) + *(int *)(*(int *)(param_1 + 0xa00) + 0xc)
                          );
        if (iVar3 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 0xa00) + 4) = 0;
          *(undefined4 *)(param_1 + 0xa00) = 0;
        }
      }
      else {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 0xc) + 4) == 1) {
          *(undefined4 *)(*(int *)(param_1 + 0xa00) + 4) = 0;
          **(undefined1 **)(param_1 + 0xa00) = 0;
          FUN_ram_0008546a(*(undefined4 *)(*(int *)(param_1 + 0xa00) + 0xc));
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0xa00) + 4) = 3;
        }
        *(undefined4 *)(param_1 + 0xa00) = 0;
      }
      if (*(int *)(param_1 + 0xa00) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0xa00) + 4) = 2;
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) == 0xbe) {
          *(char *)(param_1 + 0x1072) = *(char *)(param_1 + 0x1072) + '\x01';
        }
        else if (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) == 0x46) {
          *(char *)(param_1 + 0x1073) = *(char *)(param_1 + 0x1073) + '\x01';
        }
        *(undefined4 *)(param_1 + 0xa00) = 0;
      }
      iVar3 = FUN_ram_0008b658(param_1);
      if (iVar3 != 0) {
        *(int *)(param_1 + 0xa00) = iVar3;
        *(uint *)(param_1 + 0xa0c) = DAT_ram_01045708 + 5000;
      }
      if (*(int *)(param_1 + 0xa00) == 0) {
        FUN_ram_0008a4b2(param_1,*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc));
        *(undefined4 *)(param_1 + 0x5a8) = 0;
      }
      else {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) !=
            *(int *)(*(int *)(iVar1 + 8) + 0xc)) {
          FUN_ram_0008a4b2(param_1,*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc));
          FUN_ram_0008a48e(param_1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc));
        }
        FUN_ram_0008a54e(param_1);
      }
    }
  }
  else {
    FUN_ram_0002ea78(0x10,1);
    log_printf("Unknown message display state!");
  }
  return;
}


/* ---- disassembly ----
ram:0008b84e  add -0xc,sp
ram:0008b850  st.w lp,0x8[sp]
ram:0008b854  st.w r28,0x4[sp]
ram:0008b858  st.w r29,0x0[sp]
ram:0008b85c  mov r6,r29
ram:0008b85e  mov 0x0,r10
ram:0008b860  mov 0x0,r28
ram:0008b862  movhi 0x104,r0,r11
ram:0008b866  ld.w 0x5708[r11],r11
ram:0008b86a  ld.w 0x5a8[r29],r10
ram:0008b86e  cmp 0x1,r10
ram:0008b870  bc 0x0008b87c
ram:0008b872  be 0x0008b8c4
ram:0008b874  cmp 0x2,r10
ram:0008b876  be 0x0008b8f4
ram:0008b878  jr 0x0008ba80
ram:0008b87c  LAB_ram_0008b87c: mov r29,r6
ram:0008b87e  jarl 0x0008b658,lp
ram:0008b882  st.w r10,0xa00[r29]
ram:0008b886  ld.w 0xa00[r29],r17
ram:0008b88a  cmp r0,r17
ram:0008b88c  bne 0x0008b892
ram:0008b88e  jr 0x0008ba94
ram:0008b892  LAB_ram_0008b892: mov 0x1,r16
ram:0008b894  st.b r16,0x1068[r29]
ram:0008b898  movhi 0x104,r0,r15
ram:0008b89c  ld.w 0x5708[r15],r15
ram:0008b8a0  addi 0x2710,r15,r15
ram:0008b8a4  st.w r15,0xa0c[r29]
ram:0008b8a8  mov 0x1,r14
ram:0008b8aa  st.w r14,0x5a8[r29]
ram:0008b8ae  ld.w 0xa00[r29],r13
ram:0008b8b2  ld.w 0x8[r13],r10
ram:0008b8b6  mov r29,r6
ram:0008b8b8  ld.w 0xc[r10],r7
ram:0008b8bc  jarl 0x0008a48e,lp
ram:0008b8c0  jr 0x0008ba94
ram:0008b8c4  LAB_ram_0008b8c4: ld.bu 0x1068[r29],r12
ram:0008b8c8  cmp r0,r12
ram:0008b8ca  be 0x0008b8e0
ram:0008b8cc  movhi 0x104,r0,r11
ram:0008b8d0  ld.w 0x5708[r11],r11
ram:0008b8d4  addi 0x2710,r11,r11
ram:0008b8d8  st.w r11,0xa0c[r29]
ram:0008b8dc  jr 0x0008ba94
ram:0008b8e0  LAB_ram_0008b8e0: movhi 0x104,r0,r10
ram:0008b8e4  ld.w 0x5708[r10],r10
ram:0008b8e8  addi 0x1388,r10,r10
ram:0008b8ec  st.w r10,0xa0c[r29]
ram:0008b8f0  jr 0x0008ba94
ram:0008b8f4  LAB_ram_0008b8f4: ld.w 0xa00[r29],r17
ram:0008b8f8  cmp r0,r17
ram:0008b8fa  bne 0x0008b90e
ram:0008b8fc  mov 0xd9aa8,r6
ram:0008b902  movea 0x54d,r0,r7
ram:0008b906  jarl 0x0002ebe2,lp
ram:0008b90a  jr 0x0008ba94
ram:0008b90e  LAB_ram_0008b90e: ld.w 0xa0c[r29],r16
ram:0008b912  cmp r16,r11
ram:0008b914  bnc 0x0008b926
ram:0008b916  ld.w 0xa00[r29],r15
ram:0008b91a  ld.bu 0x0[r15],r14
ram:0008b91e  cmp r0,r14
ram:0008b920  bne 0x0008b926
ram:0008b922  jr 0x0008ba94
ram:0008b926  LAB_ram_0008b926: st.b r0,0x1068[r29]
ram:0008b92a  ld.w 0xa00[r29],r28
ram:0008b92e  ld.w 0xa00[r29],r13
ram:0008b932  ld.bu 0x0[r13],r12
ram:0008b936  cmp r0,r12
ram:0008b938  be 0x0008b978
ram:0008b93a  ld.w 0xa00[r29],r11
ram:0008b93e  ld.w 0xc[r11],r10
ram:0008b942  ld.w 0x4[r10],r10
ram:0008b946  cmp 0x1,r10
ram:0008b948  bne 0x0008b968
ram:0008b94a  ld.w 0xa00[r29],r17
ram:0008b94e  st.w r0,0x4[r17]
ram:0008b952  ld.w 0xa00[r29],r16
ram:0008b956  st.b r0,0x0[r16]
ram:0008b95a  ld.w 0xa00[r29],r15
ram:0008b95e  ld.w 0xc[r15],r6
ram:0008b962  jarl 0x0008546a,lp
ram:0008b966  br 0x0008b972
ram:0008b968  LAB_ram_0008b968: ld.w 0xa00[r29],r14
ram:0008b96c  mov 0x3,r13
ram:0008b96e  st.w r13,0x4[r14]
ram:0008b972  LAB_ram_0008b972: st.w r0,0xa00[r29]
ram:0008b976  br 0x0008b9b6
ram:0008b978  LAB_ram_0008b978: ld.w 0xa00[r29],r12
ram:0008b97c  ld.w 0xc[r12],r11
ram:0008b980  ld.w 0x1c[r11],r11
ram:0008b984  addi 0x20,r11,r11
ram:0008b988  ld.w 0xa00[r29],r10
ram:0008b98c  ld.h 0x0[r11],r16
ram:0008b990  ld.w 0xc[r10],r15
ram:0008b994  mov r16,r17
ram:0008b996  add r15,r17
ram:0008b998  mov r17,r6
ram:0008b99a  ld.w 0x4[r11],r14
ram:0008b99e  mov 0x8b9a6,lp
ram:0008b9a4  jmp [r14]
ram:0008b9a6  cmp r0,r10
ram:0008b9a8  bne 0x0008b9b6
ram:0008b9aa  ld.w 0xa00[r29],r13
ram:0008b9ae  st.w r0,0x4[r13]
ram:0008b9b2  st.w r0,0xa00[r29]
ram:0008b9b6  LAB_ram_0008b9b6: ld.w 0xa00[r29],r12
ram:0008b9ba  cmp r0,r12
ram:0008b9bc  be 0x0008ba06
ram:0008b9be  ld.w 0xa00[r29],r11
ram:0008b9c2  mov 0x2,r10
ram:0008b9c4  st.w r10,0x4[r11]
ram:0008b9c8  ld.w 0xa00[r29],r17
ram:0008b9cc  ld.w 0x8[r17],r10
ram:0008b9d0  ld.w 0xc[r10],r16
ram:0008b9d4  addi -0xbe,r16,r0
ram:0008b9d8  bne 0x0008b9e6
ram:0008b9da  ld.bu 0x1072[r29],r15
ram:0008b9de  add 0x1,r15
ram:0008b9e0  st.b r15,0x1072[r29]
ram:0008b9e4  br 0x0008ba02
ram:0008b9e6  LAB_ram_0008b9e6: ld.w 0xa00[r29],r14
ram:0008b9ea  ld.w 0x8[r14],r10
ram:0008b9ee  ld.w 0xc[r10],r13
ram:0008b9f2  addi -0x46,r13,r0
ram:0008b9f6  bne 0x0008ba02
ram:0008b9f8  ld.bu 0x1073[r29],r12
ram:0008b9fc  add 0x1,r12
ram:0008b9fe  st.b r12,0x1073[r29]
ram:0008ba02  LAB_ram_0008ba02: st.w r0,0xa00[r29]
ram:0008ba06  LAB_ram_0008ba06: mov r29,r6
ram:0008ba08  jarl 0x0008b658,lp
ram:0008ba0c  cmp r0,r10
ram:0008ba0e  be 0x0008ba24
ram:0008ba10  st.w r10,0xa00[r29]
ram:0008ba14  movhi 0x104,r0,r11
ram:0008ba18  ld.w 0x5708[r11],r11
ram:0008ba1c  addi 0x1388,r11,r11
ram:0008ba20  st.w r11,0xa0c[r29]
ram:0008ba24  LAB_ram_0008ba24: ld.w 0xa00[r29],r10
ram:0008ba28  cmp r0,r10
ram:0008ba2a  bne 0x0008ba40
ram:0008ba2c  ld.w 0x8[r28],r10
ram:0008ba30  mov r29,r6
ram:0008ba32  ld.w 0xc[r10],r7
ram:0008ba36  jarl 0x0008a4b2,lp
ram:0008ba3a  st.w r0,0x5a8[r29]
ram:0008ba3e  br 0x0008ba94
ram:0008ba40  LAB_ram_0008ba40: ld.w 0xa00[r29],r17
ram:0008ba44  ld.w 0x8[r17],r10
ram:0008ba48  ld.w 0x8[r28],r11
ram:0008ba4c  ld.w 0xc[r11],r16
ram:0008ba50  ld.w 0xc[r10],r15
ram:0008ba54  cmp r16,r15
ram:0008ba56  be 0x0008ba78
ram:0008ba58  ld.w 0x8[r28],r10
ram:0008ba5c  mov r29,r6
ram:0008ba5e  ld.w 0xc[r10],r7
ram:0008ba62  jarl 0x0008a4b2,lp
ram:0008ba66  ld.w 0xa00[r29],r14
ram:0008ba6a  ld.w 0x8[r14],r10
ram:0008ba6e  mov r29,r6
ram:0008ba70  ld.w 0xc[r10],r7
ram:0008ba74  jarl 0x0008a48e,lp
ram:0008ba78  LAB_ram_0008ba78: mov r29,r6
ram:0008ba7a  jarl 0x0008a54e,lp
ram:0008ba7e  br 0x0008ba94
ram:0008ba80  LAB_ram_0008ba80: movea 0x10,r0,r6
ram:0008ba84  mov 0x1,r7
ram:0008ba86  jarl 0x0002ea78,lp
ram:0008ba8a  mov 0xd9ac0,r6
ram:0008ba90  jarl 0x0002eac0,lp
ram:0008ba94  LAB_ram_0008ba94: ld.w 0x8[sp],lp
ram:0008ba98  ld.w 0x0[sp],r29
ram:0008ba9c  ld.w 0x4[sp],r28
ram:0008baa0  add 0xc,sp
ram:0008baa2  jmp [lp]
*/
