// FUN_ram_0001f498 @ ram:0001f498  (542 bytes)

uint FUN_ram_0001f498(void)

{
  byte bVar1;
  uint uVar2;
  
  if (*(short *)(DAT_ram_01003334 + 8) == 2) {
    if (DAT_ram_0100335c == '\0') {
      bVar1 = *(byte *)(*(int *)(DAT_ram_01003334 + 4) + 1);
      if (bVar1 != 0) {
        if (bVar1 == 1) {
          if (DAT_ram_0100335a == '\0') {
            return 0x222;
          }
          uVar2 = FUN_ram_00041736();
          if (uVar2 == 0) {
            DAT_ram_01003366 = 1;
            DAT_ram_0100334a = 0x1f9;
            DAT_ram_01003367 = 0;
            *DAT_ram_01003374 = **(byte **)(DAT_ram_01003334 + 4) | 0x40;
            DAT_ram_01003378 = 1;
            DAT_ram_0100337f = 1;
            return 0x300;
          }
          if (uVar2 == 0x78) {
            return 0x400;
          }
          return uVar2 & 0xffff | 0x200;
        }
        if (bVar1 < 3) {
          if (DAT_ram_0100335a == '\0') {
            return 0x222;
          }
          uVar2 = FUN_ram_0003efa4();
          uVar2 = uVar2 & 0xff;
          if (uVar2 == 0) {
            DAT_ram_01003366 = 1;
            DAT_ram_0100334a = 0x1f9;
            DAT_ram_01003367 = 1;
            *DAT_ram_01003374 = **(byte **)(DAT_ram_01003334 + 4) | 0x40;
            DAT_ram_01003378 = 1;
            DAT_ram_0100337f = 1;
            return 0x300;
          }
          if (uVar2 == 0x78) {
            return 0x400;
          }
          return uVar2 | 0x200;
        }
        if (bVar1 == 3) {
          if (DAT_ram_01003366 == '\0') {
            return 0x222;
          }
          if (DAT_ram_01003367 != '\0') {
            FUN_ram_0004158e();
            DAT_ram_01003363 = 1;
          }
          DAT_ram_0100335c = 1;
          DAT_ram_0100335d = 1;
          return 0x100;
        }
      }
      if (DAT_ram_01003366 != '\0') {
        DAT_ram_01003366 = '\0';
        DAT_ram_01003367 = '\0';
      }
      uVar2 = 0x212;
    }
    else {
      uVar2 = 0x222;
    }
  }
  else {
    uVar2 = 0x212;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0001f498  add -0x4,sp
ram:0001f49a  st.w lp,0x0[sp]
ram:0001f49e  movhi 0x100,r0,r17
ram:0001f4a2  ld.w 0x3334[r17],r17
ram:0001f4a6  ld.hu 0x8[r17],r16
ram:0001f4aa  cmp 0x2,r16
ram:0001f4ac  be 0x0001f4b6
ram:0001f4ae  movea 0x212,r0,r11
ram:0001f4b2  jr 0x0001f6ac
ram:0001f4b6  LAB_ram_0001f4b6: movhi 0x100,r0,r15
ram:0001f4ba  ld.bu 0x335c[r15],r15
ram:0001f4be  cmp r0,r15
ram:0001f4c0  be 0x0001f4ca
ram:0001f4c2  movea 0x222,r0,r11
ram:0001f4c6  jr 0x0001f6ac
ram:0001f4ca  LAB_ram_0001f4ca: movhi 0x100,r0,r13
ram:0001f4ce  ld.w 0x3334[r13],r13
ram:0001f4d2  ld.w 0x4[r13],r14
ram:0001f4d6  add 0x1,r14
ram:0001f4d8  ld.bu 0x0[r14],r10
ram:0001f4dc  cmp 0x1,r10
ram:0001f4de  bnc 0x0001f4e4
ram:0001f4e0  jr 0x0001f680
ram:0001f4e4  LAB_ram_0001f4e4: be 0x0001f4f4
ram:0001f4e6  cmp 0x3,r10
ram:0001f4e8  bc 0x0001f598
ram:0001f4ea  bne 0x0001f4f0
ram:0001f4ec  jr 0x0001f63a
ram:0001f4f0  LAB_ram_0001f4f0: jr 0x0001f680
ram:0001f4f4  LAB_ram_0001f4f4: movhi 0x100,r0,r12
ram:0001f4f8  ld.bu 0x335a[r12],r12
ram:0001f4fc  cmp r0,r12
ram:0001f4fe  bne 0x0001f508
ram:0001f500  movea 0x222,r0,r11
ram:0001f504  jr 0x0001f6ac
ram:0001f508  LAB_ram_0001f508: jarl 0x00041736,lp
ram:0001f50c  mov r10,r11
ram:0001f50e  mov r11,r12
ram:0001f510  mov r12,r11
ram:0001f512  cmp r0,r11
ram:0001f514  bne 0x0001f574
ram:0001f516  mov 0x1,r10
ram:0001f518  movhi 0x100,r0,r1
ram:0001f51c  st.b r10,0x3366[r1]
ram:0001f520  movea 0x1f9,r0,r17
ram:0001f524  movhi 0x100,r0,r1
ram:0001f528  st.h r17,0x334a[r1]
ram:0001f52c  movhi 0x100,r0,r1
ram:0001f530  st.b r0,0x3367[r1]
ram:0001f534  movhi 0x100,r0,r16
ram:0001f538  ld.w 0x3374[r16],r16
ram:0001f53c  movhi 0x100,r0,r15
ram:0001f540  ld.w 0x3334[r15],r15
ram:0001f544  ld.w 0x4[r15],r14
ram:0001f548  ld.bu 0x0[r14],r13
ram:0001f54c  ori 0x40,r13,r12
ram:0001f550  mov r12,r11
ram:0001f552  zxb r11
ram:0001f554  st.b r11,0x0[r16]
ram:0001f558  mov 0x1,r10
ram:0001f55a  movhi 0x100,r0,r1
ram:0001f55e  st.h r10,0x3378[r1]
ram:0001f562  mov 0x1,r17
ram:0001f564  movhi 0x100,r0,r1
ram:0001f568  st.b r17,0x337f[r1]
ram:0001f56c  movea 0x300,r0,r11
ram:0001f570  jr 0x0001f6ac
ram:0001f574  LAB_ram_0001f574: mov r12,r16
ram:0001f576  addi -0x78,r16,r0
ram:0001f57a  bne 0x0001f584
ram:0001f57c  movea 0x400,r0,r11
ram:0001f580  jr 0x0001f6ac
ram:0001f584  LAB_ram_0001f584: mov r12,r15
ram:0001f586  ori 0x200,r15,r14
ram:0001f58a  mov r14,r13
ram:0001f58c  zxh r13
ram:0001f58e  mov r13,r12
ram:0001f590  mov r12,r11
ram:0001f592  zxh r11
ram:0001f594  jr 0x0001f6ac
ram:0001f598  LAB_ram_0001f598: movhi 0x100,r0,r11
ram:0001f59c  ld.bu 0x335a[r11],r11
ram:0001f5a0  cmp r0,r11
ram:0001f5a2  bne 0x0001f5ac
ram:0001f5a4  movea 0x222,r0,r11
ram:0001f5a8  jr 0x0001f6ac
ram:0001f5ac  LAB_ram_0001f5ac: jarl 0x0003efa4,lp
ram:0001f5b0  mov r10,r11
ram:0001f5b2  zxb r11
ram:0001f5b4  mov r11,r12
ram:0001f5b6  mov r12,r10
ram:0001f5b8  cmp r0,r10
ram:0001f5ba  bne 0x0001f61a
ram:0001f5bc  mov 0x1,r17
ram:0001f5be  movhi 0x100,r0,r1
ram:0001f5c2  st.b r17,0x3366[r1]
ram:0001f5c6  movea 0x1f9,r0,r16
ram:0001f5ca  movhi 0x100,r0,r1
ram:0001f5ce  st.h r16,0x334a[r1]
ram:0001f5d2  mov 0x1,r15
ram:0001f5d4  movhi 0x100,r0,r1
ram:0001f5d8  st.b r15,0x3367[r1]
ram:0001f5dc  movhi 0x100,r0,r14
ram:0001f5e0  ld.w 0x3374[r14],r14
ram:0001f5e4  movhi 0x100,r0,r13
ram:0001f5e8  ld.w 0x3334[r13],r13
ram:0001f5ec  ld.w 0x4[r13],r12
ram:0001f5f0  ld.bu 0x0[r12],r11
ram:0001f5f4  ori 0x40,r11,r10
ram:0001f5f8  mov r10,r17
ram:0001f5fa  zxb r17
ram:0001f5fc  st.b r17,0x0[r14]
ram:0001f600  mov 0x1,r16
ram:0001f602  movhi 0x100,r0,r1
ram:0001f606  st.h r16,0x3378[r1]
ram:0001f60a  mov 0x1,r15
ram:0001f60c  movhi 0x100,r0,r1
ram:0001f610  st.b r15,0x337f[r1]
ram:0001f614  movea 0x300,r0,r11
ram:0001f618  br 0x0001f6ac
ram:0001f61a  LAB_ram_0001f61a: mov r12,r14
ram:0001f61c  addi -0x78,r14,r0
ram:0001f620  bne 0x0001f628
ram:0001f622  movea 0x400,r0,r11
ram:0001f626  br 0x0001f6ac
ram:0001f628  LAB_ram_0001f628: mov r12,r13
ram:0001f62a  ori 0x200,r13,r12
ram:0001f62e  mov r12,r11
ram:0001f630  zxh r11
ram:0001f632  mov r11,r10
ram:0001f634  mov r10,r11
ram:0001f636  zxh r11
ram:0001f638  br 0x0001f6ac
ram:0001f63a  LAB_ram_0001f63a: movhi 0x100,r0,r17
ram:0001f63e  ld.bu 0x3366[r17],r17
ram:0001f642  cmp r0,r17
ram:0001f644  bne 0x0001f64c
ram:0001f646  movea 0x222,r0,r11
ram:0001f64a  br 0x0001f6ac
ram:0001f64c  LAB_ram_0001f64c: movhi 0x100,r0,r16
ram:0001f650  ld.bu 0x3367[r16],r16
ram:0001f654  cmp r0,r16
ram:0001f656  be 0x0001f666
ram:0001f658  jarl 0x0004158e,lp
ram:0001f65c  mov 0x1,r15
ram:0001f65e  movhi 0x100,r0,r1
ram:0001f662  st.b r15,0x3363[r1]
ram:0001f666  LAB_ram_0001f666: mov 0x1,r14
ram:0001f668  movhi 0x100,r0,r1
ram:0001f66c  st.b r14,0x335c[r1]
ram:0001f670  mov 0x1,r13
ram:0001f672  movhi 0x100,r0,r1
ram:0001f676  st.b r13,0x335d[r1]
ram:0001f67a  movea 0x100,r0,r11
ram:0001f67e  br 0x0001f6ac
ram:0001f680  LAB_ram_0001f680: movhi 0x100,r0,r12
ram:0001f684  ld.bu 0x3366[r12],r12
ram:0001f688  cmp r0,r12
ram:0001f68a  be 0x0001f6a8
ram:0001f68c  movhi 0x100,r0,r11
ram:0001f690  ld.bu 0x335c[r11],r11
ram:0001f694  cmp r0,r11
ram:0001f696  bne 0x0001f6a8
ram:0001f698  movhi 0x100,r0,r1
ram:0001f69c  st.b r0,0x3366[r1]
ram:0001f6a0  movhi 0x100,r0,r1
ram:0001f6a4  st.b r0,0x3367[r1]
ram:0001f6a8  LAB_ram_0001f6a8: movea 0x212,r0,r11
ram:0001f6ac  LAB_ram_0001f6ac: mov r11,r10
ram:0001f6ae  ld.w 0x0[sp],lp
ram:0001f6b2  add 0x4,sp
ram:0001f6b4  jmp [lp]
*/
