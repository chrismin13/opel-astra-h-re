// FUN_ram_000b8a34 @ ram:000b8a34  (170 bytes)

void FUN_ram_000b8a34(short param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 local_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  
  iVar1 = FUN_ram_000baa34((int)param_1);
  if ((((*(ushort *)(iVar1 + 0x1c) & 2) != 0) && ((*(ushort *)(iVar1 + 0x1c) & 0x801) != 1)) &&
     (iVar2 = FUN_ram_000b8a16(param_2), iVar2 != 0)) {
    FUN_ram_000ba466(&local_14,param_2,iVar1);
    iVar2 = FUN_ram_000b8a16(&local_14);
    if (iVar2 != 0) {
      if ((*(ushort *)(iVar1 + 0x1c) & 0x20) == 0) {
        *(undefined2 *)(iVar1 + 8) = local_14;
        *(undefined2 *)(iVar1 + 10) = uStack_12;
        *(undefined2 *)(iVar1 + 0xc) = uStack_10;
        *(byte *)(iVar1 + 0x1c) = *(byte *)(iVar1 + 0x1c) | 0x20;
        *(undefined2 *)(iVar1 + 0xe) = uStack_e;
        DAT_ram_0104592a = DAT_ram_0104592a + 1;
      }
      else {
        FUN_ram_000ba57e(iVar1 + 8,iVar1 + 8,&local_14);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b8a34  addi -0x14,sp,sp
ram:000b8a38  st.w lp,0x10[sp]
ram:000b8a3c  st.w r29,0x8[sp]
ram:000b8a40  shl 0x10,r6
ram:000b8a42  sar 0x10,r6
ram:000b8a44  st.w r28,0xc[sp]
ram:000b8a48  mov r7,r28
ram:000b8a4a  jarl 0x000baa34,lp
ram:000b8a4e  mov r10,r29
ram:000b8a50  ld.h 0x1c[r29],r10
ram:000b8a54  andi 0xffff,r10,r10
ram:000b8a58  andi 0x2,r10,r16
ram:000b8a5c  be 0x000b8acc
ram:000b8a5e  andi 0x801,r10,r15
ram:000b8a62  cmp 0x1,r15
ram:000b8a64  be 0x000b8acc
ram:000b8a66  mov r28,r6
ram:000b8a68  jarl 0x000b8a16,lp
ram:000b8a6c  cmp r0,r10
ram:000b8a6e  be 0x000b8acc
ram:000b8a70  mov r28,r7
ram:000b8a72  mov r29,r8
ram:000b8a74  mov sp,r6
ram:000b8a76  jarl 0x000ba466,lp
ram:000b8a7a  mov sp,r6
ram:000b8a7c  jarl 0x000b8a16,lp
ram:000b8a80  cmp r0,r10
ram:000b8a82  be 0x000b8acc
ram:000b8a84  ld.h 0x1c[r29],r14
ram:000b8a88  shr 0x6,r14
ram:000b8a8a  bnc 0x000b8a9a
ram:000b8a8c  movea 0x8,r29,r6
ram:000b8a90  mov r6,r7
ram:000b8a92  mov sp,r8
ram:000b8a94  jarl 0x000ba57e,lp
ram:000b8a98  br 0x000b8acc
ram:000b8a9a  LAB_ram_000b8a9a: ld.h 0x0[sp],r16
ram:000b8a9e  st.h r16,0x8[r29]
ram:000b8aa2  ld.h 0x2[sp],r15
ram:000b8aa6  st.h r15,0xa[r29]
ram:000b8aaa  ld.h 0x4[sp],r14
ram:000b8aae  movhi 0x104,r0,r10
ram:000b8ab2  st.h r14,0xc[r29]
ram:000b8ab6  ld.h 0x6[sp],r13
ram:000b8aba  set1 0x5,0x1c[r29]
ram:000b8abe  st.h r13,0xe[r29]
ram:000b8ac2  ld.h 0x592a[r10],r11
ram:000b8ac6  add 0x1,r11
ram:000b8ac8  st.h r11,0x592a[r10]
ram:000b8acc  LAB_ram_000b8acc: ld.w 0xc[sp],r28
ram:000b8ad0  ld.w 0x8[sp],r29
ram:000b8ad4  ld.w 0x10[sp],lp
ram:000b8ad8  addi 0x14,sp,sp
ram:000b8adc  jmp [lp]
*/
