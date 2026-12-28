// CGraphicalScale_HandleWOD @ ram:0005b34e  (404 bytes)

/* takes its part of a page message */

uint CGraphicalScale_HandleWOD(int param_1,byte *param_2,uint param_3)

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
  uVar1 = CScale_HandleWOD(param_1 + 0x7c);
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
        uVar2 = CDisplayManager_GetLog();
        log_begin_module(uVar2,2);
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
      CItem_SetText_copy(param_1 + 0xb0,local_21c,uVar6);
      for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 1 & 0xff) {
        local_21c[uVar4 * 2] = param_2[(uVar4 + uVar6) * 2 + 0xe];
        local_21c[uVar4 * 2 + 1] = param_2[(uVar4 + uVar6) * 2 + 0xd];
      }
      (local_21c + uVar4 * 2)[0] = 0;
      (local_21c + uVar4 * 2)[1] = 0;
      CItem_SetText_copy(param_1 + 0x17c,local_21c,uVar5);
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
ram:0005b34e  addi -0x224,sp,sp
ram:0005b352  st.w lp,0x220[sp]
ram:0005b356  st.w r24,0x21c[sp]
ram:0005b35a  st.w r26,0x214[sp]
ram:0005b35e  st.w r27,0x210[sp]
ram:0005b362  st.w r29,0x208[sp]
ram:0005b366  mov r6,r29
ram:0005b368  movea 0x7c,r29,r6
ram:0005b36c  st.w r28,0x20c[sp]
ram:0005b370  mov r7,r28
ram:0005b372  st.w r25,0x218[sp]
ram:0005b376  zxh r8
ram:0005b378  mov r8,r25
ram:0005b37a  mov 0x4,r16
ram:0005b37c  st.w r16,0x0[sp]
ram:0005b380  mov 0x1,r15
ram:0005b382  st.w r15,0x4[sp]
ram:0005b386  jarl 0x0005b170,lp
ram:0005b38a  ld.b 0x0[r28],r14
ram:0005b38e  mov r10,r24
ram:0005b390  andi 0x8,r14,r10
ram:0005b394  cmp r0,r24
ram:0005b396  bne 0x0005b39c
ram:0005b398  jr 0x0005b4a6
ram:0005b39c  LAB_ram_0005b39c: cmp r0,r10
ram:0005b39e  bne 0x0005b474
ram:0005b3a0  ld.bu 0x2[r28],r17
ram:0005b3a4  cmp 0x4,r17
ram:0005b3a6  bnh 0x0005b474
ram:0005b3a8  ld.bu 0xb[r28],r27
ram:0005b3ac  mov r28,r14
ram:0005b3ae  mov r27,r16
ram:0005b3b0  shl 0x1,r16
ram:0005b3b2  add r16,r14
ram:0005b3b4  ld.bu 0xc[r14],r26
ram:0005b3b8  mov r26,r10
ram:0005b3ba  add r27,r10
ram:0005b3bc  addi 0xe,r10,r16
ram:0005b3c0  cmp r16,r25
ram:0005b3c2  bge 0x0005b3e8
ram:0005b3c4  jarl 0x0004e25e,lp
ram:0005b3c8  mov r10,r6
ram:0005b3ca  mov 0x2,r7
ram:0005b3cc  jarl 0x0002e1c2,lp
ram:0005b3d0  ld.bu 0x2[r28],r7
ram:0005b3d4  mov r27,r8
ram:0005b3d6  mov r26,r9
ram:0005b3d8  mov 0xc95dc,r6
ram:0005b3de  jarl 0x0002e21e,lp
ram:0005b3e2  mov 0x0,r24
ram:0005b3e4  mov 0x0,r27
ram:0005b3e6  mov 0x0,r26
ram:0005b3e8  LAB_ram_0005b3e8: mov 0x0,r13
ram:0005b3ea  br 0x0005b40a
ram:0005b3ec  LAB_ram_0005b3ec: mov r13,r12
ram:0005b3ee  shl 0x1,r12
ram:0005b3f0  mov r28,r14
ram:0005b3f2  add r12,r14
ram:0005b3f4  ld.bu 0xd[r14],r10
ram:0005b3f8  add r11,r12
ram:0005b3fa  add 0x1,r13
ram:0005b3fc  st.b r10,0x0[r12]
ram:0005b400  ld.bu 0xc[r14],r17
ram:0005b404  zxb r13
ram:0005b406  st.b r17,0x1[r12]
ram:0005b40a  LAB_ram_0005b40a: movea 0x8,sp,r11
ram:0005b40e  cmp r27,r13
ram:0005b410  bc 0x0005b3ec
ram:0005b412  shl 0x1,r13
ram:0005b414  add r11,r13
ram:0005b416  st.h r0,0x0[r13]
ram:0005b41a  movea 0xb0,r29,r6
ram:0005b41e  mov r27,r8
ram:0005b420  movea 0x8,sp,r7
ram:0005b424  jarl 0x0005fe38,lp
ram:0005b428  mov 0x0,r13
ram:0005b42a  br 0x0005b45a
ram:0005b42c  LAB_ram_0005b42c: mov r13,r12
ram:0005b42e  add r27,r12
ram:0005b430  shl 0x1,r12
ram:0005b432  mov r28,r10
ram:0005b434  add r12,r10
ram:0005b436  ld.bu 0xe[r10],r15
ram:0005b43a  mov r13,r11
ram:0005b43c  shl 0x1,r11
ram:0005b43e  add sp,r11
ram:0005b440  st.b r15,0x8[r11]
ram:0005b444  mov r13,r12
ram:0005b446  add r27,r12
ram:0005b448  shl 0x1,r12
ram:0005b44a  mov r28,r10
ram:0005b44c  add r12,r10
ram:0005b44e  ld.bu 0xd[r10],r16
ram:0005b452  add 0x1,r13
ram:0005b454  zxb r13
ram:0005b456  st.b r16,0x9[r11]
ram:0005b45a  LAB_ram_0005b45a: cmp r26,r13
ram:0005b45c  bc 0x0005b42c
ram:0005b45e  shl 0x1,r13
ram:0005b460  movea 0x8,sp,r7
ram:0005b464  add sp,r13
ram:0005b466  st.h r0,0x8[r13]
ram:0005b46a  movea 0x17c,r29,r6
ram:0005b46e  mov r26,r8
ram:0005b470  jarl 0x0005fe38,lp
ram:0005b474  LAB_ram_0005b474: ld.w 0x2c[r29],r10
ram:0005b478  ld.h 0x118[r10],r15
ram:0005b47c  ld.w 0x11c[r10],r14
ram:0005b480  mov 0x5b48c,lp
ram:0005b486  mov r15,r6
ram:0005b488  add r29,r6
ram:0005b48a  jmp [r14]
ram:0005b48c  ld.w 0x2c[r29],r10
ram:0005b490  ld.h 0x120[r10],r12
ram:0005b494  ld.w 0x124[r10],r11
ram:0005b498  mov 0x5b4a4,lp
ram:0005b49e  mov r12,r6
ram:0005b4a0  add r29,r6
ram:0005b4a2  jmp [r11]
ram:0005b4a4  br 0x0005b4b8
ram:0005b4a6  LAB_ram_0005b4a6: ld.bu 0x7c[r29],r10
ram:0005b4aa  cmp r0,r10
ram:0005b4ac  be 0x0005b4b8
ram:0005b4ae  st.b r0,0x6a[r29]
ram:0005b4b2  mov 0x1,r17
ram:0005b4b4  st.b r17,0x69[r29]
ram:0005b4b8  LAB_ram_0005b4b8: st.b r0,0x88[r29]
ram:0005b4bc  ld.w 0x218[sp],r25
ram:0005b4c0  ld.w 0x214[sp],r26
ram:0005b4c4  ld.w 0x220[sp],lp
ram:0005b4c8  ld.w 0x208[sp],r29
ram:0005b4cc  ld.w 0x20c[sp],r28
ram:0005b4d0  ld.w 0x210[sp],r27
ram:0005b4d4  mov r24,r10
ram:0005b4d6  ld.w 0x21c[sp],r24
ram:0005b4da  zxb r10
ram:0005b4dc  addi 0x224,sp,sp
ram:0005b4e0  jmp [lp]
*/
