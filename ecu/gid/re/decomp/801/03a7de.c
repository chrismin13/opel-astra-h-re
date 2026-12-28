// FUN_ram_0003a7de @ ram:0003a7de  (544 bytes)

void FUN_ram_0003a7de(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  uint uVar6;
  
  uVar2 = FUN_ram_000089ea();
  uVar1 = 0;
  do {
    sVar5 = (short)param_3;
    uVar6 = uVar1;
    if (*(int *)(&DAT_ram_01006ca8 + uVar1 * 4 + sVar5 * 0x144) == param_1) break;
    uVar1 = uVar1 + 1 & 0xffff;
    uVar6 = 10;
  } while (uVar1 < 10);
  if (uVar6 == 10) {
    FUN_ram_0002ea64(DAT_ram_010040e8,1);
    log_printf("No alarm for this task defined for alarmID %0x%x!\n",param_1);
  }
  else if (param_3 == uVar2) {
    uVar4 = FUN_ram_000089ea();
    iVar3 = FUN_ram_00038608(uVar4,uVar6 * 0x18 + sVar5 * 0x144 + 0x1006b90,param_2);
    if (iVar3 == 1) {
      uVar4 = FUN_ram_000089ea();
      FUN_ram_00038702(uVar4,uVar6 * 0x18 + sVar5 * 0x144 + 0x1006b90);
      uVar4 = FUN_ram_000089ea();
      FUN_ram_00038608(uVar4,uVar6 * 0x18 + sVar5 * 0x144 + 0x1006b90,param_2);
    }
  }
  else {
    uVar1 = 100;
    FUN_ram_000ad284();
    uVar2 = 0;
    do {
      if ((&DAT_ram_01005f0c)[uVar2 * 8] == 0) {
        (&DAT_ram_01005f0c)[uVar2 * 8] = (&DAT_ram_01005f0c)[uVar2 * 8] | 1 << (param_3 & 0x1f);
        (&DAT_ram_01005f10)[uVar2 * 8] = param_1;
        (&DAT_ram_01005f14)[uVar2 * 0x20] = 4;
        (&DAT_ram_01005f15)[uVar2 * 8] = param_2;
        uVar1 = uVar2;
        break;
      }
      uVar2 = uVar2 + 1 & 0xffff;
    } while (uVar2 < 100);
    FUN_ram_000ad29a();
    if (uVar1 == 100) {
      FUN_ram_0002ea64(DAT_ram_010040e8,1);
      log_printf("No free buffer position!");
    }
    else {
      iVar3 = FUN_ram_000092a8(param_3,uVar1 | 0x2000000);
      if (iVar3 != 0) {
        FUN_ram_0002ea64(DAT_ram_010040e8,1);
        log_printf("Failed to call OS_Send_Message()");
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0003a7de  addi -0x14,sp,sp
ram:0003a7e2  st.w lp,0x10[sp]
ram:0003a7e6  st.w r26,0xc[sp]
ram:0003a7ea  st.w r27,0x8[sp]
ram:0003a7ee  st.w r28,0x4[sp]
ram:0003a7f2  st.w r29,0x0[sp]
ram:0003a7f6  mov r6,r27
ram:0003a7f8  mov r7,r26
ram:0003a7fa  mov r8,r29
ram:0003a7fc  mov 0xa,r28
ram:0003a7fe  jarl 0x000089ea,lp
ram:0003a802  mov r10,r8
ram:0003a804  mov 0x0,r9
ram:0003a806  LAB_ram_0003a806: mov r29,r17
ram:0003a808  sxh r17
ram:0003a80a  mulhi 0x144,r17,r16
ram:0003a80e  mov 0x1006b8c,r14
ram:0003a814  mov r16,r15
ram:0003a816  add r14,r15
ram:0003a818  mov r9,r12
ram:0003a81a  shl 0x2,r12
ram:0003a81c  mov r12,r13
ram:0003a81e  movea 0x11c,r15,r10
ram:0003a822  mov r13,r11
ram:0003a824  add r10,r11
ram:0003a826  ld.w 0x0[r11],r17
ram:0003a82a  cmp r27,r17
ram:0003a82c  bne 0x0003a832
ram:0003a82e  mov r9,r28
ram:0003a830  br 0x0003a83c
ram:0003a832  LAB_ram_0003a832: add 0x1,r9
ram:0003a834  zxh r9
ram:0003a836  mov r9,r16
ram:0003a838  cmp 0xa,r16
ram:0003a83a  bc 0x0003a806
ram:0003a83c  LAB_ram_0003a83c: mov r28,r15
ram:0003a83e  cmp 0xa,r15
ram:0003a840  bne 0x0003a860
ram:0003a842  movhi 0x100,r0,r6
ram:0003a846  ld.w 0x40e8[r6],r6
ram:0003a84a  mov 0x1,r7
ram:0003a84c  jarl 0x0002ea64,lp
ram:0003a850  mov r27,r7
ram:0003a852  mov 0xc70fc,r6
ram:0003a858  jarl 0x0002eac0,lp
ram:0003a85c  jr 0x0003a9e4
ram:0003a860  LAB_ram_0003a860: cmp r8,r29
ram:0003a862  be 0x0003a952
ram:0003a864  movea 0x64,r0,r28
ram:0003a868  jarl 0x000ad284,lp
ram:0003a86c  mov 0x0,r9
ram:0003a86e  LAB_ram_0003a86e: mov r9,r13
ram:0003a870  shl 0x5,r13
ram:0003a872  mov r13,r14
ram:0003a874  mov 0x1005f0c,r11
ram:0003a87a  mov r14,r12
ram:0003a87c  add r11,r12
ram:0003a87e  ld.w 0x0[r12],r10
ram:0003a882  cmp r0,r10
ram:0003a884  bne 0x0003a8f4
ram:0003a886  mov r9,r28
ram:0003a888  mov r29,r17
ram:0003a88a  zxh r17
ram:0003a88c  mov r17,r16
ram:0003a88e  mov 0x1,r14
ram:0003a890  mov r14,r15
ram:0003a892  shl r16,r15
ram:0003a896  mov r9,r12
ram:0003a898  shl 0x5,r12
ram:0003a89a  mov r12,r13
ram:0003a89c  mov 0x1005f0c,r10
ram:0003a8a2  mov r13,r11
ram:0003a8a4  add r10,r11
ram:0003a8a6  ld.w 0x0[r11],r17
ram:0003a8aa  or r15,r17
ram:0003a8ac  st.w r17,0x0[r11]
ram:0003a8b0  mov r9,r15
ram:0003a8b2  shl 0x5,r15
ram:0003a8b4  mov r15,r16
ram:0003a8b6  mov 0x1005f0c,r13
ram:0003a8bc  mov r16,r14
ram:0003a8be  add r13,r14
ram:0003a8c0  st.w r27,0x4[r14]
ram:0003a8c4  mov r9,r11
ram:0003a8c6  shl 0x5,r11
ram:0003a8c8  mov r11,r12
ram:0003a8ca  mov 0x1005f0c,r17
ram:0003a8d0  mov r12,r10
ram:0003a8d2  add r17,r10
ram:0003a8d4  mov 0x4,r16
ram:0003a8d6  st.b r16,0x8[r10]
ram:0003a8da  mov r9,r14
ram:0003a8dc  shl 0x5,r14
ram:0003a8de  mov r14,r15
ram:0003a8e0  mov 0x1005f0c,r12
ram:0003a8e6  mov r15,r13
ram:0003a8e8  add r12,r13
ram:0003a8ea  movea 0x9,r13,r18
ram:0003a8ee  st.w r26,0x0[r18]
ram:0003a8f2  br 0x0003a900
ram:0003a8f4  LAB_ram_0003a8f4: add 0x1,r9
ram:0003a8f6  zxh r9
ram:0003a8f8  mov r9,r11
ram:0003a8fa  addi -0x64,r11,r0
ram:0003a8fe  bnc 0x0003a86e
ram:0003a900  LAB_ram_0003a900: jarl 0x000ad29a,lp
ram:0003a904  addi -0x64,r28,r0
ram:0003a908  bne 0x0003a924
ram:0003a90a  movhi 0x100,r0,r6
ram:0003a90e  ld.w 0x40e8[r6],r6
ram:0003a912  mov 0x1,r7
ram:0003a914  jarl 0x0002ea64,lp
ram:0003a918  mov 0xc7130,r6
ram:0003a91e  jarl 0x0002eac0,lp
ram:0003a922  br 0x0003a9e4
ram:0003a924  LAB_ram_0003a924: mov r29,r6
ram:0003a926  movhi 0x200,r0,r17
ram:0003a92a  mov r28,r10
ram:0003a92c  or r17,r10
ram:0003a92e  mov r10,r7
ram:0003a930  jarl 0x000092a8,lp
ram:0003a934  cmp r0,r10
ram:0003a936  be 0x0003a9e4
ram:0003a938  movhi 0x100,r0,r6
ram:0003a93c  ld.w 0x40e8[r6],r6
ram:0003a940  mov 0x1,r7
ram:0003a942  jarl 0x0002ea64,lp
ram:0003a946  mov 0xc714c,r6
ram:0003a94c  jarl 0x0002eac0,lp
ram:0003a950  br 0x0003a9e4
ram:0003a952  LAB_ram_0003a952: jarl 0x000089ea,lp
ram:0003a956  mov r10,r6
ram:0003a958  mov r29,r16
ram:0003a95a  sxh r16
ram:0003a95c  mulhi 0x144,r16,r15
ram:0003a960  mov 0x1006b8c,r13
ram:0003a966  mov r15,r14
ram:0003a968  add r13,r14
ram:0003a96a  mov r28,r11
ram:0003a96c  mul 0x18,r11,r0
ram:0003a970  mov r11,r12
ram:0003a972  movea 0x4,r14,r17
ram:0003a976  mov r12,r10
ram:0003a978  add r17,r10
ram:0003a97a  mov r10,r7
ram:0003a97c  mov r26,r8
ram:0003a97e  jarl 0x00038608,lp
ram:0003a982  cmp 0x1,r10
ram:0003a984  bne 0x0003a9e4
ram:0003a986  jarl 0x000089ea,lp
ram:0003a98a  mov r10,r6
ram:0003a98c  mov r29,r16
ram:0003a98e  sxh r16
ram:0003a990  mulhi 0x144,r16,r15
ram:0003a994  mov 0x1006b8c,r13
ram:0003a99a  mov r15,r14
ram:0003a99c  add r13,r14
ram:0003a99e  mov r28,r11
ram:0003a9a0  mul 0x18,r11,r0
ram:0003a9a4  mov r11,r12
ram:0003a9a6  movea 0x4,r14,r17
ram:0003a9aa  mov r12,r10
ram:0003a9ac  add r17,r10
ram:0003a9ae  mov r10,r7
ram:0003a9b0  jarl 0x00038702,lp
ram:0003a9b4  jarl 0x000089ea,lp
ram:0003a9b8  mov r10,r6
ram:0003a9ba  mov r29,r16
ram:0003a9bc  sxh r16
ram:0003a9be  mulhi 0x144,r16,r15
ram:0003a9c2  mov 0x1006b8c,r13
ram:0003a9c8  mov r15,r14
ram:0003a9ca  add r13,r14
ram:0003a9cc  mov r28,r11
ram:0003a9ce  mul 0x18,r11,r0
ram:0003a9d2  mov r11,r12
ram:0003a9d4  movea 0x4,r14,r17
ram:0003a9d8  mov r12,r10
ram:0003a9da  add r17,r10
ram:0003a9dc  mov r10,r7
ram:0003a9de  mov r26,r8
ram:0003a9e0  jarl 0x00038608,lp
ram:0003a9e4  LAB_ram_0003a9e4: ld.w 0x10[sp],lp
ram:0003a9e8  ld.w 0x0[sp],r29
ram:0003a9ec  ld.w 0x4[sp],r28
ram:0003a9f0  ld.w 0x8[sp],r27
ram:0003a9f4  ld.w 0xc[sp],r26
ram:0003a9f8  addi 0x14,sp,sp
ram:0003a9fc  jmp [lp]
*/
