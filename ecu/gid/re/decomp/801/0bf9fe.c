// FUN_ram_000bf9fe @ ram:000bf9fe  (146 bytes)

int FUN_ram_000bf9fe(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (int)param_1 >> 0x1f;
  uVar1 = param_1 << 8 | 0x80000000;
  iVar2 = -((param_1 & 0x7fffffff) >> 0x17);
  uVar5 = iVar2 + 0x9e;
  uVar3 = uVar1 >> (uVar5 & 0x1f);
  if (0x1f < (int)uVar5) {
    uVar3 = 0;
  }
  if (((param_2 & 1) != 0) && (iVar2 + 0x95U < 0x18)) {
    iVar2 = uVar1 << (0x20 - uVar5 & 0x1f);
    uVar3 = uVar3 - (iVar2 >> 0x1f);
    if (((param_2 & 2) != 0) && (iVar2 == -0x80000000)) {
      uVar3 = uVar3 & 0xfffffffe;
    }
  }
  if ((int)uVar5 < (int)(((int)param_2 >> 2) + 1U)) {
    uVar3 = ~uVar4 ^ 0x80000000 | (int)param_2 >> 2;
  }
  return (uVar3 ^ uVar4) - uVar4;
}


/* ---- disassembly ----
ram:000bf9fe  add -0x10,sp
ram:000bfa00  st.w r27,0xc[sp]
ram:000bfa04  st.w r28,0x8[sp]
ram:000bfa08  st.w r29,0x4[sp]
ram:000bfa0c  mov r7,r10
ram:000bfa0e  movhi -0x8000,r0,r27
ram:000bfa12  st.w r6,0x0[sp]
ram:000bfa16  mov r6,r28
ram:000bfa18  sar 0x1f,r28
ram:000bfa1a  mov r6,r7
ram:000bfa1c  shl 0x1,r7
ram:000bfa1e  shr 0x18,r7
ram:000bfa20  shl 0x8,r6
ram:000bfa22  or r27,r6
ram:000bfa24  movea 0x9e,r0,r29
ram:000bfa28  sub r7,r29
ram:000bfa2a  mov r6,r7
ram:000bfa2c  shr r29,r7
ram:000bfa30  addi -0x20,r29,r0
ram:000bfa34  blt 0x000bfa38
ram:000bfa36  mov 0x0,r7
ram:000bfa38  LAB_ram_000bfa38: andi 0x1,r10,r9
ram:000bfa3c  be 0x000bfa66
ram:000bfa3e  addi -0x9,r29,r8
ram:000bfa42  addi -0x18,r8,r0
ram:000bfa46  bc 0x000bfa66
ram:000bfa48  movea 0x20,r0,r9
ram:000bfa4c  sub r29,r9
ram:000bfa4e  shl r9,r6
ram:000bfa52  mov r6,r8
ram:000bfa54  shr 0x1f,r6
ram:000bfa56  add r6,r7
ram:000bfa58  andi 0x2,r10,r12
ram:000bfa5c  be 0x000bfa66
ram:000bfa5e  cmp r27,r8
ram:000bfa60  bne 0x000bfa66
ram:000bfa62  mov -0x2,r11
ram:000bfa64  and r11,r7
ram:000bfa66  LAB_ram_000bfa66: mov r10,r6
ram:000bfa68  sar 0x2,r6
ram:000bfa6a  addi 0x1,r6,r10
ram:000bfa6e  cmp r10,r29
ram:000bfa70  bge 0x000bfa78
ram:000bfa72  not r28,r7
ram:000bfa74  xor r27,r7
ram:000bfa76  or r6,r7
ram:000bfa78  LAB_ram_000bfa78: xor r28,r7
ram:000bfa7a  sub r28,r7
ram:000bfa7c  ld.w 0x4[sp],r29
ram:000bfa80  ld.w 0x8[sp],r28
ram:000bfa84  ld.w 0xc[sp],r27
ram:000bfa88  mov r7,r10
ram:000bfa8a  addi 0x10,sp,sp
ram:000bfa8e  jmp [lp]
*/
