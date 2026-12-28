// CRollingCounter_OnFrame @ ram:00070048  (452 bytes)

/* New counter frame: adds the difference; the reset flag of the sender has to vanish within 3
   frames, otherwise the count starts at 0 */

void CRollingCounter_OnFrame(ushort *param_1,undefined4 param_2,uint param_3,undefined2 param_4)

{
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  undefined1 uStack_16;
  char cStack_15;
  
  uVar1 = 0;
  (**(code **)(*(int *)(param_1 + 8) + 0x1c))
            (&uStack_16,(int)*(short *)(*(int *)(param_1 + 8) + 0x18) + (int)param_1,param_1 + 2);
  *(undefined1 *)((int)param_1 + 0xd) = uStack_16;
  (**(code **)(*(int *)(param_1 + 8) + 0x24))
            (&cStack_15,(int)*(short *)(*(int *)(param_1 + 8) + 0x20) + (int)param_1,param_1 + 6);
  if ((*(char *)((int)param_1 + 0xd) == '\0') && (cStack_15 == '\0')) {
    bVar3 = (char)param_1[6] == '\0';
    uVar2 = *(uint *)(param_1 + 4);
    if (uVar2 == 0) {
      if (bVar3) {
        uVar1 = CRollingCounter_Delta(param_1,param_1[2],param_1[1],param_3,param_4);
        param_1[1] = param_1[2];
      }
      else {
        param_1[4] = 1;
        param_1[5] = 0;
        uVar1 = 0;
      }
    }
    else if (uVar2 == 1) {
      if (bVar3) {
        param_1[4] = 0;
        param_1[5] = 0;
        uVar1 = CRollingCounter_Delta(param_1,param_1[2],param_1[1],param_3,param_4);
        param_1[1] = param_1[2];
      }
      else {
        param_1[4] = 2;
        param_1[5] = 0;
        uVar1 = 0;
      }
    }
    else if (uVar2 < 3) {
      if (bVar3) {
        param_1[4] = 0;
        param_1[5] = 0;
        uVar1 = CRollingCounter_Delta(param_1,param_1[2],param_1[1],param_3,param_4);
        param_1[1] = param_1[2];
      }
      else {
        param_1[4] = 3;
        param_1[5] = 0;
        uVar1 = 0;
        *param_1 = 0;
        param_1[1] = 0;
      }
    }
    else if (uVar2 == 3) {
      if (bVar3) {
        param_1[4] = 0;
        param_1[5] = 0;
        uVar1 = param_1[2];
        param_1[1] = param_1[2];
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      log_begin(0xf,1);
      log_printf("Unknown reset occurred state!");
    }
    *param_1 = *param_1 + uVar1;
    *param_1 = (ushort)((uint)*param_1 % param_3);
  }
  return;
}


/* ---- disassembly ----
ram:00070048  addi -0x1c,sp,sp
ram:0007004c  st.w lp,0x18[sp]
ram:00070050  st.w r26,0x14[sp]
ram:00070054  st.w r27,0x10[sp]
ram:00070058  st.w r28,0xc[sp]
ram:0007005c  st.w r29,0x8[sp]
ram:00070060  mov r6,r29
ram:00070062  mov r8,r26
ram:00070064  mov r9,r27
ram:00070066  zxh r27
ram:00070068  mov 0x0,r28
ram:0007006a  ld.w 0x10[r29],r10
ram:0007006e  addi 0x18,r10,r10
ram:00070072  ld.h 0x0[r10],r16
ram:00070076  mov r16,r17
ram:00070078  add r29,r17
ram:0007007a  mov r17,r7
ram:0007007c  movea 0x4,r29,r8
ram:00070080  movea 0x6,sp,r6
ram:00070084  ld.w 0x4[r10],r15
ram:00070088  mov 0x70090,lp
ram:0007008e  jmp [r15]
ram:00070090  ld.bu 0x6[sp],r14
ram:00070094  st.b r14,0xd[r29]
ram:00070098  ld.w 0x10[r29],r10
ram:0007009c  addi 0x20,r10,r10
ram:000700a0  ld.h 0x0[r10],r12
ram:000700a4  mov r12,r13
ram:000700a6  add r29,r13
ram:000700a8  mov r13,r7
ram:000700aa  movea 0xc,r29,r8
ram:000700ae  movea 0x7,sp,r6
ram:000700b2  ld.w 0x4[r10],r11
ram:000700b6  mov 0x700be,lp
ram:000700bc  jmp [r11]
ram:000700be  ld.b 0x7[sp],r11
ram:000700c2  ld.bu 0xd[r29],r10
ram:000700c6  cmp r0,r10
ram:000700c8  be 0x000700ce
ram:000700ca  jr 0x000701f2
ram:000700ce  LAB_ram_000700ce: mov r11,r17
ram:000700d0  cmp r0,r17
ram:000700d2  be 0x000700d8
ram:000700d4  jr 0x000701f2
ram:000700d8  LAB_ram_000700d8: ld.bu 0xc[r29],r16
ram:000700dc  cmp r0,r16
ram:000700de  setfne r10
ram:000700e2  ld.w 0x8[r29],r11
ram:000700e6  cmp 0x1,r11
ram:000700e8  bc 0x000700f4
ram:000700ea  be 0x0007012a
ram:000700ec  cmp 0x3,r11
ram:000700ee  bc 0x00070164
ram:000700f0  be 0x000701a6
ram:000700f2  br 0x000701c2
ram:000700f4  LAB_ram_000700f4: mov r10,r15
ram:000700f6  cmp r0,r15
ram:000700f8  be 0x00070104
ram:000700fa  mov 0x1,r14
ram:000700fc  st.w r14,0x8[r29]
ram:00070100  mov 0x0,r28
ram:00070102  br 0x000701d4
ram:00070104  LAB_ram_00070104: mov r29,r6
ram:00070106  ld.hu 0x4[r29],r13
ram:0007010a  mov r13,r7
ram:0007010c  ld.hu 0x2[r29],r12
ram:00070110  mov r12,r8
ram:00070112  mov r26,r9
ram:00070114  mov r27,r11
ram:00070116  st.w r11,0x0[sp]
ram:0007011a  jarl 0x00070016,lp
ram:0007011e  mov r10,r28
ram:00070120  ld.hu 0x4[r29],r10
ram:00070124  st.h r10,0x2[r29]
ram:00070128  br 0x000701d4
ram:0007012a  LAB_ram_0007012a: mov r10,r17
ram:0007012c  cmp r0,r17
ram:0007012e  be 0x0007013a
ram:00070130  mov 0x2,r16
ram:00070132  st.w r16,0x8[r29]
ram:00070136  mov 0x0,r28
ram:00070138  br 0x000701d4
ram:0007013a  LAB_ram_0007013a: st.w r0,0x8[r29]
ram:0007013e  mov r29,r6
ram:00070140  ld.hu 0x4[r29],r15
ram:00070144  mov r15,r7
ram:00070146  ld.hu 0x2[r29],r14
ram:0007014a  mov r14,r8
ram:0007014c  mov r26,r9
ram:0007014e  mov r27,r13
ram:00070150  st.w r13,0x0[sp]
ram:00070154  jarl 0x00070016,lp
ram:00070158  mov r10,r28
ram:0007015a  ld.hu 0x4[r29],r12
ram:0007015e  st.h r12,0x2[r29]
ram:00070162  br 0x000701d4
ram:00070164  LAB_ram_00070164: mov r10,r11
ram:00070166  cmp r0,r11
ram:00070168  be 0x0007017c
ram:0007016a  mov 0x3,r10
ram:0007016c  st.w r10,0x8[r29]
ram:00070170  mov 0x0,r28
ram:00070172  st.h r0,0x0[r29]
ram:00070176  st.h r0,0x2[r29]
ram:0007017a  br 0x000701d4
ram:0007017c  LAB_ram_0007017c: st.w r0,0x8[r29]
ram:00070180  mov r29,r6
ram:00070182  ld.hu 0x4[r29],r17
ram:00070186  mov r17,r7
ram:00070188  ld.hu 0x2[r29],r16
ram:0007018c  mov r16,r8
ram:0007018e  mov r26,r9
ram:00070190  mov r27,r15
ram:00070192  st.w r15,0x0[sp]
ram:00070196  jarl 0x00070016,lp
ram:0007019a  mov r10,r28
ram:0007019c  ld.hu 0x4[r29],r14
ram:000701a0  st.h r14,0x2[r29]
ram:000701a4  br 0x000701d4
ram:000701a6  LAB_ram_000701a6: mov r10,r13
ram:000701a8  cmp r0,r13
ram:000701aa  be 0x000701b0
ram:000701ac  mov 0x0,r28
ram:000701ae  br 0x000701d4
ram:000701b0  LAB_ram_000701b0: st.w r0,0x8[r29]
ram:000701b4  ld.hu 0x4[r29],r28
ram:000701b8  ld.hu 0x4[r29],r12
ram:000701bc  st.h r12,0x2[r29]
ram:000701c0  br 0x000701d4
ram:000701c2  LAB_ram_000701c2: mov 0xf,r6
ram:000701c4  mov 0x1,r7
ram:000701c6  jarl 0x0002e1e8,lp
ram:000701ca  mov 0xcfd5c,r6
ram:000701d0  jarl 0x0002e230,lp
ram:000701d4  LAB_ram_000701d4: mov r28,r11
ram:000701d6  zxh r11
ram:000701d8  mov r11,r10
ram:000701da  mov r10,r17
ram:000701dc  ld.hu 0x0[r29],r16
ram:000701e0  add r17,r16
ram:000701e2  st.h r16,0x0[r29]
ram:000701e6  ld.hu 0x0[r29],r15
ram:000701ea  divu r26,r15,r15
ram:000701ee  st.h r15,0x0[r29]
ram:000701f2  LAB_ram_000701f2: ld.w 0x18[sp],lp
ram:000701f6  ld.w 0x8[sp],r29
ram:000701fa  ld.w 0xc[sp],r28
ram:000701fe  ld.w 0x10[sp],r27
ram:00070202  ld.w 0x14[sp],r26
ram:00070206  addi 0x1c,sp,sp
ram:0007020a  jmp [lp]
*/
