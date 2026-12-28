// FUN_ram_00082522 @ ram:00082522  (132 bytes)

undefined4 FUN_ram_00082522(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  bVar1 = false;
  iVar2 = (**(code **)(*(int *)(param_1 + 0x4d0) + 0x14))
                    ((int)*(short *)(*(int *)(param_1 + 0x4d0) + 0x10) + param_1 + 0x4cc);
  if ((iVar2 != 0) && (iVar2 = FUN_ram_0007bde8(param_1 + 0x68), iVar2 != 0)) {
    bVar1 = true;
  }
  uVar3 = 0;
  if ((bVar1) && (iVar2 = FUN_ram_0007c0dc(param_1 + 0x474), iVar2 != 0)) {
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00082522  add -0xc,sp
ram:00082524  st.w lp,0x8[sp]
ram:00082528  st.w r28,0x4[sp]
ram:0008252c  st.w r29,0x0[sp]
ram:00082530  mov r6,r29
ram:00082532  mov 0x0,r28
ram:00082534  ld.w 0x4d0[r29],r10
ram:00082538  addi 0x10,r10,r10
ram:0008253c  ld.h 0x0[r10],r16
ram:00082540  movea 0x4cc,r29,r15
ram:00082544  mov r16,r17
ram:00082546  add r15,r17
ram:00082548  mov r17,r6
ram:0008254a  ld.w 0x4[r10],r14
ram:0008254e  mov 0x82556,lp
ram:00082554  jmp [r14]
ram:00082556  mov r10,r11
ram:00082558  cmp r0,r11
ram:0008255a  be 0x0008256c
ram:0008255c  movea 0x68,r29,r6
ram:00082560  jarl 0x0007bde8,lp
ram:00082564  mov r10,r11
ram:00082566  cmp r0,r11
ram:00082568  be 0x0008256c
ram:0008256a  mov 0x1,r28
ram:0008256c  LAB_ram_0008256c: mov r28,r13
ram:0008256e  zxb r13
ram:00082570  mov r13,r11
ram:00082572  mov 0x0,r28
ram:00082574  mov r11,r12
ram:00082576  cmp r0,r12
ram:00082578  be 0x0008258a
ram:0008257a  movea 0x474,r29,r6
ram:0008257e  jarl 0x0007c0dc,lp
ram:00082582  mov r10,r11
ram:00082584  cmp r0,r11
ram:00082586  be 0x0008258a
ram:00082588  mov 0x1,r28
ram:0008258a  LAB_ram_0008258a: mov r28,r11
ram:0008258c  zxb r11
ram:0008258e  mov r11,r10
ram:00082590  mov r10,r11
ram:00082592  zxb r11
ram:00082594  mov r11,r10
ram:00082596  ld.w 0x8[sp],lp
ram:0008259a  ld.w 0x0[sp],r29
ram:0008259e  ld.w 0x4[sp],r28
ram:000825a2  add 0xc,sp
ram:000825a4  jmp [lp]
*/
