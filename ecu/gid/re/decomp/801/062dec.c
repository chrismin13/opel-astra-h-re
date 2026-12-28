// FUN_ram_00062dec @ ram:00062dec  (128 bytes)

void FUN_ram_00062dec(byte *param_1,byte param_2)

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
  FUN_ram_000acc18(param_1 + 0x2944,0,0x90);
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
ram:00062dec  add -0x8,sp
ram:00062dee  st.w lp,0x4[sp]
ram:00062df2  st.w r29,0x0[sp]
ram:00062df6  mov r6,r29
ram:00062df8  zxb r7
ram:00062dfa  mov 0x1,r16
ram:00062dfc  cmp r0,r7
ram:00062dfe  be 0x00062e04
ram:00062e00  mov r7,r16
ram:00062e02  zxb r16
ram:00062e04  LAB_ram_00062e04: mov r16,r7
ram:00062e06  mov 0x8,r14
ram:00062e08  cmp 0x8,r7
ram:00062e0a  bnc 0x00062e10
ram:00062e0c  mov r7,r14
ram:00062e0e  zxb r14
ram:00062e10  LAB_ram_00062e10: st.b r14,0x0[r29]
ram:00062e14  movea 0x2944,r29,r6
ram:00062e18  mov 0x0,r7
ram:00062e1a  movea 0x90,r0,r8
ram:00062e1e  jarl 0x000acc18,lp
ram:00062e22  mov 0x0,r17
ram:00062e24  LAB_ram_00062e24: mov r17,r15
ram:00062e26  shl 0x2,r15
ram:00062e28  mov r15,r12
ram:00062e2a  mov r17,r10
ram:00062e2c  mulu 0x12,r10,r0
ram:00062e30  add r29,r12
ram:00062e32  movea 0x2944,r29,r14
ram:00062e36  add r14,r10
ram:00062e38  st.w r10,0x4[r12]
ram:00062e3c  movea 0x4,r29,r13
ram:00062e40  add r15,r13
ram:00062e42  ld.w 0x0[r13],r11
ram:00062e46  movea 0xff,r0,r10
ram:00062e4a  add r29,r15
ram:00062e4c  ld.w 0x4[r15],r15
ram:00062e50  st.b r10,0x1[r11]
ram:00062e54  add 0x1,r17
ram:00062e56  zxh r17
ram:00062e58  st.b r10,0x0[r15]
ram:00062e5c  cmp 0x8,r17
ram:00062e5e  bc 0x00062e24
ram:00062e60  ld.w 0x0[sp],r29
ram:00062e64  ld.w 0x4[sp],lp
ram:00062e68  add 0x8,sp
ram:00062e6a  jmp [lp]
*/
