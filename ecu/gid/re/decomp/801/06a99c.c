// FUN_ram_0006a99c @ ram:0006a99c  (230 bytes)

int FUN_ram_0006a99c(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  
  iVar5 = 1;
  iVar1 = FUN_ram_0006bd54(param_1,param_2);
  uVar2 = FUN_ram_0006bd30(param_1);
  if ((int)(iVar1 + uVar2) < 0x401) {
    uVar6 = 1;
    do {
      iVar3 = FUN_ram_0006b466(uVar6,8);
      if ((iVar3 == 0) && (iVar3 = FUN_ram_0006b466(uVar6,6), iVar3 == 0)) {
        iVar5 = 2;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x20);
    if (iVar5 == 1) {
      for (uVar4 = uVar2 >> 5; uVar4 = uVar4 & 0xffff, iVar3 = iVar1 + uVar2 + -1,
          (int)uVar4 <= (int)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1b)) >> 5; uVar4 = uVar4 + 1) {
        iVar3 = FUN_ram_0006b466(uVar4,6);
        if (iVar3 != 0) {
          iVar5 = 0;
        }
      }
    }
  }
  else {
    iVar5 = 0;
  }
  return iVar5;
}


/* ---- disassembly ----
ram:0006a99c  addi -0x14,sp,sp
ram:0006a9a0  st.w lp,0x10[sp]
ram:0006a9a4  st.w r26,0xc[sp]
ram:0006a9a8  st.w r27,0x8[sp]
ram:0006a9ac  st.w r28,0x4[sp]
ram:0006a9b0  st.w r29,0x0[sp]
ram:0006a9b4  mov r6,r29
ram:0006a9b6  zxh r29
ram:0006a9b8  mov r7,r10
ram:0006a9ba  zxh r10
ram:0006a9bc  mov 0x1,r28
ram:0006a9be  mov r29,r17
ram:0006a9c0  mov r17,r6
ram:0006a9c2  mov r10,r16
ram:0006a9c4  mov r16,r7
ram:0006a9c6  jarl 0x0006bd54,lp
ram:0006a9ca  mov r10,r26
ram:0006a9cc  mov r29,r15
ram:0006a9ce  mov r15,r6
ram:0006a9d0  jarl 0x0006bd30,lp
ram:0006a9d4  mov r10,r11
ram:0006a9d6  mov r11,r27
ram:0006a9d8  mov r27,r14
ram:0006a9da  mov r26,r13
ram:0006a9dc  mov r13,r12
ram:0006a9de  add r14,r12
ram:0006a9e0  addi -0x400,r12,r0
ram:0006a9e4  ble 0x0006a9ea
ram:0006a9e6  mov 0x0,r28
ram:0006a9e8  br 0x0006aa64
ram:0006a9ea  LAB_ram_0006a9ea: mov 0x1,r29
ram:0006a9ec  LAB_ram_0006a9ec: mov r29,r11
ram:0006a9ee  mov r11,r6
ram:0006a9f0  mov 0x8,r7
ram:0006a9f2  jarl 0x0006b466,lp
ram:0006a9f6  mov r10,r11
ram:0006a9f8  cmp r0,r11
ram:0006a9fa  bne 0x0006aa0e
ram:0006a9fc  mov r29,r10
ram:0006a9fe  mov r10,r6
ram:0006aa00  mov 0x6,r7
ram:0006aa02  jarl 0x0006b466,lp
ram:0006aa06  mov r10,r11
ram:0006aa08  cmp r0,r11
ram:0006aa0a  bne 0x0006aa0e
ram:0006aa0c  mov 0x2,r28
ram:0006aa0e  LAB_ram_0006aa0e: add 0x1,r29
ram:0006aa10  zxh r29
ram:0006aa12  mov r29,r17
ram:0006aa14  addi -0x20,r17,r0
ram:0006aa18  bnc 0x0006a9ec
ram:0006aa1a  cmp 0x1,r28
ram:0006aa1c  bne 0x0006aa64
ram:0006aa1e  mov r27,r16
ram:0006aa20  shr 0x5,r16
ram:0006aa22  mov r16,r15
ram:0006aa24  mov r15,r14
ram:0006aa26  zxh r14
ram:0006aa28  mov r14,r29
ram:0006aa2a  br 0x0006aa42
ram:0006aa2c  LAB_ram_0006aa2c: mov r29,r13
ram:0006aa2e  mov r13,r6
ram:0006aa30  mov 0x6,r7
ram:0006aa32  jarl 0x0006b466,lp
ram:0006aa36  mov r10,r11
ram:0006aa38  cmp r0,r11
ram:0006aa3a  be 0x0006aa3e
ram:0006aa3c  mov 0x0,r28
ram:0006aa3e  LAB_ram_0006aa3e: add 0x1,r29
ram:0006aa40  zxh r29
ram:0006aa42  LAB_ram_0006aa42: mov r27,r12
ram:0006aa44  mov r26,r11
ram:0006aa46  mov r11,r10
ram:0006aa48  add r12,r10
ram:0006aa4a  addi -0x1,r10,r11
ram:0006aa4e  mov r29,r17
ram:0006aa50  mov r11,r16
ram:0006aa52  sar 0x1f,r16
ram:0006aa54  mov r16,r15
ram:0006aa56  shr 0x1b,r15
ram:0006aa58  mov r11,r14
ram:0006aa5a  add r15,r14
ram:0006aa5c  mov r14,r13
ram:0006aa5e  sar 0x5,r13
ram:0006aa60  cmp r13,r17
ram:0006aa62  ble 0x0006aa2c
ram:0006aa64  LAB_ram_0006aa64: mov r28,r11
ram:0006aa66  mov r11,r10
ram:0006aa68  ld.w 0x10[sp],lp
ram:0006aa6c  ld.w 0x0[sp],r29
ram:0006aa70  ld.w 0x4[sp],r28
ram:0006aa74  ld.w 0x8[sp],r27
ram:0006aa78  ld.w 0xc[sp],r26
ram:0006aa7c  addi 0x14,sp,sp
ram:0006aa80  jmp [lp]
*/
