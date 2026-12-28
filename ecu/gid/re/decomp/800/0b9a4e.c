// FUN_ram_000b9a4e @ ram:000b9a4e  (160 bytes)

void FUN_ram_000b9a4e(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  
  iVar5 = FUN_ram_000baa34((int)DAT_ram_010454dc);
  uVar1 = *(undefined2 *)(iVar5 + 8);
  uVar2 = *(undefined2 *)(iVar5 + 10);
  uVar3 = *(undefined2 *)(iVar5 + 0xc);
  uVar4 = *(undefined2 *)(iVar5 + 0xe);
  *(undefined2 *)(iVar5 + 8) = (undefined2)DAT_ram_010454a4;
  *(undefined2 *)(iVar5 + 10) = DAT_ram_010454a4._2_2_;
  *(undefined2 *)(iVar5 + 0xc) = DAT_ram_010454a8;
  *(undefined2 *)(iVar5 + 0xe) = DAT_ram_010454aa;
  FUN_ram_000b99fa(param_1);
  *(undefined2 *)(iVar5 + 8) = uVar1;
  *(undefined2 *)(iVar5 + 10) = uVar2;
  *(undefined2 *)(iVar5 + 0xc) = uVar3;
  *(undefined2 *)(iVar5 + 0xe) = uVar4;
  return;
}


/* ---- disassembly ----
ram:000b9a4e  addi -0x14,sp,sp
ram:000b9a52  st.w lp,0x10[sp]
ram:000b9a56  st.w r29,0x8[sp]
ram:000b9a5a  st.w r28,0xc[sp]
ram:000b9a5e  mov r6,r28
ram:000b9a60  movhi 0x104,r0,r6
ram:000b9a64  ld.h 0x54dc[r6],r6
ram:000b9a68  jarl 0x000baa34,lp
ram:000b9a6c  mov r10,r29
ram:000b9a6e  ld.h 0x8[r29],r14
ram:000b9a72  st.h r14,0x0[sp]
ram:000b9a76  ld.h 0xa[r29],r13
ram:000b9a7a  st.h r13,0x2[sp]
ram:000b9a7e  ld.h 0xc[r29],r12
ram:000b9a82  st.h r12,0x4[sp]
ram:000b9a86  ld.h 0xe[r29],r11
ram:000b9a8a  movhi 0x104,r0,r10
ram:000b9a8e  st.h r11,0x6[sp]
ram:000b9a92  ld.h 0x54a4[r10],r16
ram:000b9a96  movea 0x54a4,r10,r10
ram:000b9a9a  st.h r16,0x8[r29]
ram:000b9a9e  ld.h 0x2[r10],r15
ram:000b9aa2  st.h r15,0xa[r29]
ram:000b9aa6  ld.h 0x4[r10],r14
ram:000b9aaa  st.h r14,0xc[r29]
ram:000b9aae  ld.h 0x6[r10],r13
ram:000b9ab2  mov r28,r6
ram:000b9ab4  st.h r13,0xe[r29]
ram:000b9ab8  jarl 0x000b99fa,lp
ram:000b9abc  ld.h 0x0[sp],r10
ram:000b9ac0  st.h r10,0x8[r29]
ram:000b9ac4  ld.h 0x2[sp],r17
ram:000b9ac8  st.h r17,0xa[r29]
ram:000b9acc  ld.h 0x4[sp],r16
ram:000b9ad0  st.h r16,0xc[r29]
ram:000b9ad4  ld.h 0x6[sp],r15
ram:000b9ad8  st.h r15,0xe[r29]
ram:000b9adc  ld.w 0xc[sp],r28
ram:000b9ae0  ld.w 0x8[sp],r29
ram:000b9ae4  ld.w 0x10[sp],lp
ram:000b9ae8  addi 0x14,sp,sp
ram:000b9aec  jmp [lp]
*/
