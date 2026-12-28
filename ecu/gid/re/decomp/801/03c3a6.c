// FUN_ram_0003c3a6 @ ram:0003c3a6  (398 bytes)

void FUN_ram_0003c3a6(uint param_1,undefined4 *param_2)

{
  if (param_1 < 0x2c) {
    if (param_1 == 3) {
      FUN_ram_0003c2ca(*param_2);
      return;
    }
    if (param_1 == 0x1a) {
      FUN_ram_0003d94a(&DAT_ram_010084f4,(uint)(DAT_ram_01045708 * 1000) / 1000,
                       (DAT_ram_0100024c / 1000) * 1000);
      FUN_ram_0003a7de(0x1a,100,0xe);
      return;
    }
    if (param_1 - 0x26 < 2) {
      DAT_ram_0100024c = DAT_ram_01045708;
      return;
    }
    if (param_1 - 0x26 == 2) {
      FUN_ram_0003d994(&DAT_ram_010084f4,param_2);
      return;
    }
  }
  else if (param_1 < 0x32) {
    if (param_1 == 0x2c) {
      FUN_ram_0003d9b0(&DAT_ram_010084f4,param_2);
      return;
    }
    if (param_1 == 0x2e) {
      FUN_ram_0003d9cc(&DAT_ram_010084f4,param_2);
      return;
    }
    if (param_1 == 0x30) {
LAB_ram_0003c46a:
      FUN_ram_0003d7ee(&DAT_ram_010084f4,*(undefined1 *)param_2);
      return;
    }
  }
  else {
    if (param_1 == 0x32) {
      FUN_ram_0002ea64(DAT_ram_010084e4,2);
      log_printf("Display Priority Request\n");
      FUN_ram_0003cd74(&DAT_ram_010084f4,param_2);
      return;
    }
    if (param_1 == 0x36) {
      FUN_ram_0003d874(&DAT_ram_010084f4);
      return;
    }
    if (param_1 == 0x98) goto LAB_ram_0003c46a;
  }
  FUN_ram_0002ea64(DAT_ram_010084e4,1);
  log_printf("Unrecognised message 0x%x!\n",param_1);
  return;
}


/* ---- disassembly ----
ram:0003c3a6  add -0xc,sp
ram:0003c3a8  st.w lp,0x8[sp]
ram:0003c3ac  st.w r28,0x4[sp]
ram:0003c3b0  st.w r29,0x0[sp]
ram:0003c3b4  mov r6,r28
ram:0003c3b6  mov r7,r29
ram:0003c3b8  mov r28,r10
ram:0003c3ba  movea 0x2c,r0,r18
ram:0003c3be  cmp r18,r10
ram:0003c3c0  bnc 0x0003c3e0
ram:0003c3c2  cmp 0x3,r10
ram:0003c3c4  be 0x0003c47c
ram:0003c3c6  movea 0x1a,r0,r18
ram:0003c3ca  cmp r18,r10
ram:0003c3cc  be 0x0003c486
ram:0003c3ce  addi -0x26,r10,r10
ram:0003c3d2  cmp 0x2,r10
ram:0003c3d4  bc 0x0003c44c
ram:0003c3d6  bne 0x0003c3dc
ram:0003c3d8  jr 0x0003c4e0
ram:0003c3dc  LAB_ram_0003c3dc: jr 0x0003c50a
ram:0003c3e0  LAB_ram_0003c3e0: movea 0x32,r0,r18
ram:0003c3e4  cmp r18,r10
ram:0003c3e6  bnc 0x0003c40c
ram:0003c3e8  movea 0x2c,r0,r18
ram:0003c3ec  cmp r18,r10
ram:0003c3ee  bne 0x0003c3f4
ram:0003c3f0  jr 0x0003c4ee
ram:0003c3f4  LAB_ram_0003c3f4: movea 0x2e,r0,r18
ram:0003c3f8  cmp r18,r10
ram:0003c3fa  bne 0x0003c400
ram:0003c3fc  jr 0x0003c4fc
ram:0003c400  LAB_ram_0003c400: movea 0x30,r0,r18
ram:0003c404  cmp r18,r10
ram:0003c406  be 0x0003c46a
ram:0003c408  jr 0x0003c50a
ram:0003c40c  LAB_ram_0003c40c: movea 0x32,r0,r18
ram:0003c410  cmp r18,r10
ram:0003c412  be 0x0003c426
ram:0003c414  movea 0x36,r0,r18
ram:0003c418  cmp r18,r10
ram:0003c41a  be 0x0003c45e
ram:0003c41c  movea 0x98,r0,r18
ram:0003c420  cmp r18,r10
ram:0003c422  be 0x0003c46a
ram:0003c424  br 0x0003c50a
ram:0003c426  LAB_ram_0003c426: movhi 0x101,r0,r6
ram:0003c42a  ld.w -0x7b1c[r6],r6
ram:0003c42e  mov 0x2,r7
ram:0003c430  jarl 0x0002ea64,lp
ram:0003c434  mov 0xcad1c,r6
ram:0003c43a  jarl 0x0002eac0,lp
ram:0003c43e  mov r29,r7
ram:0003c440  mov 0x10084f4,r6
ram:0003c446  jarl 0x0003cd74,lp
ram:0003c44a  br 0x0003c524
ram:0003c44c  LAB_ram_0003c44c: movhi 0x104,r0,r17
ram:0003c450  ld.w 0x5708[r17],r17
ram:0003c454  movhi 0x100,r0,r1
ram:0003c458  st.w r17,0x24c[r1]
ram:0003c45c  br 0x0003c524
ram:0003c45e  LAB_ram_0003c45e: mov 0x10084f4,r6
ram:0003c464  jarl 0x0003d874,lp
ram:0003c468  br 0x0003c524
ram:0003c46a  LAB_ram_0003c46a: ld.bu 0x0[r29],r16
ram:0003c46e  mov r16,r7
ram:0003c470  mov 0x10084f4,r6
ram:0003c476  jarl 0x0003d7ee,lp
ram:0003c47a  br 0x0003c524
ram:0003c47c  LAB_ram_0003c47c: ld.w 0x0[r29],r6
ram:0003c480  jarl 0x0003c2ca,lp
ram:0003c484  br 0x0003c524
ram:0003c486  LAB_ram_0003c486: movhi 0x104,r0,r15
ram:0003c48a  ld.w 0x5708[r15],r15
ram:0003c48e  movea 0x3e8,r0,r13
ram:0003c492  mov r13,r14
ram:0003c494  mulu r15,r14,r0
ram:0003c498  mov r14,r15
ram:0003c49a  mov r15,r12
ram:0003c49c  movea 0x3e8,r0,r11
ram:0003c4a0  divu r11,r12,r0
ram:0003c4a4  mov r12,r7
ram:0003c4a6  movhi 0x100,r0,r17
ram:0003c4aa  ld.w 0x24c[r17],r17
ram:0003c4ae  mov r17,r10
ram:0003c4b0  movea 0x3e8,r0,r16
ram:0003c4b4  divu r16,r10,r0
ram:0003c4b8  movea 0x3e8,r0,r13
ram:0003c4bc  mov r13,r14
ram:0003c4be  mulu r10,r14,r0
ram:0003c4c2  mov r14,r15
ram:0003c4c4  mov r15,r8
ram:0003c4c6  mov 0x10084f4,r6
ram:0003c4cc  jarl 0x0003d94a,lp
ram:0003c4d0  movea 0x1a,r0,r6
ram:0003c4d4  movea 0x64,r0,r7
ram:0003c4d8  mov 0xe,r8
ram:0003c4da  jarl 0x0003a7de,lp
ram:0003c4de  br 0x0003c524
ram:0003c4e0  LAB_ram_0003c4e0: mov r29,r7
ram:0003c4e2  mov 0x10084f4,r6
ram:0003c4e8  jarl 0x0003d994,lp
ram:0003c4ec  br 0x0003c524
ram:0003c4ee  LAB_ram_0003c4ee: mov r29,r7
ram:0003c4f0  mov 0x10084f4,r6
ram:0003c4f6  jarl 0x0003d9b0,lp
ram:0003c4fa  br 0x0003c524
ram:0003c4fc  LAB_ram_0003c4fc: mov r29,r7
ram:0003c4fe  mov 0x10084f4,r6
ram:0003c504  jarl 0x0003d9cc,lp
ram:0003c508  br 0x0003c524
ram:0003c50a  LAB_ram_0003c50a: movhi 0x101,r0,r6
ram:0003c50e  ld.w -0x7b1c[r6],r6
ram:0003c512  mov 0x1,r7
ram:0003c514  jarl 0x0002ea64,lp
ram:0003c518  mov r28,r7
ram:0003c51a  mov 0xcad00,r6
ram:0003c520  jarl 0x0002eac0,lp
ram:0003c524  LAB_ram_0003c524: ld.w 0x8[sp],lp
ram:0003c528  ld.w 0x0[sp],r29
ram:0003c52c  ld.w 0x4[sp],r28
ram:0003c530  add 0xc,sp
ram:0003c532  jmp [lp]
*/
