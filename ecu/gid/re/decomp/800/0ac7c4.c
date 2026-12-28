// FUN_ram_000ac7c4 @ ram:000ac7c4  (1000 bytes)

uint FUN_ram_000ac7c4(undefined1 param_1,char param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  uVar1 = FUN_ram_000b45d4();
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
    uVar2 = FUN_ram_000abd58(uVar1,0,0xe00);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000ac7c4  addi -0x14,sp,sp
ram:000ac7c8  st.w lp,0x10[sp]
ram:000ac7cc  st.w r29,0x0[sp]
ram:000ac7d0  mov r6,r29
ram:000ac7d2  zxb r29
ram:000ac7d4  st.w r26,0xc[sp]
ram:000ac7d8  mov r7,r26
ram:000ac7da  zxb r26
ram:000ac7dc  st.w r27,0x8[sp]
ram:000ac7e0  mov 0x2000002,r27
ram:000ac7e6  st.w r28,0x4[sp]
ram:000ac7ea  movhi 0x100,r0,r28
ram:000ac7ee  jarl 0x000b45d4,lp
ram:000ac7f2  movea 0x1c,r0,r13
ram:000ac7f6  mov r10,lp
ram:000ac7f8  movea 0xb8,r0,r17
ram:000ac7fc  st.b r17,0x0[r27]
ram:000ac800  ld.bu 0x0[r28],r10
ram:000ac804  ld.bu 0x0[r28],r10
ram:000ac808  movea 0x10,r0,r16
ram:000ac80c  st.b r16,0x0[r27]
ram:000ac810  ld.bu 0x0[r28],r10
ram:000ac814  ld.bu 0x0[r28],r10
ram:000ac818  st.b r0,0x0[r27]
ram:000ac81c  ld.bu 0x0[r28],r10
ram:000ac820  ld.bu 0x0[r28],r10
ram:000ac824  mov r28,r10
ram:000ac826  mov r28,r11
ram:000ac828  mov 0x2000003,r12
ram:000ac82e  LAB_ram_000ac82e: st.b r29,0x0[r12]
ram:000ac832  ld.bu 0x0[r10],r14
ram:000ac836  ld.bu 0x0[r11],r14
ram:000ac83a  st.b r29,0x0[r12]
ram:000ac83e  ld.bu 0x0[r10],r14
ram:000ac842  ld.bu 0x0[r11],r14
ram:000ac846  st.b r29,0x0[r12]
ram:000ac84a  ld.bu 0x0[r10],r14
ram:000ac84e  ld.bu 0x0[r11],r14
ram:000ac852  st.b r29,0x0[r12]
ram:000ac856  ld.bu 0x0[r10],r14
ram:000ac85a  ld.bu 0x0[r11],r14
ram:000ac85e  st.b r29,0x0[r12]
ram:000ac862  ld.bu 0x0[r10],r14
ram:000ac866  ld.bu 0x0[r11],r14
ram:000ac86a  st.b r29,0x0[r12]
ram:000ac86e  ld.bu 0x0[r10],r14
ram:000ac872  ld.bu 0x0[r11],r14
ram:000ac876  st.b r29,0x0[r12]
ram:000ac87a  ld.bu 0x0[r10],r14
ram:000ac87e  ld.bu 0x0[r11],r14
ram:000ac882  st.b r29,0x0[r12]
ram:000ac886  ld.bu 0x0[r10],r14
ram:000ac88a  ld.bu 0x0[r11],r14
ram:000ac88e  add -0x1,r13
ram:000ac890  bne 0x000ac82e
ram:000ac892  movea 0xb8,r0,r14
ram:000ac896  mov 0x2000004,r15
ram:000ac89c  st.b r14,0x0[r15]
ram:000ac8a0  ld.bu 0x0[r28],r10
ram:000ac8a4  ld.bu 0x0[r28],r10
ram:000ac8a8  mov r15,r13
ram:000ac8aa  movea 0x12,r0,r12
ram:000ac8ae  st.b r12,0x0[r13]
ram:000ac8b2  ld.bu 0x0[r28],r10
ram:000ac8b6  ld.bu 0x0[r28],r10
ram:000ac8ba  st.b r0,0x0[r13]
ram:000ac8be  ld.bu 0x0[r28],r10
ram:000ac8c2  ld.bu 0x0[r28],r10
ram:000ac8c6  mov 0x2000005,r12
ram:000ac8cc  movhi 0x100,r0,r10
ram:000ac8d0  movea 0x1c,r0,r13
ram:000ac8d4  mov r10,r11
ram:000ac8d6  LAB_ram_000ac8d6: st.b r29,0x0[r12]
ram:000ac8da  ld.bu 0x0[r10],r14
ram:000ac8de  ld.bu 0x0[r11],r14
ram:000ac8e2  st.b r29,0x0[r12]
ram:000ac8e6  ld.bu 0x0[r10],r14
ram:000ac8ea  ld.bu 0x0[r11],r14
ram:000ac8ee  st.b r29,0x0[r12]
ram:000ac8f2  ld.bu 0x0[r10],r14
ram:000ac8f6  ld.bu 0x0[r11],r14
ram:000ac8fa  st.b r29,0x0[r12]
ram:000ac8fe  ld.bu 0x0[r10],r14
ram:000ac902  ld.bu 0x0[r11],r14
ram:000ac906  st.b r29,0x0[r12]
ram:000ac90a  ld.bu 0x0[r10],r14
ram:000ac90e  ld.bu 0x0[r11],r14
ram:000ac912  st.b r29,0x0[r12]
ram:000ac916  ld.bu 0x0[r10],r14
ram:000ac91a  ld.bu 0x0[r11],r14
ram:000ac91e  st.b r29,0x0[r12]
ram:000ac922  ld.bu 0x0[r10],r14
ram:000ac926  ld.bu 0x0[r11],r14
ram:000ac92a  st.b r29,0x0[r12]
ram:000ac92e  ld.bu 0x0[r10],r14
ram:000ac932  ld.bu 0x0[r11],r14
ram:000ac936  add -0x1,r13
ram:000ac938  bne 0x000ac8d6
ram:000ac93a  mov 0x0,r8
ram:000ac93c  movhi 0x100,r0,r17
ram:000ac940  mov r17,r9
ram:000ac942  mov 0x2000002,r7
ram:000ac948  movea 0x10,r0,r6
ram:000ac94c  LAB_ram_000ac94c: addi 0xb0,r8,r14
ram:000ac950  st.b r14,0x0[r7]
ram:000ac954  ld.bu 0x0[r17],r10
ram:000ac958  ld.bu 0x0[r9],r10
ram:000ac95c  st.b r6,0x0[r7]
ram:000ac960  ld.bu 0x0[r17],r10
ram:000ac964  ld.bu 0x0[r9],r10
ram:000ac968  st.b r0,0x0[r7]
ram:000ac96c  ld.bu 0x0[r17],r10
ram:000ac970  ld.bu 0x0[r9],r10
ram:000ac974  mov 0x2000003,r10
ram:000ac97a  movea 0x1d,r0,r13
ram:000ac97e  mov 0x5,r12
ram:000ac980  st.b r29,0x0[r10]
ram:000ac984  ld.bu 0x0[r17],r11
ram:000ac988  ld.bu 0x0[r9],r11
ram:000ac98c  st.b r29,0x0[r10]
ram:000ac990  ld.bu 0x0[r17],r11
ram:000ac994  ld.bu 0x0[r9],r11
ram:000ac998  st.b r29,0x0[r10]
ram:000ac99c  ld.bu 0x0[r17],r11
ram:000ac9a0  ld.bu 0x0[r9],r11
ram:000ac9a4  st.b r29,0x0[r10]
ram:000ac9a8  ld.bu 0x0[r17],r11
ram:000ac9ac  ld.bu 0x0[r9],r11
ram:000ac9b0  st.b r29,0x0[r10]
ram:000ac9b4  ld.bu 0x0[r17],r10
ram:000ac9b8  ld.bu 0x0[r9],r10
ram:000ac9bc  st.b r13,0x0[r7]
ram:000ac9c0  ld.bu 0x0[r17],r10
ram:000ac9c4  ld.bu 0x0[r9],r10
ram:000ac9c8  st.b r12,0x0[r7]
ram:000ac9cc  ld.bu 0x0[r17],r10
ram:000ac9d0  ld.bu 0x0[r9],r10
ram:000ac9d4  mov 0x2000003,r11
ram:000ac9da  st.b r29,0x0[r11]
ram:000ac9de  ld.bu 0x0[r17],r10
ram:000ac9e2  ld.bu 0x0[r9],r10
ram:000ac9e6  st.b r29,0x0[r11]
ram:000ac9ea  ld.bu 0x0[r17],r10
ram:000ac9ee  ld.bu 0x0[r9],r10
ram:000ac9f2  st.b r29,0x0[r11]
ram:000ac9f6  ld.bu 0x0[r17],r10
ram:000ac9fa  ld.bu 0x0[r9],r10
ram:000ac9fe  st.b r29,0x0[r11]
ram:000aca02  ld.bu 0x0[r17],r10
ram:000aca06  ld.bu 0x0[r9],r10
ram:000aca0a  st.b r29,0x0[r11]
ram:000aca0e  ld.bu 0x0[r17],r10
ram:000aca12  ld.bu 0x0[r9],r10
ram:000aca16  st.b r29,0x0[r11]
ram:000aca1a  ld.bu 0x0[r17],r10
ram:000aca1e  ld.bu 0x0[r9],r10
ram:000aca22  st.b r29,0x0[r11]
ram:000aca26  ld.bu 0x0[r17],r10
ram:000aca2a  ld.bu 0x0[r9],r10
ram:000aca2e  st.b r29,0x0[r11]
ram:000aca32  ld.bu 0x0[r17],r10
ram:000aca36  ld.bu 0x0[r9],r10
ram:000aca3a  st.b r29,0x0[r11]
ram:000aca3e  ld.bu 0x0[r17],r10
ram:000aca42  ld.bu 0x0[r9],r10
ram:000aca46  st.b r29,0x0[r11]
ram:000aca4a  ld.bu 0x0[r17],r10
ram:000aca4e  ld.bu 0x0[r9],r10
ram:000aca52  st.b r29,0x0[r11]
ram:000aca56  ld.bu 0x0[r17],r10
ram:000aca5a  ld.bu 0x0[r9],r10
ram:000aca5e  mov 0x2000004,r16
ram:000aca64  st.b r14,0x0[r16]
ram:000aca68  ld.bu 0x0[r17],r10
ram:000aca6c  ld.bu 0x0[r9],r10
ram:000aca70  mov r16,r15
ram:000aca72  movea 0x12,r0,r14
ram:000aca76  st.b r14,0x0[r15]
ram:000aca7a  ld.bu 0x0[r17],r10
ram:000aca7e  ld.bu 0x0[r9],r10
ram:000aca82  st.b r0,0x0[r15]
ram:000aca86  ld.bu 0x0[r17],r10
ram:000aca8a  ld.bu 0x0[r9],r10
ram:000aca8e  mov 0x2000005,r12
ram:000aca94  st.b r29,0x0[r12]
ram:000aca98  ld.bu 0x0[r17],r10
ram:000aca9c  ld.bu 0x0[r9],r10
ram:000acaa0  st.b r29,0x0[r12]
ram:000acaa4  ld.bu 0x0[r17],r10
ram:000acaa8  ld.bu 0x0[r9],r10
ram:000acaac  st.b r29,0x0[r12]
ram:000acab0  ld.bu 0x0[r17],r10
ram:000acab4  ld.bu 0x0[r9],r10
ram:000acab8  st.b r29,0x0[r12]
ram:000acabc  ld.bu 0x0[r17],r10
ram:000acac0  ld.bu 0x0[r9],r10
ram:000acac4  st.b r29,0x0[r12]
ram:000acac8  ld.bu 0x0[r17],r10
ram:000acacc  ld.bu 0x0[r9],r10
ram:000acad0  movea 0x1f,r0,r14
ram:000acad4  st.b r14,0x0[r16]
ram:000acad8  ld.bu 0x0[r17],r10
ram:000acadc  ld.bu 0x0[r9],r10
ram:000acae0  mov 0x5,r12
ram:000acae2  st.b r12,0x0[r15]
ram:000acae6  ld.bu 0x0[r17],r10
ram:000acaea  ld.bu 0x0[r9],r10
ram:000acaee  mov 0x2000005,r11
ram:000acaf4  st.b r29,0x0[r11]
ram:000acaf8  ld.bu 0x0[r17],r10
ram:000acafc  ld.bu 0x0[r9],r10
ram:000acb00  st.b r29,0x0[r11]
ram:000acb04  ld.bu 0x0[r17],r10
ram:000acb08  ld.bu 0x0[r9],r10
ram:000acb0c  st.b r29,0x0[r11]
ram:000acb10  ld.bu 0x0[r17],r10
ram:000acb14  ld.bu 0x0[r9],r10
ram:000acb18  st.b r29,0x0[r11]
ram:000acb1c  ld.bu 0x0[r17],r10
ram:000acb20  ld.bu 0x0[r9],r10
ram:000acb24  st.b r29,0x0[r11]
ram:000acb28  ld.bu 0x0[r17],r10
ram:000acb2c  ld.bu 0x0[r9],r10
ram:000acb30  st.b r29,0x0[r11]
ram:000acb34  ld.bu 0x0[r17],r10
ram:000acb38  ld.bu 0x0[r9],r10
ram:000acb3c  st.b r29,0x0[r11]
ram:000acb40  ld.bu 0x0[r17],r10
ram:000acb44  ld.bu 0x0[r9],r10
ram:000acb48  st.b r29,0x0[r11]
ram:000acb4c  ld.bu 0x0[r17],r10
ram:000acb50  ld.bu 0x0[r9],r10
ram:000acb54  st.b r29,0x0[r11]
ram:000acb58  ld.bu 0x0[r17],r10
ram:000acb5c  ld.bu 0x0[r9],r10
ram:000acb60  st.b r29,0x0[r11]
ram:000acb64  ld.bu 0x0[r17],r10
ram:000acb68  ld.bu 0x0[r9],r10
ram:000acb6c  st.b r29,0x0[r11]
ram:000acb70  ld.bu 0x0[r17],r10
ram:000acb74  ld.bu 0x0[r9],r10
ram:000acb78  add 0x1,r8
ram:000acb7a  cmp 0x8,r8
ram:000acb7c  bge 0x000acb82
ram:000acb7e  jr 0x000ac94c
ram:000acb82  LAB_ram_000acb82: cmp r0,r26
ram:000acb84  be 0x000acb92
ram:000acb86  mov lp,r6
ram:000acb88  mov 0x0,r7
ram:000acb8a  movea 0xe00,r0,r8
ram:000acb8e  jarl 0x000abd58,lp
ram:000acb92  LAB_ram_000acb92: ld.w 0xc[sp],r26
ram:000acb96  ld.w 0x8[sp],r27
ram:000acb9a  ld.w 0x4[sp],r28
ram:000acb9e  ld.w 0x0[sp],r29
ram:000acba2  ld.w 0x10[sp],lp
ram:000acba6  addi 0x14,sp,sp
ram:000acbaa  jmp [lp]
*/
