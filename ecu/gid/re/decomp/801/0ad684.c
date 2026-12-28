// FUN_ram_000ad684 @ ram:000ad684  (1000 bytes)

uint FUN_ram_000ad684(undefined1 param_1,char param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  uVar1 = FUN_ram_000b5494();
  iVar3 = 0x1c;
  do {
    bVar4 = iVar3 != 1;
    iVar3 = iVar3 + -1;
  } while (bVar4);
  iVar3 = 0x1c;
  do {
    bVar4 = iVar3 != 1;
    iVar3 = iVar3 + -1;
  } while (bVar4);
  iVar3 = 0;
  do {
    DAT_ram_02000002 = 5;
    DAT_ram_02000004 = 5;
    uVar2 = (uint)DAT_ram_01000000;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  DAT_ram_02000003 = param_1;
  DAT_ram_02000005 = param_1;
  if (param_2 != '\0') {
    uVar2 = FUN_ram_000acc18(uVar1,0,0xe00);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000ad684  addi -0x14,sp,sp
ram:000ad688  st.w lp,0x10[sp]
ram:000ad68c  st.w r29,0x0[sp]
ram:000ad690  mov r6,r29
ram:000ad692  zxb r29
ram:000ad694  st.w r26,0xc[sp]
ram:000ad698  mov r7,r26
ram:000ad69a  zxb r26
ram:000ad69c  st.w r27,0x8[sp]
ram:000ad6a0  mov 0x2000002,r27
ram:000ad6a6  st.w r28,0x4[sp]
ram:000ad6aa  movhi 0x100,r0,r28
ram:000ad6ae  jarl 0x000b5494,lp
ram:000ad6b2  movea 0x1c,r0,r13
ram:000ad6b6  mov r10,lp
ram:000ad6b8  movea 0xb8,r0,r17
ram:000ad6bc  st.b r17,0x0[r27]
ram:000ad6c0  ld.bu 0x0[r28],r10
ram:000ad6c4  ld.bu 0x0[r28],r10
ram:000ad6c8  movea 0x10,r0,r16
ram:000ad6cc  st.b r16,0x0[r27]
ram:000ad6d0  ld.bu 0x0[r28],r10
ram:000ad6d4  ld.bu 0x0[r28],r10
ram:000ad6d8  st.b r0,0x0[r27]
ram:000ad6dc  ld.bu 0x0[r28],r10
ram:000ad6e0  ld.bu 0x0[r28],r10
ram:000ad6e4  mov r28,r10
ram:000ad6e6  mov r28,r11
ram:000ad6e8  mov 0x2000003,r12
ram:000ad6ee  LAB_ram_000ad6ee: st.b r29,0x0[r12]
ram:000ad6f2  ld.bu 0x0[r10],r14
ram:000ad6f6  ld.bu 0x0[r11],r14
ram:000ad6fa  st.b r29,0x0[r12]
ram:000ad6fe  ld.bu 0x0[r10],r14
ram:000ad702  ld.bu 0x0[r11],r14
ram:000ad706  st.b r29,0x0[r12]
ram:000ad70a  ld.bu 0x0[r10],r14
ram:000ad70e  ld.bu 0x0[r11],r14
ram:000ad712  st.b r29,0x0[r12]
ram:000ad716  ld.bu 0x0[r10],r14
ram:000ad71a  ld.bu 0x0[r11],r14
ram:000ad71e  st.b r29,0x0[r12]
ram:000ad722  ld.bu 0x0[r10],r14
ram:000ad726  ld.bu 0x0[r11],r14
ram:000ad72a  st.b r29,0x0[r12]
ram:000ad72e  ld.bu 0x0[r10],r14
ram:000ad732  ld.bu 0x0[r11],r14
ram:000ad736  st.b r29,0x0[r12]
ram:000ad73a  ld.bu 0x0[r10],r14
ram:000ad73e  ld.bu 0x0[r11],r14
ram:000ad742  st.b r29,0x0[r12]
ram:000ad746  ld.bu 0x0[r10],r14
ram:000ad74a  ld.bu 0x0[r11],r14
ram:000ad74e  add -0x1,r13
ram:000ad750  bne 0x000ad6ee
ram:000ad752  movea 0xb8,r0,r14
ram:000ad756  mov 0x2000004,r15
ram:000ad75c  st.b r14,0x0[r15]
ram:000ad760  ld.bu 0x0[r28],r10
ram:000ad764  ld.bu 0x0[r28],r10
ram:000ad768  mov r15,r13
ram:000ad76a  movea 0x12,r0,r12
ram:000ad76e  st.b r12,0x0[r13]
ram:000ad772  ld.bu 0x0[r28],r10
ram:000ad776  ld.bu 0x0[r28],r10
ram:000ad77a  st.b r0,0x0[r13]
ram:000ad77e  ld.bu 0x0[r28],r10
ram:000ad782  ld.bu 0x0[r28],r10
ram:000ad786  mov 0x2000005,r12
ram:000ad78c  movhi 0x100,r0,r10
ram:000ad790  movea 0x1c,r0,r13
ram:000ad794  mov r10,r11
ram:000ad796  LAB_ram_000ad796: st.b r29,0x0[r12]
ram:000ad79a  ld.bu 0x0[r10],r14
ram:000ad79e  ld.bu 0x0[r11],r14
ram:000ad7a2  st.b r29,0x0[r12]
ram:000ad7a6  ld.bu 0x0[r10],r14
ram:000ad7aa  ld.bu 0x0[r11],r14
ram:000ad7ae  st.b r29,0x0[r12]
ram:000ad7b2  ld.bu 0x0[r10],r14
ram:000ad7b6  ld.bu 0x0[r11],r14
ram:000ad7ba  st.b r29,0x0[r12]
ram:000ad7be  ld.bu 0x0[r10],r14
ram:000ad7c2  ld.bu 0x0[r11],r14
ram:000ad7c6  st.b r29,0x0[r12]
ram:000ad7ca  ld.bu 0x0[r10],r14
ram:000ad7ce  ld.bu 0x0[r11],r14
ram:000ad7d2  st.b r29,0x0[r12]
ram:000ad7d6  ld.bu 0x0[r10],r14
ram:000ad7da  ld.bu 0x0[r11],r14
ram:000ad7de  st.b r29,0x0[r12]
ram:000ad7e2  ld.bu 0x0[r10],r14
ram:000ad7e6  ld.bu 0x0[r11],r14
ram:000ad7ea  st.b r29,0x0[r12]
ram:000ad7ee  ld.bu 0x0[r10],r14
ram:000ad7f2  ld.bu 0x0[r11],r14
ram:000ad7f6  add -0x1,r13
ram:000ad7f8  bne 0x000ad796
ram:000ad7fa  mov 0x0,r8
ram:000ad7fc  movhi 0x100,r0,r17
ram:000ad800  mov r17,r9
ram:000ad802  mov 0x2000002,r7
ram:000ad808  movea 0x10,r0,r6
ram:000ad80c  LAB_ram_000ad80c: addi 0xb0,r8,r14
ram:000ad810  st.b r14,0x0[r7]
ram:000ad814  ld.bu 0x0[r17],r10
ram:000ad818  ld.bu 0x0[r9],r10
ram:000ad81c  st.b r6,0x0[r7]
ram:000ad820  ld.bu 0x0[r17],r10
ram:000ad824  ld.bu 0x0[r9],r10
ram:000ad828  st.b r0,0x0[r7]
ram:000ad82c  ld.bu 0x0[r17],r10
ram:000ad830  ld.bu 0x0[r9],r10
ram:000ad834  mov 0x2000003,r10
ram:000ad83a  movea 0x1d,r0,r13
ram:000ad83e  mov 0x5,r12
ram:000ad840  st.b r29,0x0[r10]
ram:000ad844  ld.bu 0x0[r17],r11
ram:000ad848  ld.bu 0x0[r9],r11
ram:000ad84c  st.b r29,0x0[r10]
ram:000ad850  ld.bu 0x0[r17],r11
ram:000ad854  ld.bu 0x0[r9],r11
ram:000ad858  st.b r29,0x0[r10]
ram:000ad85c  ld.bu 0x0[r17],r11
ram:000ad860  ld.bu 0x0[r9],r11
ram:000ad864  st.b r29,0x0[r10]
ram:000ad868  ld.bu 0x0[r17],r11
ram:000ad86c  ld.bu 0x0[r9],r11
ram:000ad870  st.b r29,0x0[r10]
ram:000ad874  ld.bu 0x0[r17],r10
ram:000ad878  ld.bu 0x0[r9],r10
ram:000ad87c  st.b r13,0x0[r7]
ram:000ad880  ld.bu 0x0[r17],r10
ram:000ad884  ld.bu 0x0[r9],r10
ram:000ad888  st.b r12,0x0[r7]
ram:000ad88c  ld.bu 0x0[r17],r10
ram:000ad890  ld.bu 0x0[r9],r10
ram:000ad894  mov 0x2000003,r11
ram:000ad89a  st.b r29,0x0[r11]
ram:000ad89e  ld.bu 0x0[r17],r10
ram:000ad8a2  ld.bu 0x0[r9],r10
ram:000ad8a6  st.b r29,0x0[r11]
ram:000ad8aa  ld.bu 0x0[r17],r10
ram:000ad8ae  ld.bu 0x0[r9],r10
ram:000ad8b2  st.b r29,0x0[r11]
ram:000ad8b6  ld.bu 0x0[r17],r10
ram:000ad8ba  ld.bu 0x0[r9],r10
ram:000ad8be  st.b r29,0x0[r11]
ram:000ad8c2  ld.bu 0x0[r17],r10
ram:000ad8c6  ld.bu 0x0[r9],r10
ram:000ad8ca  st.b r29,0x0[r11]
ram:000ad8ce  ld.bu 0x0[r17],r10
ram:000ad8d2  ld.bu 0x0[r9],r10
ram:000ad8d6  st.b r29,0x0[r11]
ram:000ad8da  ld.bu 0x0[r17],r10
ram:000ad8de  ld.bu 0x0[r9],r10
ram:000ad8e2  st.b r29,0x0[r11]
ram:000ad8e6  ld.bu 0x0[r17],r10
ram:000ad8ea  ld.bu 0x0[r9],r10
ram:000ad8ee  st.b r29,0x0[r11]
ram:000ad8f2  ld.bu 0x0[r17],r10
ram:000ad8f6  ld.bu 0x0[r9],r10
ram:000ad8fa  st.b r29,0x0[r11]
ram:000ad8fe  ld.bu 0x0[r17],r10
ram:000ad902  ld.bu 0x0[r9],r10
ram:000ad906  st.b r29,0x0[r11]
ram:000ad90a  ld.bu 0x0[r17],r10
ram:000ad90e  ld.bu 0x0[r9],r10
ram:000ad912  st.b r29,0x0[r11]
ram:000ad916  ld.bu 0x0[r17],r10
ram:000ad91a  ld.bu 0x0[r9],r10
ram:000ad91e  mov 0x2000004,r16
ram:000ad924  st.b r14,0x0[r16]
ram:000ad928  ld.bu 0x0[r17],r10
ram:000ad92c  ld.bu 0x0[r9],r10
ram:000ad930  mov r16,r15
ram:000ad932  movea 0x12,r0,r14
ram:000ad936  st.b r14,0x0[r15]
ram:000ad93a  ld.bu 0x0[r17],r10
ram:000ad93e  ld.bu 0x0[r9],r10
ram:000ad942  st.b r0,0x0[r15]
ram:000ad946  ld.bu 0x0[r17],r10
ram:000ad94a  ld.bu 0x0[r9],r10
ram:000ad94e  mov 0x2000005,r12
ram:000ad954  st.b r29,0x0[r12]
ram:000ad958  ld.bu 0x0[r17],r10
ram:000ad95c  ld.bu 0x0[r9],r10
ram:000ad960  st.b r29,0x0[r12]
ram:000ad964  ld.bu 0x0[r17],r10
ram:000ad968  ld.bu 0x0[r9],r10
ram:000ad96c  st.b r29,0x0[r12]
ram:000ad970  ld.bu 0x0[r17],r10
ram:000ad974  ld.bu 0x0[r9],r10
ram:000ad978  st.b r29,0x0[r12]
ram:000ad97c  ld.bu 0x0[r17],r10
ram:000ad980  ld.bu 0x0[r9],r10
ram:000ad984  st.b r29,0x0[r12]
ram:000ad988  ld.bu 0x0[r17],r10
ram:000ad98c  ld.bu 0x0[r9],r10
ram:000ad990  movea 0x1f,r0,r14
ram:000ad994  st.b r14,0x0[r16]
ram:000ad998  ld.bu 0x0[r17],r10
ram:000ad99c  ld.bu 0x0[r9],r10
ram:000ad9a0  mov 0x5,r12
ram:000ad9a2  st.b r12,0x0[r15]
ram:000ad9a6  ld.bu 0x0[r17],r10
ram:000ad9aa  ld.bu 0x0[r9],r10
ram:000ad9ae  mov 0x2000005,r11
ram:000ad9b4  st.b r29,0x0[r11]
ram:000ad9b8  ld.bu 0x0[r17],r10
ram:000ad9bc  ld.bu 0x0[r9],r10
ram:000ad9c0  st.b r29,0x0[r11]
ram:000ad9c4  ld.bu 0x0[r17],r10
ram:000ad9c8  ld.bu 0x0[r9],r10
ram:000ad9cc  st.b r29,0x0[r11]
ram:000ad9d0  ld.bu 0x0[r17],r10
ram:000ad9d4  ld.bu 0x0[r9],r10
ram:000ad9d8  st.b r29,0x0[r11]
ram:000ad9dc  ld.bu 0x0[r17],r10
ram:000ad9e0  ld.bu 0x0[r9],r10
ram:000ad9e4  st.b r29,0x0[r11]
ram:000ad9e8  ld.bu 0x0[r17],r10
ram:000ad9ec  ld.bu 0x0[r9],r10
ram:000ad9f0  st.b r29,0x0[r11]
ram:000ad9f4  ld.bu 0x0[r17],r10
ram:000ad9f8  ld.bu 0x0[r9],r10
ram:000ad9fc  st.b r29,0x0[r11]
ram:000ada00  ld.bu 0x0[r17],r10
ram:000ada04  ld.bu 0x0[r9],r10
ram:000ada08  st.b r29,0x0[r11]
ram:000ada0c  ld.bu 0x0[r17],r10
ram:000ada10  ld.bu 0x0[r9],r10
ram:000ada14  st.b r29,0x0[r11]
ram:000ada18  ld.bu 0x0[r17],r10
ram:000ada1c  ld.bu 0x0[r9],r10
ram:000ada20  st.b r29,0x0[r11]
ram:000ada24  ld.bu 0x0[r17],r10
ram:000ada28  ld.bu 0x0[r9],r10
ram:000ada2c  st.b r29,0x0[r11]
ram:000ada30  ld.bu 0x0[r17],r10
ram:000ada34  ld.bu 0x0[r9],r10
ram:000ada38  add 0x1,r8
ram:000ada3a  cmp 0x8,r8
ram:000ada3c  bge 0x000ada42
ram:000ada3e  jr 0x000ad80c
ram:000ada42  LAB_ram_000ada42: cmp r0,r26
ram:000ada44  be 0x000ada52
ram:000ada46  mov lp,r6
ram:000ada48  mov 0x0,r7
ram:000ada4a  movea 0xe00,r0,r8
ram:000ada4e  jarl 0x000acc18,lp
ram:000ada52  LAB_ram_000ada52: ld.w 0xc[sp],r26
ram:000ada56  ld.w 0x8[sp],r27
ram:000ada5a  ld.w 0x4[sp],r28
ram:000ada5e  ld.w 0x0[sp],r29
ram:000ada62  ld.w 0x10[sp],lp
ram:000ada66  addi 0x14,sp,sp
ram:000ada6a  jmp [lp]
*/
