// diag_ls_A5 @ ram:0001f540  (542 bytes)

/* LS-CAN service A5; 02 + 03 switch the bus to high speed */

uint diag_ls_A5(void)

{
  byte bVar1;
  uint uVar2;
  
  if (*(short *)(DAT_ram_01083b1c + 8) == 2) {
    if (DAT_ram_01083b44 == '\0') {
      bVar1 = *(byte *)(*(int *)(DAT_ram_01083b1c + 4) + 1);
      if (bVar1 != 0) {
        if (bVar1 == 1) {
          if (DAT_ram_01083b42 == '\0') {
            return 0x222;
          }
          uVar2 = diag2_return_0d();
          if (uVar2 == 0) {
            DAT_ram_01083b4e = 1;
            DAT_ram_01083b32 = 0x1f9;
            DAT_ram_01083b4f = 0;
            *DAT_ram_01083b5c = **(byte **)(DAT_ram_01083b1c + 4) | 0x40;
            DAT_ram_01083b60 = 1;
            DAT_ram_01083b67 = 1;
            return 0x300;
          }
          if (uVar2 == 0x78) {
            return 0x400;
          }
          return uVar2 & 0xffff | 0x200;
        }
        if (bVar1 < 3) {
          if (DAT_ram_01083b42 == '\0') {
            return 0x222;
          }
          uVar2 = diag_return_0d();
          uVar2 = uVar2 & 0xff;
          if (uVar2 == 0) {
            DAT_ram_01083b4e = 1;
            DAT_ram_01083b32 = 0x1f9;
            DAT_ram_01083b4f = 1;
            *DAT_ram_01083b5c = **(byte **)(DAT_ram_01083b1c + 4) | 0x40;
            DAT_ram_01083b60 = 1;
            DAT_ram_01083b67 = 1;
            return 0x300;
          }
          if (uVar2 == 0x78) {
            return 0x400;
          }
          return uVar2 | 0x200;
        }
        if (bVar1 == 3) {
          if (DAT_ram_01083b4e == '\0') {
            return 0x222;
          }
          if (DAT_ram_01083b4f != '\0') {
            diag2_programming_mode();
            DAT_ram_01083b4b = 1;
          }
          DAT_ram_01083b44 = 1;
          DAT_ram_01083b45 = 1;
          return 0x100;
        }
      }
      if (DAT_ram_01083b4e != '\0') {
        DAT_ram_01083b4e = '\0';
        DAT_ram_01083b4f = '\0';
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
ram:0001f540  add -0x4,sp
ram:0001f542  st.w lp,0x0[sp]
ram:0001f546  movhi 0x108,r0,r17
ram:0001f54a  ld.w 0x3b1c[r17],r17
ram:0001f54e  ld.hu 0x8[r17],r16
ram:0001f552  cmp 0x2,r16
ram:0001f554  be 0x0001f55e
ram:0001f556  movea 0x212,r0,r11
ram:0001f55a  jr 0x0001f754
ram:0001f55e  LAB_ram_0001f55e: movhi 0x108,r0,r15
ram:0001f562  ld.bu 0x3b44[r15],r15
ram:0001f566  cmp r0,r15
ram:0001f568  be 0x0001f572
ram:0001f56a  movea 0x222,r0,r11
ram:0001f56e  jr 0x0001f754
ram:0001f572  LAB_ram_0001f572: movhi 0x108,r0,r13
ram:0001f576  ld.w 0x3b1c[r13],r13
ram:0001f57a  ld.w 0x4[r13],r14
ram:0001f57e  add 0x1,r14
ram:0001f580  ld.bu 0x0[r14],r10
ram:0001f584  cmp 0x1,r10
ram:0001f586  bnc 0x0001f58c
ram:0001f588  jr 0x0001f728
ram:0001f58c  LAB_ram_0001f58c: be 0x0001f59c
ram:0001f58e  cmp 0x3,r10
ram:0001f590  bc 0x0001f640
ram:0001f592  bne 0x0001f598
ram:0001f594  jr 0x0001f6e2
ram:0001f598  LAB_ram_0001f598: jr 0x0001f728
ram:0001f59c  LAB_ram_0001f59c: movhi 0x108,r0,r12
ram:0001f5a0  ld.bu 0x3b42[r12],r12
ram:0001f5a4  cmp r0,r12
ram:0001f5a6  bne 0x0001f5b0
ram:0001f5a8  movea 0x222,r0,r11
ram:0001f5ac  jr 0x0001f754
ram:0001f5b0  LAB_ram_0001f5b0: jarl 0x00040fec,lp
ram:0001f5b4  mov r10,r11
ram:0001f5b6  mov r11,r12
ram:0001f5b8  mov r12,r11
ram:0001f5ba  cmp r0,r11
ram:0001f5bc  bne 0x0001f61c
ram:0001f5be  mov 0x1,r10
ram:0001f5c0  movhi 0x108,r0,r1
ram:0001f5c4  st.b r10,0x3b4e[r1]
ram:0001f5c8  movea 0x1f9,r0,r17
ram:0001f5cc  movhi 0x108,r0,r1
ram:0001f5d0  st.h r17,0x3b32[r1]
ram:0001f5d4  movhi 0x108,r0,r1
ram:0001f5d8  st.b r0,0x3b4f[r1]
ram:0001f5dc  movhi 0x108,r0,r16
ram:0001f5e0  ld.w 0x3b5c[r16],r16
ram:0001f5e4  movhi 0x108,r0,r15
ram:0001f5e8  ld.w 0x3b1c[r15],r15
ram:0001f5ec  ld.w 0x4[r15],r14
ram:0001f5f0  ld.bu 0x0[r14],r13
ram:0001f5f4  ori 0x40,r13,r12
ram:0001f5f8  mov r12,r11
ram:0001f5fa  zxb r11
ram:0001f5fc  st.b r11,0x0[r16]
ram:0001f600  mov 0x1,r10
ram:0001f602  movhi 0x108,r0,r1
ram:0001f606  st.h r10,0x3b60[r1]
ram:0001f60a  mov 0x1,r17
ram:0001f60c  movhi 0x108,r0,r1
ram:0001f610  st.b r17,0x3b67[r1]
ram:0001f614  movea 0x300,r0,r11
ram:0001f618  jr 0x0001f754
ram:0001f61c  LAB_ram_0001f61c: mov r12,r16
ram:0001f61e  addi -0x78,r16,r0
ram:0001f622  bne 0x0001f62c
ram:0001f624  movea 0x400,r0,r11
ram:0001f628  jr 0x0001f754
ram:0001f62c  LAB_ram_0001f62c: mov r12,r15
ram:0001f62e  ori 0x200,r15,r14
ram:0001f632  mov r14,r13
ram:0001f634  zxh r13
ram:0001f636  mov r13,r12
ram:0001f638  mov r12,r11
ram:0001f63a  zxh r11
ram:0001f63c  jr 0x0001f754
ram:0001f640  LAB_ram_0001f640: movhi 0x108,r0,r11
ram:0001f644  ld.bu 0x3b42[r11],r11
ram:0001f648  cmp r0,r11
ram:0001f64a  bne 0x0001f654
ram:0001f64c  movea 0x222,r0,r11
ram:0001f650  jr 0x0001f754
ram:0001f654  LAB_ram_0001f654: jarl 0x0003e802,lp
ram:0001f658  mov r10,r11
ram:0001f65a  zxb r11
ram:0001f65c  mov r11,r12
ram:0001f65e  mov r12,r10
ram:0001f660  cmp r0,r10
ram:0001f662  bne 0x0001f6c2
ram:0001f664  mov 0x1,r17
ram:0001f666  movhi 0x108,r0,r1
ram:0001f66a  st.b r17,0x3b4e[r1]
ram:0001f66e  movea 0x1f9,r0,r16
ram:0001f672  movhi 0x108,r0,r1
ram:0001f676  st.h r16,0x3b32[r1]
ram:0001f67a  mov 0x1,r15
ram:0001f67c  movhi 0x108,r0,r1
ram:0001f680  st.b r15,0x3b4f[r1]
ram:0001f684  movhi 0x108,r0,r14
ram:0001f688  ld.w 0x3b5c[r14],r14
ram:0001f68c  movhi 0x108,r0,r13
ram:0001f690  ld.w 0x3b1c[r13],r13
ram:0001f694  ld.w 0x4[r13],r12
ram:0001f698  ld.bu 0x0[r12],r11
ram:0001f69c  ori 0x40,r11,r10
ram:0001f6a0  mov r10,r17
ram:0001f6a2  zxb r17
ram:0001f6a4  st.b r17,0x0[r14]
ram:0001f6a8  mov 0x1,r16
ram:0001f6aa  movhi 0x108,r0,r1
ram:0001f6ae  st.h r16,0x3b60[r1]
ram:0001f6b2  mov 0x1,r15
ram:0001f6b4  movhi 0x108,r0,r1
ram:0001f6b8  st.b r15,0x3b67[r1]
ram:0001f6bc  movea 0x300,r0,r11
ram:0001f6c0  br 0x0001f754
ram:0001f6c2  LAB_ram_0001f6c2: mov r12,r14
ram:0001f6c4  addi -0x78,r14,r0
ram:0001f6c8  bne 0x0001f6d0
ram:0001f6ca  movea 0x400,r0,r11
ram:0001f6ce  br 0x0001f754
ram:0001f6d0  LAB_ram_0001f6d0: mov r12,r13
ram:0001f6d2  ori 0x200,r13,r12
ram:0001f6d6  mov r12,r11
ram:0001f6d8  zxh r11
ram:0001f6da  mov r11,r10
ram:0001f6dc  mov r10,r11
ram:0001f6de  zxh r11
ram:0001f6e0  br 0x0001f754
ram:0001f6e2  LAB_ram_0001f6e2: movhi 0x108,r0,r17
ram:0001f6e6  ld.bu 0x3b4e[r17],r17
ram:0001f6ea  cmp r0,r17
ram:0001f6ec  bne 0x0001f6f4
ram:0001f6ee  movea 0x222,r0,r11
ram:0001f6f2  br 0x0001f754
ram:0001f6f4  LAB_ram_0001f6f4: movhi 0x108,r0,r16
ram:0001f6f8  ld.bu 0x3b4f[r16],r16
ram:0001f6fc  cmp r0,r16
ram:0001f6fe  be 0x0001f70e
ram:0001f700  jarl 0x00040e44,lp
ram:0001f704  mov 0x1,r15
ram:0001f706  movhi 0x108,r0,r1
ram:0001f70a  st.b r15,0x3b4b[r1]
ram:0001f70e  LAB_ram_0001f70e: mov 0x1,r14
ram:0001f710  movhi 0x108,r0,r1
ram:0001f714  st.b r14,0x3b44[r1]
ram:0001f718  mov 0x1,r13
ram:0001f71a  movhi 0x108,r0,r1
ram:0001f71e  st.b r13,0x3b45[r1]
ram:0001f722  movea 0x100,r0,r11
ram:0001f726  br 0x0001f754
ram:0001f728  LAB_ram_0001f728: movhi 0x108,r0,r12
ram:0001f72c  ld.bu 0x3b4e[r12],r12
ram:0001f730  cmp r0,r12
ram:0001f732  be 0x0001f750
ram:0001f734  movhi 0x108,r0,r11
ram:0001f738  ld.bu 0x3b44[r11],r11
ram:0001f73c  cmp r0,r11
ram:0001f73e  bne 0x0001f750
ram:0001f740  movhi 0x108,r0,r1
ram:0001f744  st.b r0,0x3b4e[r1]
ram:0001f748  movhi 0x108,r0,r1
ram:0001f74c  st.b r0,0x3b4f[r1]
ram:0001f750  LAB_ram_0001f750: movea 0x212,r0,r11
ram:0001f754  LAB_ram_0001f754: mov r11,r10
ram:0001f756  ld.w 0x0[sp],lp
ram:0001f75a  add 0x4,sp
ram:0001f75c  jmp [lp]
*/
