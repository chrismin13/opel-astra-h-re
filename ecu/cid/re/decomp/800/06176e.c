// CCGIStore_Reset @ ram:0006176e  (128 bytes)

/* 1..8 pictures */

void CCGIStore_Reset(byte *param_1,byte param_2)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  byte bVar4;
  uint uVar5;
  
  bVar4 = 1;
  if (param_2 != 0) {
    bVar4 = param_2;
  }
  bVar1 = 8;
  if (bVar4 < 8) {
    bVar1 = bVar4;
  }
  *param_1 = bVar1;
  memset(param_1 + 0x2944,0,0x90);
  uVar5 = 0;
  do {
    iVar2 = uVar5 * 4;
    *(byte **)(param_1 + iVar2 + 4) = param_1 + uVar5 * 0x12 + 0x2944;
    puVar3 = *(undefined1 **)(param_1 + iVar2 + 4);
    *(undefined1 *)(*(int *)(param_1 + iVar2 + 4) + 1) = 0xff;
    uVar5 = uVar5 + 1 & 0xffff;
    *puVar3 = 0xff;
  } while (uVar5 < 8);
  return;
}


/* ---- disassembly ----
ram:0006176e  add -0x8,sp
ram:00061770  st.w lp,0x4[sp]
ram:00061774  st.w r29,0x0[sp]
ram:00061778  mov r6,r29
ram:0006177a  zxb r7
ram:0006177c  mov 0x1,r16
ram:0006177e  cmp r0,r7
ram:00061780  be 0x00061786
ram:00061782  mov r7,r16
ram:00061784  zxb r16
ram:00061786  LAB_ram_00061786: mov r16,r7
ram:00061788  mov 0x8,r14
ram:0006178a  cmp 0x8,r7
ram:0006178c  bnc 0x00061792
ram:0006178e  mov r7,r14
ram:00061790  zxb r14
ram:00061792  LAB_ram_00061792: st.b r14,0x0[r29]
ram:00061796  movea 0x2944,r29,r6
ram:0006179a  mov 0x0,r7
ram:0006179c  movea 0x90,r0,r8
ram:000617a0  jarl 0x000a9e92,lp
ram:000617a4  mov 0x0,r17
ram:000617a6  LAB_ram_000617a6: mov r17,r15
ram:000617a8  shl 0x2,r15
ram:000617aa  mov r15,r12
ram:000617ac  mov r17,r10
ram:000617ae  mulu 0x12,r10,r0
ram:000617b2  add r29,r12
ram:000617b4  movea 0x2944,r29,r14
ram:000617b8  add r14,r10
ram:000617ba  st.w r10,0x4[r12]
ram:000617be  movea 0x4,r29,r13
ram:000617c2  add r15,r13
ram:000617c4  ld.w 0x0[r13],r11
ram:000617c8  movea 0xff,r0,r10
ram:000617cc  add r29,r15
ram:000617ce  ld.w 0x4[r15],r15
ram:000617d2  st.b r10,0x1[r11]
ram:000617d6  add 0x1,r17
ram:000617d8  zxh r17
ram:000617da  st.b r10,0x0[r15]
ram:000617de  cmp 0x8,r17
ram:000617e0  bc 0x000617a6
ram:000617e2  ld.w 0x0[sp],r29
ram:000617e6  ld.w 0x4[sp],lp
ram:000617ea  add 0x8,sp
ram:000617ec  jmp [lp]
*/
