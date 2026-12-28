// FUN_ram_0007818a @ ram:0007818a  (228 bytes)

uint FUN_ram_0007818a(int param_1,int param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  FUN_ram_0008b656(param_1 + 0x1b4,0x28);
  iVar1 = FUN_ram_000732d2();
  iVar1 = *(int *)(iVar1 + 0x1a0);
  iVar2 = FUN_ram_000732d2();
  uVar3 = FUN_ram_00071096(*(undefined4 *)(iVar2 + 0x1a0));
  FUN_ram_0008b59a(param_1 + 0x2c4,iVar1 + 0x14,uVar3);
  iVar1 = FUN_ram_0008efd6(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar4 = 0;
    if ((*(uint *)(param_1 + 0x90) <= DAT_ram_01044de0) && (param_2 != 8)) {
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 2000;
      uVar4 = FUN_ram_0008c11c(param_1 + 0x3d4,7,param_4);
      uVar4 = uVar4 & 0xffff;
    }
  }
  else {
    iVar2 = FUN_ram_0008c11c(param_1 + 0x3d4,7,iVar1 + param_4);
    uVar4 = iVar1 + iVar2 & 0xffff;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0007818a  addi -0x18,sp,sp
ram:0007818e  st.w lp,0x14[sp]
ram:00078192  st.w r25,0x10[sp]
ram:00078196  st.w r26,0xc[sp]
ram:0007819a  st.w r27,0x8[sp]
ram:0007819e  st.w r28,0x4[sp]
ram:000781a2  st.w r29,0x0[sp]
ram:000781a6  mov r6,r28
ram:000781a8  mov r7,r26
ram:000781aa  mov r8,r29
ram:000781ac  zxb r29
ram:000781ae  mov r9,r27
ram:000781b0  movea 0x1b4,r28,r6
ram:000781b4  movea 0x28,r0,r7
ram:000781b8  jarl 0x0008b656,lp
ram:000781bc  jarl 0x000732d2,lp
ram:000781c0  ld.w 0x1a0[r10],r10
ram:000781c4  mov r10,r25
ram:000781c6  jarl 0x000732d2,lp
ram:000781ca  ld.w 0x1a0[r10],r10
ram:000781ce  mov r10,r6
ram:000781d0  jarl 0x00071096,lp
ram:000781d4  movea 0x2c4,r28,r6
ram:000781d8  movea 0x14,r25,r7
ram:000781dc  mov r10,r8
ram:000781de  jarl 0x0008b59a,lp
ram:000781e2  mov r28,r6
ram:000781e4  mov r26,r7
ram:000781e6  mov r29,r17
ram:000781e8  mov r17,r8
ram:000781ea  mov r27,r9
ram:000781ec  jarl 0x0008efd6,lp
ram:000781f0  mov r10,r11
ram:000781f2  mov r11,r29
ram:000781f4  mov r29,r16
ram:000781f6  cmp r0,r16
ram:000781f8  bnh 0x00078212
ram:000781fa  movea 0x3d4,r28,r6
ram:000781fe  mov r29,r15
ram:00078200  add r27,r15
ram:00078202  mov r15,r8
ram:00078204  mov 0x7,r7
ram:00078206  jarl 0x0008c11c,lp
ram:0007820a  mov r10,r11
ram:0007820c  add r11,r29
ram:0007820e  zxh r29
ram:00078210  br 0x00078248
ram:00078212  LAB_ram_00078212: movhi 0x104,r0,r14
ram:00078216  ld.w 0x4de0[r14],r14
ram:0007821a  ld.w 0x90[r28],r13
ram:0007821e  cmp r14,r13
ram:00078220  bh 0x00078248
ram:00078222  cmp 0x8,r26
ram:00078224  be 0x00078248
ram:00078226  ld.w 0x90[r28],r12
ram:0007822a  addi 0x7d0,r12,r12
ram:0007822e  st.w r12,0x90[r28]
ram:00078232  movea 0x3d4,r28,r6
ram:00078236  mov r29,r11
ram:00078238  add r27,r11
ram:0007823a  mov r11,r8
ram:0007823c  mov 0x7,r7
ram:0007823e  jarl 0x0008c11c,lp
ram:00078242  mov r10,r11
ram:00078244  add r11,r29
ram:00078246  zxh r29
ram:00078248  LAB_ram_00078248: mov r29,r10
ram:0007824a  mov r10,r11
ram:0007824c  zxh r11
ram:0007824e  mov r11,r10
ram:00078250  ld.w 0x14[sp],lp
ram:00078254  ld.w 0x0[sp],r29
ram:00078258  ld.w 0x4[sp],r28
ram:0007825c  ld.w 0x8[sp],r27
ram:00078260  ld.w 0xc[sp],r26
ram:00078264  ld.w 0x10[sp],r25
ram:00078268  addi 0x18,sp,sp
ram:0007826c  jmp [lp]
*/
