// FUN_ram_0008380a @ ram:0008380a  (486 bytes)

uint FUN_ram_0008380a(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack_129;
  undefined *puStack_128;
  undefined1 uStack_124;
  undefined1 uStack_123;
  undefined2 uStack_122;
  undefined1 uStack_120;
  
  FUN_ram_0008c01c(param_1 + 200,0x29);
  if (*(char *)(param_1 + 0x97) == '\0') {
    FUN_ram_0008c01c(param_1 + 0x2e8,0xf);
    FUN_ram_0008bda4(param_1 + 0x508,0);
    FUN_ram_0008bda4(param_1 + 0x518,0);
  }
  else {
    FUN_ram_0008c01c(param_1 + 0x2e8,0x9b);
    FUN_ram_0008bda4(param_1 + 0x508,0x4000);
    FUN_ram_0008bda4(param_1 + 0x518,0x4000);
  }
  if ((*(char *)(param_1 + 0x94) == '\0') ||
     ((*(char *)(param_1 + 0x95) == '\0' && (*(char *)(param_1 + 0x96) == '\0')))) {
    FUN_ram_0008bda4(param_1 + 0x1d8,0x4000);
    FUN_ram_0008bda4(param_1 + 0x3f8,0x4000);
  }
  else {
    if (*(char *)(param_1 + 0x95) == '\0') {
      FUN_ram_0008bda4(param_1 + 0x1d8,0x4000);
    }
    else {
      FUN_ram_0008c01c(param_1 + 0x1d8,0x2b);
      FUN_ram_0008bda4(param_1 + 0x1d8,0x8000);
    }
    if (*(char *)(param_1 + 0x96) == '\0') {
      FUN_ram_0008bda4(param_1 + 0x3f8,0x4000);
    }
    else {
      uStack_124 = 0;
      uStack_123 = 0;
      uStack_122 = 0;
      uStack_120 = 1;
      puStack_128 = &DAT_ram_000d9c94;
      uStack_129 = 0;
      FUN_ram_0008c01c(&puStack_128,0x2a);
      FUN_ram_0008c08a(&puStack_128);
      FUN_ram_0008c388(&puStack_128,param_1 + 0x98);
      uVar1 = FUN_ram_0008c0a6(&puStack_128,&uStack_129);
      FUN_ram_0008bf60(param_1 + 0x3f8,uVar1,uStack_129);
      FUN_ram_0008bda4(param_1 + 0x3f8,0);
    }
  }
  if (DAT_ram_010023c9 == '\0') {
    DAT_ram_010023c9 = '\x01';
    iVar3 = FUN_ram_0008cae2(param_1 + 0x528,7,param_4);
    iVar4 = FUN_ram_0008f99c(param_1,param_2,param_3,iVar3 + param_4);
    uVar2 = iVar3 + iVar4 & 0xffff;
  }
  else {
    uVar2 = FUN_ram_0008f99c(param_1,param_2,param_3,param_4);
  }
  return uVar2 & 0xffff;
}


/* ---- disassembly ----
ram:0008380a  addi -0x12c,sp,sp
ram:0008380e  st.w lp,0x128[sp]
ram:00083812  st.w r25,0x124[sp]
ram:00083816  st.w r26,0x120[sp]
ram:0008381a  st.w r27,0x11c[sp]
ram:0008381e  st.w r28,0x118[sp]
ram:00083822  st.w r29,0x114[sp]
ram:00083826  mov r6,r29
ram:00083828  mov r7,r25
ram:0008382a  mov r8,r27
ram:0008382c  zxb r27
ram:0008382e  mov r9,r26
ram:00083830  mov 0x0,r28
ram:00083832  movea 0xc8,r29,r6
ram:00083836  movea 0x29,r0,r7
ram:0008383a  jarl 0x0008c01c,lp
ram:0008383e  ld.bu 0x97[r29],r17
ram:00083842  cmp r0,r17
ram:00083844  be 0x0008386c
ram:00083846  movea 0x2e8,r29,r6
ram:0008384a  movea 0x9b,r0,r7
ram:0008384e  jarl 0x0008c01c,lp
ram:00083852  movea 0x508,r29,r6
ram:00083856  movea 0x4000,r0,r7
ram:0008385a  jarl 0x0008bda4,lp
ram:0008385e  movea 0x518,r29,r6
ram:00083862  movea 0x4000,r0,r7
ram:00083866  jarl 0x0008bda4,lp
ram:0008386a  br 0x0008388a
ram:0008386c  LAB_ram_0008386c: movea 0x2e8,r29,r6
ram:00083870  mov 0xf,r7
ram:00083872  jarl 0x0008c01c,lp
ram:00083876  movea 0x508,r29,r6
ram:0008387a  mov 0x0,r7
ram:0008387c  jarl 0x0008bda4,lp
ram:00083880  movea 0x518,r29,r6
ram:00083884  mov 0x0,r7
ram:00083886  jarl 0x0008bda4,lp
ram:0008388a  LAB_ram_0008388a: ld.bu 0x94[r29],r16
ram:0008388e  cmp r0,r16
ram:00083890  be 0x00083962
ram:00083892  ld.bu 0x95[r29],r15
ram:00083896  cmp r0,r15
ram:00083898  bne 0x000838a2
ram:0008389a  ld.bu 0x96[r29],r14
ram:0008389e  cmp r0,r14
ram:000838a0  be 0x00083962
ram:000838a2  LAB_ram_000838a2: ld.bu 0x95[r29],r13
ram:000838a6  cmp r0,r13
ram:000838a8  be 0x000838c4
ram:000838aa  movea 0x1d8,r29,r6
ram:000838ae  movea 0x2b,r0,r7
ram:000838b2  jarl 0x0008c01c,lp
ram:000838b6  movea 0x1d8,r29,r6
ram:000838ba  ori 0x8000,r0,r7
ram:000838be  jarl 0x0008bda4,lp
ram:000838c2  br 0x000838d0
ram:000838c4  LAB_ram_000838c4: movea 0x1d8,r29,r6
ram:000838c8  movea 0x4000,r0,r7
ram:000838cc  jarl 0x0008bda4,lp
ram:000838d0  LAB_ram_000838d0: ld.bu 0x96[r29],r12
ram:000838d4  cmp r0,r12
ram:000838d6  be 0x00083954
ram:000838d8  mov 0xd7cf8,r11
ram:000838de  st.w r11,0x4[sp]
ram:000838e2  mov 0xd9b94,r10
ram:000838e8  st.w r10,0x4[sp]
ram:000838ec  st.b r0,0x8[sp]
ram:000838f0  st.b r0,0x9[sp]
ram:000838f4  st.h r0,0xa[sp]
ram:000838f8  mov 0x1,r17
ram:000838fa  st.b r17,0xc[sp]
ram:000838fe  mov 0xd9c94,r16
ram:00083904  st.w r16,0x4[sp]
ram:00083908  st.b r0,0x3[sp]
ram:0008390c  movea 0x4,sp,r6
ram:00083910  movea 0x2a,r0,r7
ram:00083914  jarl 0x0008c01c,lp
ram:00083918  movea 0x4,sp,r6
ram:0008391c  jarl 0x0008c08a,lp
ram:00083920  movea 0x98,r29,r7
ram:00083924  movea 0x4,sp,r6
ram:00083928  jarl 0x0008c388,lp
ram:0008392c  movea 0x4,sp,r6
ram:00083930  movea 0x3,sp,r7
ram:00083934  jarl 0x0008c0a6,lp
ram:00083938  movea 0x3f8,r29,r6
ram:0008393c  mov r10,r7
ram:0008393e  ld.bu 0x3[sp],r15
ram:00083942  mov r15,r8
ram:00083944  jarl 0x0008bf60,lp
ram:00083948  movea 0x3f8,r29,r6
ram:0008394c  mov 0x0,r7
ram:0008394e  jarl 0x0008bda4,lp
ram:00083952  br 0x0008397a
ram:00083954  LAB_ram_00083954: movea 0x3f8,r29,r6
ram:00083958  movea 0x4000,r0,r7
ram:0008395c  jarl 0x0008bda4,lp
ram:00083960  br 0x0008397a
ram:00083962  LAB_ram_00083962: movea 0x1d8,r29,r6
ram:00083966  movea 0x4000,r0,r7
ram:0008396a  jarl 0x0008bda4,lp
ram:0008396e  movea 0x3f8,r29,r6
ram:00083972  movea 0x4000,r0,r7
ram:00083976  jarl 0x0008bda4,lp
ram:0008397a  LAB_ram_0008397a: movhi 0x100,r0,r14
ram:0008397e  ld.bu 0x23c9[r14],r14
ram:00083982  cmp r0,r14
ram:00083984  be 0x0008399a
ram:00083986  mov r29,r6
ram:00083988  mov r25,r7
ram:0008398a  mov r27,r13
ram:0008398c  mov r13,r8
ram:0008398e  mov r26,r9
ram:00083990  jarl 0x0008f99c,lp
ram:00083994  mov r10,r11
ram:00083996  mov r11,r28
ram:00083998  br 0x000839ca
ram:0008399a  LAB_ram_0008399a: mov 0x1,r19
ram:0008399c  movhi 0x100,r0,r1
ram:000839a0  st.b r19,0x23c9[r1]
ram:000839a4  movea 0x528,r29,r6
ram:000839a8  mov r26,r8
ram:000839aa  mov 0x7,r7
ram:000839ac  jarl 0x0008cae2,lp
ram:000839b0  mov r10,r28
ram:000839b2  mov r29,r6
ram:000839b4  mov r25,r7
ram:000839b6  mov r27,r12
ram:000839b8  mov r12,r8
ram:000839ba  mov r28,r11
ram:000839bc  add r26,r11
ram:000839be  mov r11,r9
ram:000839c0  jarl 0x0008f99c,lp
ram:000839c4  mov r10,r11
ram:000839c6  add r11,r28
ram:000839c8  zxh r28
ram:000839ca  LAB_ram_000839ca: mov r28,r10
ram:000839cc  mov r10,r11
ram:000839ce  zxh r11
ram:000839d0  mov r11,r10
ram:000839d2  ld.w 0x128[sp],lp
ram:000839d6  ld.w 0x114[sp],r29
ram:000839da  ld.w 0x118[sp],r28
ram:000839de  ld.w 0x11c[sp],r27
ram:000839e2  ld.w 0x120[sp],r26
ram:000839e6  ld.w 0x124[sp],r25
ram:000839ea  addi 0x12c,sp,sp
ram:000839ee  jmp [lp]
*/
