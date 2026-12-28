// FUN_ram_0007b124 @ ram:0007b124  (166 bytes)

void FUN_ram_0007b124(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_0007b2cc(param_1,0x14,1);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  FUN_ram_0008bda4(param_1 + 0x24,uVar2);
  FUN_ram_0008bda4(param_1 + 0x13c,uVar2);
  iVar1 = FUN_ram_0007b2cc(param_1,0x15,0x10);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  FUN_ram_0008bda4(param_1 + 0x254,uVar2);
  iVar1 = FUN_ram_0007b2cc(param_1,0x97,8);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  FUN_ram_0008bda4(param_1 + 0x36c,uVar2);
  return;
}


/* ---- disassembly ----
ram:0007b124  add -0xc,sp
ram:0007b126  st.w lp,0x8[sp]
ram:0007b12a  st.w r28,0x4[sp]
ram:0007b12e  st.w r29,0x0[sp]
ram:0007b132  mov r6,r29
ram:0007b134  mov r29,r6
ram:0007b136  movea 0x14,r0,r7
ram:0007b13a  mov 0x1,r8
ram:0007b13c  jarl 0x0007b2cc,lp
ram:0007b140  cmp r0,r10
ram:0007b142  be 0x0007b14a
ram:0007b144  ori 0x8000,r0,r10
ram:0007b148  br 0x0007b14e
ram:0007b14a  LAB_ram_0007b14a: movea 0x4000,r0,r10
ram:0007b14e  LAB_ram_0007b14e: mov r10,r28
ram:0007b150  movea 0x24,r29,r6
ram:0007b154  mov r28,r17
ram:0007b156  mov r17,r7
ram:0007b158  jarl 0x0008bda4,lp
ram:0007b15c  movea 0x13c,r29,r6
ram:0007b160  mov r28,r16
ram:0007b162  mov r16,r7
ram:0007b164  jarl 0x0008bda4,lp
ram:0007b168  mov r29,r6
ram:0007b16a  movea 0x15,r0,r7
ram:0007b16e  movea 0x10,r0,r8
ram:0007b172  jarl 0x0007b2cc,lp
ram:0007b176  cmp r0,r10
ram:0007b178  be 0x0007b180
ram:0007b17a  ori 0x8000,r0,r10
ram:0007b17e  br 0x0007b184
ram:0007b180  LAB_ram_0007b180: movea 0x4000,r0,r10
ram:0007b184  LAB_ram_0007b184: mov r10,r28
ram:0007b186  movea 0x254,r29,r6
ram:0007b18a  mov r28,r15
ram:0007b18c  mov r15,r7
ram:0007b18e  jarl 0x0008bda4,lp
ram:0007b192  mov r29,r6
ram:0007b194  movea 0x97,r0,r7
ram:0007b198  mov 0x8,r8
ram:0007b19a  jarl 0x0007b2cc,lp
ram:0007b19e  cmp r0,r10
ram:0007b1a0  be 0x0007b1a8
ram:0007b1a2  ori 0x8000,r0,r10
ram:0007b1a6  br 0x0007b1ac
ram:0007b1a8  LAB_ram_0007b1a8: movea 0x4000,r0,r10
ram:0007b1ac  LAB_ram_0007b1ac: mov r10,r28
ram:0007b1ae  movea 0x36c,r29,r6
ram:0007b1b2  mov r28,r14
ram:0007b1b4  mov r14,r7
ram:0007b1b6  jarl 0x0008bda4,lp
ram:0007b1ba  ld.w 0x8[sp],lp
ram:0007b1be  ld.w 0x0[sp],r29
ram:0007b1c2  ld.w 0x4[sp],r28
ram:0007b1c6  add 0xc,sp
ram:0007b1c8  jmp [lp]
*/
