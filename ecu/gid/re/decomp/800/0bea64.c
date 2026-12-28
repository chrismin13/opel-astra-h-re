// FUN_ram_000bea64 @ ram:000bea64  (182 bytes)

int FUN_ram_000bea64(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = (int)param_2 >> 0x1f;
  uVar3 = 0x41e - ((param_2 & 0x7fffffff) >> 0x14);
  uVar2 = param_1 >> 0x15 | (param_2 & 0xfffff) << 0xb | 0x80000000;
  uVar1 = uVar2 >> (uVar3 & 0x1f);
  if (0x1f < (int)uVar3) {
    uVar1 = 0;
  }
  if (((param_3 & 1) != 0) && (uVar3 < 0x21)) {
    if (uVar3 == 0) {
      iVar4 = param_1 << 0xb;
    }
    else {
      iVar4 = uVar2 << (0x20 - uVar3 & 0x1f);
    }
    uVar1 = uVar1 + -(iVar4 >> 0x1f);
    if (-(iVar4 >> 0x1f) == 1 && uVar1 == 0) {
      uVar3 = 0xffffffff;
    }
    if (((param_3 & 2) != 0) && (iVar4 == -0x80000000)) {
      uVar1 = uVar1 & 0xfffffffe;
    }
  }
  if ((int)uVar3 < (int)(((int)param_3 >> 2) + 1U)) {
    uVar1 = ~uVar5 ^ 0x80000000 | (int)param_3 >> 2;
  }
  return (uVar1 ^ uVar5) - uVar5;
}


/* ---- disassembly ----
ram:000bea64  addi -0x14,sp,sp
ram:000bea68  st.w r29,0x8[sp]
ram:000bea6c  st.w r6,0x0[sp]
ram:000bea70  mov r7,r6
ram:000bea72  mov r6,r29
ram:000bea74  sar 0x1f,r29
ram:000bea76  mov r6,r9
ram:000bea78  shl 0x1,r9
ram:000bea7a  shr 0x15,r9
ram:000bea7c  st.w r27,0x10[sp]
ram:000bea80  mov r8,r27
ram:000bea82  movea 0x41e,r0,r8
ram:000bea86  sub r9,r8
ram:000bea88  st.w r28,0xc[sp]
ram:000bea8c  movhi -0x8000,r0,r28
ram:000bea90  ld.w 0x0[sp],r11
ram:000bea94  shl 0xc,r6
ram:000bea96  shr 0x1,r6
ram:000bea98  st.w r7,0x4[sp]
ram:000bea9c  mov r11,r7
ram:000bea9e  shr 0x15,r7
ram:000beaa0  or r6,r7
ram:000beaa2  or r28,r7
ram:000beaa4  mov r7,r6
ram:000beaa6  shr r8,r6
ram:000beaaa  addi -0x20,r8,r0
ram:000beaae  blt 0x000beab2
ram:000beab0  mov 0x0,r6
ram:000beab2  LAB_ram_000beab2: andi 0x1,r27,r10
ram:000beab6  be 0x000beaf0
ram:000beab8  addi -0x21,r8,r0
ram:000beabc  bc 0x000beaf0
ram:000beabe  cmp r0,r8
ram:000beac0  bne 0x000beac8
ram:000beac2  mov r11,r9
ram:000beac4  shl 0xb,r9
ram:000beac6  br 0x000bead4
ram:000beac8  LAB_ram_000beac8: movea 0x20,r0,r10
ram:000beacc  sub r8,r10
ram:000beace  mov r7,r9
ram:000bead0  shl r10,r9
ram:000bead4  LAB_ram_000bead4: mov r9,r7
ram:000bead6  shr 0x1f,r7
ram:000bead8  add r7,r6
ram:000beada  add -0x1,r7
ram:000beadc  or r6,r7
ram:000beade  bne 0x000beae2
ram:000beae0  mov -0x1,r8
ram:000beae2  LAB_ram_000beae2: andi 0x2,r27,r11
ram:000beae6  be 0x000beaf0
ram:000beae8  cmp r28,r9
ram:000beaea  bne 0x000beaf0
ram:000beaec  mov -0x2,r10
ram:000beaee  and r10,r6
ram:000beaf0  LAB_ram_000beaf0: mov r27,r7
ram:000beaf2  sar 0x2,r7
ram:000beaf4  addi 0x1,r7,r9
ram:000beaf8  cmp r9,r8
ram:000beafa  bge 0x000beb02
ram:000beafc  not r29,r6
ram:000beafe  xor r28,r6
ram:000beb00  or r7,r6
ram:000beb02  LAB_ram_000beb02: xor r29,r6
ram:000beb04  sub r29,r6
ram:000beb06  ld.w 0x8[sp],r29
ram:000beb0a  ld.w 0xc[sp],r28
ram:000beb0e  ld.w 0x10[sp],r27
ram:000beb12  mov r6,r10
ram:000beb14  addi 0x14,sp,sp
ram:000beb18  jmp [lp]
*/
