// FUN_ram_0005d5b8 @ ram:0005d5b8  (404 bytes)

uint FUN_ram_0005d5b8(int param_1,byte *param_2,uint param_3)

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
  uVar1 = FUN_ram_0005d3da(param_1 + 0x7c);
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
        uVar2 = FUN_ram_00050d76();
        FUN_ram_0002ed06(uVar2,2);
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
      FUN_ram_000614c6(param_1 + 0xb0,local_21c,uVar6);
      for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 1 & 0xff) {
        local_21c[uVar4 * 2] = param_2[(uVar4 + uVar6) * 2 + 0xe];
        local_21c[uVar4 * 2 + 1] = param_2[(uVar4 + uVar6) * 2 + 0xd];
      }
      (local_21c + uVar4 * 2)[0] = 0;
      (local_21c + uVar4 * 2)[1] = 0;
      FUN_ram_000614c6(param_1 + 0x17c,local_21c,uVar5);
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
ram:0005d5b8  addi -0x224,sp,sp
ram:0005d5bc  st.w lp,0x220[sp]
ram:0005d5c0  st.w r24,0x21c[sp]
ram:0005d5c4  st.w r26,0x214[sp]
ram:0005d5c8  st.w r27,0x210[sp]
ram:0005d5cc  st.w r29,0x208[sp]
ram:0005d5d0  mov r6,r29
ram:0005d5d2  movea 0x7c,r29,r6
ram:0005d5d6  st.w r28,0x20c[sp]
ram:0005d5da  mov r7,r28
ram:0005d5dc  st.w r25,0x218[sp]
ram:0005d5e0  zxh r8
ram:0005d5e2  mov r8,r25
ram:0005d5e4  mov 0x4,r16
ram:0005d5e6  st.w r16,0x0[sp]
ram:0005d5ea  mov 0x1,r15
ram:0005d5ec  st.w r15,0x4[sp]
ram:0005d5f0  jarl 0x0005d3da,lp
ram:0005d5f4  ld.b 0x0[r28],r14
ram:0005d5f8  mov r10,r24
ram:0005d5fa  andi 0x8,r14,r10
ram:0005d5fe  cmp r0,r24
ram:0005d600  bne 0x0005d606
ram:0005d602  jr 0x0005d710
ram:0005d606  LAB_ram_0005d606: cmp r0,r10
ram:0005d608  bne 0x0005d6de
ram:0005d60a  ld.bu 0x2[r28],r17
ram:0005d60e  cmp 0x4,r17
ram:0005d610  bnh 0x0005d6de
ram:0005d612  ld.bu 0xb[r28],r27
ram:0005d616  mov r28,r14
ram:0005d618  mov r27,r16
ram:0005d61a  shl 0x1,r16
ram:0005d61c  add r16,r14
ram:0005d61e  ld.bu 0xc[r14],r26
ram:0005d622  mov r26,r10
ram:0005d624  add r27,r10
ram:0005d626  addi 0xe,r10,r16
ram:0005d62a  cmp r16,r25
ram:0005d62c  bge 0x0005d652
ram:0005d62e  jarl 0x00050d76,lp
ram:0005d632  mov r10,r6
ram:0005d634  mov 0x2,r7
ram:0005d636  jarl 0x0002ed06,lp
ram:0005d63a  ld.bu 0x2[r28],r7
ram:0005d63e  mov r27,r8
ram:0005d640  mov r26,r9
ram:0005d642  mov 0xcfba0,r6
ram:0005d648  jarl 0x0002ed62,lp
ram:0005d64c  mov 0x0,r24
ram:0005d64e  mov 0x0,r27
ram:0005d650  mov 0x0,r26
ram:0005d652  LAB_ram_0005d652: mov 0x0,r13
ram:0005d654  br 0x0005d674
ram:0005d656  LAB_ram_0005d656: mov r13,r12
ram:0005d658  shl 0x1,r12
ram:0005d65a  mov r28,r14
ram:0005d65c  add r12,r14
ram:0005d65e  ld.bu 0xd[r14],r10
ram:0005d662  add r11,r12
ram:0005d664  add 0x1,r13
ram:0005d666  st.b r10,0x0[r12]
ram:0005d66a  ld.bu 0xc[r14],r17
ram:0005d66e  zxb r13
ram:0005d670  st.b r17,0x1[r12]
ram:0005d674  LAB_ram_0005d674: movea 0x8,sp,r11
ram:0005d678  cmp r27,r13
ram:0005d67a  bc 0x0005d656
ram:0005d67c  shl 0x1,r13
ram:0005d67e  add r11,r13
ram:0005d680  st.h r0,0x0[r13]
ram:0005d684  movea 0xb0,r29,r6
ram:0005d688  mov r27,r8
ram:0005d68a  movea 0x8,sp,r7
ram:0005d68e  jarl 0x000614c6,lp
ram:0005d692  mov 0x0,r13
ram:0005d694  br 0x0005d6c4
ram:0005d696  LAB_ram_0005d696: mov r13,r12
ram:0005d698  add r27,r12
ram:0005d69a  shl 0x1,r12
ram:0005d69c  mov r28,r10
ram:0005d69e  add r12,r10
ram:0005d6a0  ld.bu 0xe[r10],r15
ram:0005d6a4  mov r13,r11
ram:0005d6a6  shl 0x1,r11
ram:0005d6a8  add sp,r11
ram:0005d6aa  st.b r15,0x8[r11]
ram:0005d6ae  mov r13,r12
ram:0005d6b0  add r27,r12
ram:0005d6b2  shl 0x1,r12
ram:0005d6b4  mov r28,r10
ram:0005d6b6  add r12,r10
ram:0005d6b8  ld.bu 0xd[r10],r16
ram:0005d6bc  add 0x1,r13
ram:0005d6be  zxb r13
ram:0005d6c0  st.b r16,0x9[r11]
ram:0005d6c4  LAB_ram_0005d6c4: cmp r26,r13
ram:0005d6c6  bc 0x0005d696
ram:0005d6c8  shl 0x1,r13
ram:0005d6ca  movea 0x8,sp,r7
ram:0005d6ce  add sp,r13
ram:0005d6d0  st.h r0,0x8[r13]
ram:0005d6d4  movea 0x17c,r29,r6
ram:0005d6d8  mov r26,r8
ram:0005d6da  jarl 0x000614c6,lp
ram:0005d6de  LAB_ram_0005d6de: ld.w 0x2c[r29],r10
ram:0005d6e2  ld.h 0x118[r10],r15
ram:0005d6e6  ld.w 0x11c[r10],r14
ram:0005d6ea  mov 0x5d6f6,lp
ram:0005d6f0  mov r15,r6
ram:0005d6f2  add r29,r6
ram:0005d6f4  jmp [r14]
ram:0005d6f6  ld.w 0x2c[r29],r10
ram:0005d6fa  ld.h 0x120[r10],r12
ram:0005d6fe  ld.w 0x124[r10],r11
ram:0005d702  mov 0x5d70e,lp
ram:0005d708  mov r12,r6
ram:0005d70a  add r29,r6
ram:0005d70c  jmp [r11]
ram:0005d70e  br 0x0005d722
ram:0005d710  LAB_ram_0005d710: ld.bu 0x7c[r29],r10
ram:0005d714  cmp r0,r10
ram:0005d716  be 0x0005d722
ram:0005d718  st.b r0,0x6a[r29]
ram:0005d71c  mov 0x1,r17
ram:0005d71e  st.b r17,0x69[r29]
ram:0005d722  LAB_ram_0005d722: st.b r0,0x88[r29]
ram:0005d726  ld.w 0x218[sp],r25
ram:0005d72a  ld.w 0x214[sp],r26
ram:0005d72e  ld.w 0x220[sp],lp
ram:0005d732  ld.w 0x208[sp],r29
ram:0005d736  ld.w 0x20c[sp],r28
ram:0005d73a  ld.w 0x210[sp],r27
ram:0005d73e  mov r24,r10
ram:0005d740  ld.w 0x21c[sp],r24
ram:0005d744  zxb r10
ram:0005d746  addi 0x224,sp,sp
ram:0005d74a  jmp [lp]
*/
