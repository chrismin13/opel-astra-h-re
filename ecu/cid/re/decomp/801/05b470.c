// CGraphicalScale_HandleWOD @ ram:0005b470  (404 bytes)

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
ram:0005b470  addi -0x224,sp,sp
ram:0005b474  st.w lp,0x220[sp]
ram:0005b478  st.w r24,0x21c[sp]
ram:0005b47c  st.w r26,0x214[sp]
ram:0005b480  st.w r27,0x210[sp]
ram:0005b484  st.w r29,0x208[sp]
ram:0005b488  mov r6,r29
ram:0005b48a  movea 0x7c,r29,r6
ram:0005b48e  st.w r28,0x20c[sp]
ram:0005b492  mov r7,r28
ram:0005b494  st.w r25,0x218[sp]
ram:0005b498  zxh r8
ram:0005b49a  mov r8,r25
ram:0005b49c  mov 0x4,r16
ram:0005b49e  st.w r16,0x0[sp]
ram:0005b4a2  mov 0x1,r15
ram:0005b4a4  st.w r15,0x4[sp]
ram:0005b4a8  jarl 0x0005b292,lp
ram:0005b4ac  ld.b 0x0[r28],r14
ram:0005b4b0  mov r10,r24
ram:0005b4b2  andi 0x8,r14,r10
ram:0005b4b6  cmp r0,r24
ram:0005b4b8  bne 0x0005b4be
ram:0005b4ba  jr 0x0005b5c8
ram:0005b4be  LAB_ram_0005b4be: cmp r0,r10
ram:0005b4c0  bne 0x0005b596
ram:0005b4c2  ld.bu 0x2[r28],r17
ram:0005b4c6  cmp 0x4,r17
ram:0005b4c8  bnh 0x0005b596
ram:0005b4ca  ld.bu 0xb[r28],r27
ram:0005b4ce  mov r28,r14
ram:0005b4d0  mov r27,r16
ram:0005b4d2  shl 0x1,r16
ram:0005b4d4  add r16,r14
ram:0005b4d6  ld.bu 0xc[r14],r26
ram:0005b4da  mov r26,r10
ram:0005b4dc  add r27,r10
ram:0005b4de  addi 0xe,r10,r16
ram:0005b4e2  cmp r16,r25
ram:0005b4e4  bge 0x0005b50a
ram:0005b4e6  jarl 0x0004e368,lp
ram:0005b4ea  mov r10,r6
ram:0005b4ec  mov 0x2,r7
ram:0005b4ee  jarl 0x0002e1d4,lp
ram:0005b4f2  ld.bu 0x2[r28],r7
ram:0005b4f6  mov r27,r8
ram:0005b4f8  mov r26,r9
ram:0005b4fa  mov 0xca518,r6
ram:0005b500  jarl 0x0002e230,lp
ram:0005b504  mov 0x0,r24
ram:0005b506  mov 0x0,r27
ram:0005b508  mov 0x0,r26
ram:0005b50a  LAB_ram_0005b50a: mov 0x0,r13
ram:0005b50c  br 0x0005b52c
ram:0005b50e  LAB_ram_0005b50e: mov r13,r12
ram:0005b510  shl 0x1,r12
ram:0005b512  mov r28,r14
ram:0005b514  add r12,r14
ram:0005b516  ld.bu 0xd[r14],r10
ram:0005b51a  add r11,r12
ram:0005b51c  add 0x1,r13
ram:0005b51e  st.b r10,0x0[r12]
ram:0005b522  ld.bu 0xc[r14],r17
ram:0005b526  zxb r13
ram:0005b528  st.b r17,0x1[r12]
ram:0005b52c  LAB_ram_0005b52c: movea 0x8,sp,r11
ram:0005b530  cmp r27,r13
ram:0005b532  bc 0x0005b50e
ram:0005b534  shl 0x1,r13
ram:0005b536  add r11,r13
ram:0005b538  st.h r0,0x0[r13]
ram:0005b53c  movea 0xb0,r29,r6
ram:0005b540  mov r27,r8
ram:0005b542  movea 0x8,sp,r7
ram:0005b546  jarl 0x0005ff5a,lp
ram:0005b54a  mov 0x0,r13
ram:0005b54c  br 0x0005b57c
ram:0005b54e  LAB_ram_0005b54e: mov r13,r12
ram:0005b550  add r27,r12
ram:0005b552  shl 0x1,r12
ram:0005b554  mov r28,r10
ram:0005b556  add r12,r10
ram:0005b558  ld.bu 0xe[r10],r15
ram:0005b55c  mov r13,r11
ram:0005b55e  shl 0x1,r11
ram:0005b560  add sp,r11
ram:0005b562  st.b r15,0x8[r11]
ram:0005b566  mov r13,r12
ram:0005b568  add r27,r12
ram:0005b56a  shl 0x1,r12
ram:0005b56c  mov r28,r10
ram:0005b56e  add r12,r10
ram:0005b570  ld.bu 0xd[r10],r16
ram:0005b574  add 0x1,r13
ram:0005b576  zxb r13
ram:0005b578  st.b r16,0x9[r11]
ram:0005b57c  LAB_ram_0005b57c: cmp r26,r13
ram:0005b57e  bc 0x0005b54e
ram:0005b580  shl 0x1,r13
ram:0005b582  movea 0x8,sp,r7
ram:0005b586  add sp,r13
ram:0005b588  st.h r0,0x8[r13]
ram:0005b58c  movea 0x17c,r29,r6
ram:0005b590  mov r26,r8
ram:0005b592  jarl 0x0005ff5a,lp
ram:0005b596  LAB_ram_0005b596: ld.w 0x2c[r29],r10
ram:0005b59a  ld.h 0x118[r10],r15
ram:0005b59e  ld.w 0x11c[r10],r14
ram:0005b5a2  mov 0x5b5ae,lp
ram:0005b5a8  mov r15,r6
ram:0005b5aa  add r29,r6
ram:0005b5ac  jmp [r14]
ram:0005b5ae  ld.w 0x2c[r29],r10
ram:0005b5b2  ld.h 0x120[r10],r12
ram:0005b5b6  ld.w 0x124[r10],r11
ram:0005b5ba  mov 0x5b5c6,lp
ram:0005b5c0  mov r12,r6
ram:0005b5c2  add r29,r6
ram:0005b5c4  jmp [r11]
ram:0005b5c6  br 0x0005b5da
ram:0005b5c8  LAB_ram_0005b5c8: ld.bu 0x7c[r29],r10
ram:0005b5cc  cmp r0,r10
ram:0005b5ce  be 0x0005b5da
ram:0005b5d0  st.b r0,0x6a[r29]
ram:0005b5d4  mov 0x1,r17
ram:0005b5d6  st.b r17,0x69[r29]
ram:0005b5da  LAB_ram_0005b5da: st.b r0,0x88[r29]
ram:0005b5de  ld.w 0x218[sp],r25
ram:0005b5e2  ld.w 0x214[sp],r26
ram:0005b5e6  ld.w 0x220[sp],lp
ram:0005b5ea  ld.w 0x208[sp],r29
ram:0005b5ee  ld.w 0x20c[sp],r28
ram:0005b5f2  ld.w 0x210[sp],r27
ram:0005b5f6  mov r24,r10
ram:0005b5f8  ld.w 0x21c[sp],r24
ram:0005b5fc  zxb r10
ram:0005b5fe  addi 0x224,sp,sp
ram:0005b602  jmp [lp]
*/
