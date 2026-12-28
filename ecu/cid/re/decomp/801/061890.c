// CCGIStore_Reset @ ram:00061890  (128 bytes)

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
ram:00061890  add -0x8,sp
ram:00061892  st.w lp,0x4[sp]
ram:00061896  st.w r29,0x0[sp]
ram:0006189a  mov r6,r29
ram:0006189c  zxb r7
ram:0006189e  mov 0x1,r16
ram:000618a0  cmp r0,r7
ram:000618a2  be 0x000618a8
ram:000618a4  mov r7,r16
ram:000618a6  zxb r16
ram:000618a8  LAB_ram_000618a8: mov r16,r7
ram:000618aa  mov 0x8,r14
ram:000618ac  cmp 0x8,r7
ram:000618ae  bnc 0x000618b4
ram:000618b0  mov r7,r14
ram:000618b2  zxb r14
ram:000618b4  LAB_ram_000618b4: st.b r14,0x0[r29]
ram:000618b8  movea 0x2944,r29,r6
ram:000618bc  mov 0x0,r7
ram:000618be  movea 0x90,r0,r8
ram:000618c2  jarl 0x000aad42,lp
ram:000618c6  mov 0x0,r17
ram:000618c8  LAB_ram_000618c8: mov r17,r15
ram:000618ca  shl 0x2,r15
ram:000618cc  mov r15,r12
ram:000618ce  mov r17,r10
ram:000618d0  mulu 0x12,r10,r0
ram:000618d4  add r29,r12
ram:000618d6  movea 0x2944,r29,r14
ram:000618da  add r14,r10
ram:000618dc  st.w r10,0x4[r12]
ram:000618e0  movea 0x4,r29,r13
ram:000618e4  add r15,r13
ram:000618e6  ld.w 0x0[r13],r11
ram:000618ea  movea 0xff,r0,r10
ram:000618ee  add r29,r15
ram:000618f0  ld.w 0x4[r15],r15
ram:000618f4  st.b r10,0x1[r11]
ram:000618f8  add 0x1,r17
ram:000618fa  zxh r17
ram:000618fc  st.b r10,0x0[r15]
ram:00061900  cmp 0x8,r17
ram:00061902  bc 0x000618c8
ram:00061904  ld.w 0x0[sp],r29
ram:00061908  ld.w 0x4[sp],lp
ram:0006190c  add 0x8,sp
ram:0006190e  jmp [lp]
*/
