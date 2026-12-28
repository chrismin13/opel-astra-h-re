// FUN_ram_0003ae44 @ ram:0003ae44  (148 bytes)

bool FUN_ram_0003ae44(int param_1,short param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  uVar2 = 0;
  do {
    uVar1 = uVar2;
    if (*(int *)(&DAT_ram_01006ca4 + uVar1 * 4 + param_2 * 0x144) == param_1) break;
    uVar2 = uVar1 + 1 & 0xffff;
    uVar1 = 10;
  } while (uVar2 < 10);
  if (uVar1 == 10) {
    bVar4 = false;
  }
  else {
    iVar3 = FUN_ram_0003882c(*(undefined4 *)(&DAT_ram_01006c7c + uVar1 * 4 + param_2 * 0x144),
                             param_3);
    bVar4 = iVar3 == 0;
  }
  return bVar4;
}


/* ---- disassembly ----
ram:0003ae44  add -0x8,sp
ram:0003ae46  st.w lp,0x4[sp]
ram:0003ae4a  st.w r29,0x0[sp]
ram:0003ae4e  mov r7,lp
ram:0003ae50  mov r8,r29
ram:0003ae52  mov 0xa,r8
ram:0003ae54  mov 0x0,r9
ram:0003ae56  LAB_ram_0003ae56: mov lp,r17
ram:0003ae58  sxh r17
ram:0003ae5a  mulhi 0x144,r17,r16
ram:0003ae5e  mov 0x1006b88,r14
ram:0003ae64  mov r16,r15
ram:0003ae66  add r14,r15
ram:0003ae68  mov r9,r12
ram:0003ae6a  shl 0x2,r12
ram:0003ae6c  mov r12,r13
ram:0003ae6e  movea 0x11c,r15,r10
ram:0003ae72  mov r13,r11
ram:0003ae74  add r10,r11
ram:0003ae76  ld.w 0x0[r11],r17
ram:0003ae7a  cmp r6,r17
ram:0003ae7c  bne 0x0003ae82
ram:0003ae7e  mov r9,r8
ram:0003ae80  br 0x0003ae8c
ram:0003ae82  LAB_ram_0003ae82: add 0x1,r9
ram:0003ae84  zxh r9
ram:0003ae86  mov r9,r16
ram:0003ae88  cmp 0xa,r16
ram:0003ae8a  bc 0x0003ae56
ram:0003ae8c  LAB_ram_0003ae8c: mov r8,r15
ram:0003ae8e  cmp 0xa,r15
ram:0003ae90  be 0x0003aec8
ram:0003ae92  mov lp,r14
ram:0003ae94  sxh r14
ram:0003ae96  mulhi 0x144,r14,r13
ram:0003ae9a  mov 0x1006b88,r11
ram:0003aea0  mov r13,r12
ram:0003aea2  add r11,r12
ram:0003aea4  mov r8,r17
ram:0003aea6  shl 0x2,r17
ram:0003aea8  mov r17,r10
ram:0003aeaa  movea 0xf4,r12,r15
ram:0003aeae  mov r10,r16
ram:0003aeb0  add r15,r16
ram:0003aeb2  ld.w 0x0[r16],r6
ram:0003aeb6  mov r29,r7
ram:0003aeb8  jarl 0x0003882c,lp
ram:0003aebc  mov r10,r11
ram:0003aebe  cmp r0,r11
ram:0003aec0  setfe r11
ram:0003aec4  zxb r11
ram:0003aec6  br 0x0003aeca
ram:0003aec8  LAB_ram_0003aec8: mov 0x0,r11
ram:0003aeca  LAB_ram_0003aeca: mov r11,r10
ram:0003aecc  ld.w 0x4[sp],lp
ram:0003aed0  ld.w 0x0[sp],r29
ram:0003aed4  add 0x8,sp
ram:0003aed6  jmp [lp]
*/
