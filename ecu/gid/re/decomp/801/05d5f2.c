// FUN_ram_0005d5f2 @ ram:0005d5f2  (404 bytes)

uint FUN_ram_0005d5f2(int param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte local_21c [512];
  
  uVar7 = 4;
  uVar8 = 1;
  uVar1 = FUN_ram_0005d414(param_1 + 0x7c);
  if (uVar1 == 0) {
    if (*(char *)(param_1 + 0x7c) != '\0') {
      *(undefined1 *)(param_1 + 0x6a) = 0;
      *(undefined1 *)(param_1 + 0x69) = 1;
    }
  }
  else {
    if (((*param_2 & 8) == 0) && (4 < param_2[2])) {
      uVar6 = (uint)param_2[0xb];
      uVar5 = (uint)param_2[uVar6 * 2 + 0xc];
      if ((param_3 & 0xffff) < uVar5 + uVar6 + 0xe) {
        uVar2 = FUN_ram_00050d98();
        FUN_ram_0002ea64(uVar2,2);
        log_printf("CGraphicalScale::HandleWOD frame contained invalid text data lengths. %d, %d, %d"
                   ,param_2[2],uVar6,uVar5,uVar7,uVar8);
        uVar1 = 0;
        uVar6 = 0;
        uVar5 = 0;
      }
      for (uVar4 = 0; uVar4 < uVar6; uVar4 = uVar4 + 1 & 0xff) {
        iVar3 = uVar4 * 2;
        local_21c[iVar3] = param_2[iVar3 + 0xd];
        local_21c[iVar3 + 1] = param_2[iVar3 + 0xc];
      }
      (local_21c + uVar4 * 2)[0] = 0;
      (local_21c + uVar4 * 2)[1] = 0;
      FUN_ram_00061500(param_1 + 0xb0,local_21c,uVar6);
      for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 1 & 0xff) {
        local_21c[uVar4 * 2] = param_2[(uVar4 + uVar6) * 2 + 0xe];
        local_21c[uVar4 * 2 + 1] = param_2[(uVar4 + uVar6) * 2 + 0xd];
      }
      (local_21c + uVar4 * 2)[0] = 0;
      (local_21c + uVar4 * 2)[1] = 0;
      FUN_ram_00061500(param_1 + 0x17c,local_21c,uVar5);
    }
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x11c))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x118) + param_1);
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x124))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x120) + param_1);
  }
  *(undefined1 *)(param_1 + 0x88) = 0;
  return uVar1 & 0xff;
}


/* ---- disassembly ----
ram:0005d5f2  addi -0x224,sp,sp
ram:0005d5f6  st.w lp,0x220[sp]
ram:0005d5fa  st.w r24,0x21c[sp]
ram:0005d5fe  st.w r26,0x214[sp]
ram:0005d602  st.w r27,0x210[sp]
ram:0005d606  st.w r29,0x208[sp]
ram:0005d60a  mov r6,r29
ram:0005d60c  movea 0x7c,r29,r6
ram:0005d610  st.w r28,0x20c[sp]
ram:0005d614  mov r7,r28
ram:0005d616  st.w r25,0x218[sp]
ram:0005d61a  zxh r8
ram:0005d61c  mov r8,r25
ram:0005d61e  mov 0x4,r16
ram:0005d620  st.w r16,0x0[sp]
ram:0005d624  mov 0x1,r15
ram:0005d626  st.w r15,0x4[sp]
ram:0005d62a  jarl 0x0005d414,lp
ram:0005d62e  ld.b 0x0[r28],r14
ram:0005d632  mov r10,r24
ram:0005d634  andi 0x8,r14,r10
ram:0005d638  cmp r0,r24
ram:0005d63a  bne 0x0005d640
ram:0005d63c  jr 0x0005d74a
ram:0005d640  LAB_ram_0005d640: cmp r0,r10
ram:0005d642  bne 0x0005d718
ram:0005d644  ld.bu 0x2[r28],r17
ram:0005d648  cmp 0x4,r17
ram:0005d64a  bnh 0x0005d718
ram:0005d64c  ld.bu 0xb[r28],r27
ram:0005d650  mov r28,r14
ram:0005d652  mov r27,r16
ram:0005d654  shl 0x1,r16
ram:0005d656  add r16,r14
ram:0005d658  ld.bu 0xc[r14],r26
ram:0005d65c  mov r26,r10
ram:0005d65e  add r27,r10
ram:0005d660  addi 0xe,r10,r16
ram:0005d664  cmp r16,r25
ram:0005d666  bge 0x0005d68c
ram:0005d668  jarl 0x00050d98,lp
ram:0005d66c  mov r10,r6
ram:0005d66e  mov 0x2,r7
ram:0005d670  jarl 0x0002ea64,lp
ram:0005d674  ld.bu 0x2[r28],r7
ram:0005d678  mov r27,r8
ram:0005d67a  mov r26,r9
ram:0005d67c  mov 0xd0bc4,r6
ram:0005d682  jarl 0x0002eac0,lp
ram:0005d686  mov 0x0,r24
ram:0005d688  mov 0x0,r27
ram:0005d68a  mov 0x0,r26
ram:0005d68c  LAB_ram_0005d68c: mov 0x0,r13
ram:0005d68e  br 0x0005d6ae
ram:0005d690  LAB_ram_0005d690: mov r13,r12
ram:0005d692  shl 0x1,r12
ram:0005d694  mov r28,r14
ram:0005d696  add r12,r14
ram:0005d698  ld.bu 0xd[r14],r10
ram:0005d69c  add r11,r12
ram:0005d69e  add 0x1,r13
ram:0005d6a0  st.b r10,0x0[r12]
ram:0005d6a4  ld.bu 0xc[r14],r17
ram:0005d6a8  zxb r13
ram:0005d6aa  st.b r17,0x1[r12]
ram:0005d6ae  LAB_ram_0005d6ae: movea 0x8,sp,r11
ram:0005d6b2  cmp r27,r13
ram:0005d6b4  bc 0x0005d690
ram:0005d6b6  shl 0x1,r13
ram:0005d6b8  add r11,r13
ram:0005d6ba  st.h r0,0x0[r13]
ram:0005d6be  movea 0xb0,r29,r6
ram:0005d6c2  mov r27,r8
ram:0005d6c4  movea 0x8,sp,r7
ram:0005d6c8  jarl 0x00061500,lp
ram:0005d6cc  mov 0x0,r13
ram:0005d6ce  br 0x0005d6fe
ram:0005d6d0  LAB_ram_0005d6d0: mov r13,r12
ram:0005d6d2  add r27,r12
ram:0005d6d4  shl 0x1,r12
ram:0005d6d6  mov r28,r10
ram:0005d6d8  add r12,r10
ram:0005d6da  ld.bu 0xe[r10],r15
ram:0005d6de  mov r13,r11
ram:0005d6e0  shl 0x1,r11
ram:0005d6e2  add sp,r11
ram:0005d6e4  st.b r15,0x8[r11]
ram:0005d6e8  mov r13,r12
ram:0005d6ea  add r27,r12
ram:0005d6ec  shl 0x1,r12
ram:0005d6ee  mov r28,r10
ram:0005d6f0  add r12,r10
ram:0005d6f2  ld.bu 0xd[r10],r16
ram:0005d6f6  add 0x1,r13
ram:0005d6f8  zxb r13
ram:0005d6fa  st.b r16,0x9[r11]
ram:0005d6fe  LAB_ram_0005d6fe: cmp r26,r13
ram:0005d700  bc 0x0005d6d0
ram:0005d702  shl 0x1,r13
ram:0005d704  movea 0x8,sp,r7
ram:0005d708  add sp,r13
ram:0005d70a  st.h r0,0x8[r13]
ram:0005d70e  movea 0x17c,r29,r6
ram:0005d712  mov r26,r8
ram:0005d714  jarl 0x00061500,lp
ram:0005d718  LAB_ram_0005d718: ld.w 0x2c[r29],r10
ram:0005d71c  ld.h 0x118[r10],r15
ram:0005d720  ld.w 0x11c[r10],r14
ram:0005d724  mov 0x5d730,lp
ram:0005d72a  mov r15,r6
ram:0005d72c  add r29,r6
ram:0005d72e  jmp [r14]
ram:0005d730  ld.w 0x2c[r29],r10
ram:0005d734  ld.h 0x120[r10],r12
ram:0005d738  ld.w 0x124[r10],r11
ram:0005d73c  mov 0x5d748,lp
ram:0005d742  mov r12,r6
ram:0005d744  add r29,r6
ram:0005d746  jmp [r11]
ram:0005d748  br 0x0005d75c
ram:0005d74a  LAB_ram_0005d74a: ld.bu 0x7c[r29],r10
ram:0005d74e  cmp r0,r10
ram:0005d750  be 0x0005d75c
ram:0005d752  st.b r0,0x6a[r29]
ram:0005d756  mov 0x1,r17
ram:0005d758  st.b r17,0x69[r29]
ram:0005d75c  LAB_ram_0005d75c: st.b r0,0x88[r29]
ram:0005d760  ld.w 0x218[sp],r25
ram:0005d764  ld.w 0x214[sp],r26
ram:0005d768  ld.w 0x220[sp],lp
ram:0005d76c  ld.w 0x208[sp],r29
ram:0005d770  ld.w 0x20c[sp],r28
ram:0005d774  ld.w 0x210[sp],r27
ram:0005d778  mov r24,r10
ram:0005d77a  ld.w 0x21c[sp],r24
ram:0005d77e  zxb r10
ram:0005d780  addi 0x224,sp,sp
ram:0005d784  jmp [lp]
*/
