// FUN_ram_000b98f4 @ ram:000b98f4  (170 bytes)

void FUN_ram_000b98f4(short param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 local_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  
  iVar1 = FUN_ram_000bb8f4((int)param_1);
  if ((((*(ushort *)(iVar1 + 0x1c) & 2) != 0) && ((*(ushort *)(iVar1 + 0x1c) & 0x801) != 1)) &&
     (iVar2 = FUN_ram_000b98d6(param_2), iVar2 != 0)) {
    FUN_ram_000bb326(&local_14,param_2,iVar1);
    iVar2 = FUN_ram_000b98d6(&local_14);
    if (iVar2 != 0) {
      if ((*(ushort *)(iVar1 + 0x1c) & 0x20) == 0) {
        *(undefined2 *)(iVar1 + 8) = local_14;
        *(undefined2 *)(iVar1 + 10) = uStack_12;
        *(undefined2 *)(iVar1 + 0xc) = uStack_10;
        *(byte *)(iVar1 + 0x1c) = *(byte *)(iVar1 + 0x1c) | 0x20;
        *(undefined2 *)(iVar1 + 0xe) = uStack_e;
        DAT_ram_01046256 = DAT_ram_01046256 + 1;
      }
      else {
        FUN_ram_000bb43e(iVar1 + 8,iVar1 + 8,&local_14);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b98f4  addi -0x14,sp,sp
ram:000b98f8  st.w lp,0x10[sp]
ram:000b98fc  st.w r29,0x8[sp]
ram:000b9900  shl 0x10,r6
ram:000b9902  sar 0x10,r6
ram:000b9904  st.w r28,0xc[sp]
ram:000b9908  mov r7,r28
ram:000b990a  jarl 0x000bb8f4,lp
ram:000b990e  mov r10,r29
ram:000b9910  ld.h 0x1c[r29],r10
ram:000b9914  andi 0xffff,r10,r10
ram:000b9918  andi 0x2,r10,r16
ram:000b991c  be 0x000b998c
ram:000b991e  andi 0x801,r10,r15
ram:000b9922  cmp 0x1,r15
ram:000b9924  be 0x000b998c
ram:000b9926  mov r28,r6
ram:000b9928  jarl 0x000b98d6,lp
ram:000b992c  cmp r0,r10
ram:000b992e  be 0x000b998c
ram:000b9930  mov r28,r7
ram:000b9932  mov r29,r8
ram:000b9934  mov sp,r6
ram:000b9936  jarl 0x000bb326,lp
ram:000b993a  mov sp,r6
ram:000b993c  jarl 0x000b98d6,lp
ram:000b9940  cmp r0,r10
ram:000b9942  be 0x000b998c
ram:000b9944  ld.h 0x1c[r29],r14
ram:000b9948  shr 0x6,r14
ram:000b994a  bnc 0x000b995a
ram:000b994c  movea 0x8,r29,r6
ram:000b9950  mov r6,r7
ram:000b9952  mov sp,r8
ram:000b9954  jarl 0x000bb43e,lp
ram:000b9958  br 0x000b998c
ram:000b995a  LAB_ram_000b995a: ld.h 0x0[sp],r16
ram:000b995e  st.h r16,0x8[r29]
ram:000b9962  ld.h 0x2[sp],r15
ram:000b9966  st.h r15,0xa[r29]
ram:000b996a  ld.h 0x4[sp],r14
ram:000b996e  movhi 0x104,r0,r10
ram:000b9972  st.h r14,0xc[r29]
ram:000b9976  ld.h 0x6[sp],r13
ram:000b997a  set1 0x5,0x1c[r29]
ram:000b997e  st.h r13,0xe[r29]
ram:000b9982  ld.h 0x6256[r10],r11
ram:000b9986  add 0x1,r11
ram:000b9988  st.h r11,0x6256[r10]
ram:000b998c  LAB_ram_000b998c: ld.w 0xc[sp],r28
ram:000b9990  ld.w 0x8[sp],r29
ram:000b9994  ld.w 0x10[sp],lp
ram:000b9998  addi 0x14,sp,sp
ram:000b999c  jmp [lp]
*/
