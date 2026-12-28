// diag_ls_A9_dtc @ ram:0001f75e  (808 bytes)

/* LS-CAN service A9 */

undefined4 diag_ls_A9_dtc(void)

{
  byte bVar1;
  int iVar2;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  if (*(ushort *)(DAT_ram_01083b1c + 8) < 2) {
    return 0x212;
  }
  bVar1 = *(byte *)(*(int *)(DAT_ram_01083b1c + 4) + 1);
  if (0x7f < bVar1) {
    if (bVar1 == 0x80) {
      if (*(short *)(DAT_ram_01083b1c + 8) != 5) {
        return 0x212;
      }
      local_8 = *(undefined1 *)(*(int *)(DAT_ram_01083b1c + 4) + 2);
      uStack_7 = *(undefined1 *)(*(int *)(DAT_ram_01083b1c + 4) + 3);
      uStack_6 = *(undefined1 *)(*(int *)(DAT_ram_01083b1c + 4) + 4);
      iVar2 = dtc_status_by_code(&local_8);
      if (iVar2 == 0) {
        return 0x231;
      }
      DAT_ram_01083b3f = 1;
      DAT_ram_01083b68 = 5;
      DAT_ram_01083b69 = 0x80;
      DAT_ram_01083b6a = local_8;
      DAT_ram_01083b6b = uStack_7;
      DAT_ram_01083b6c = uStack_6;
      DAT_ram_01083b6d = uStack_5;
      return 0x100;
    }
    if (bVar1 < 0x82) {
      if (*(short *)(DAT_ram_01083b1c + 8) != 3) {
        return 0x212;
      }
      DAT_ram_01083b53 = *(undefined1 *)(*(int *)(DAT_ram_01083b1c + 4) + 2);
      iVar2 = dtc_first(&DAT_ram_01083b3c,DAT_ram_01083b53,&local_8);
      if (iVar2 == 0) {
        DAT_ram_01083b6a = 0;
        DAT_ram_01083b6b = 0;
        DAT_ram_01083b6c = 0;
        DAT_ram_01083b6d = 0x1e;
      }
      else {
        DAT_ram_01083b6a = local_8;
        DAT_ram_01083b6b = uStack_7;
        DAT_ram_01083b6c = uStack_6;
        DAT_ram_01083b6d = uStack_5;
      }
      DAT_ram_01083b4c = iVar2 != 0;
      DAT_ram_01083b3f = 1;
      DAT_ram_01083b68 = 5;
      DAT_ram_01083b69 = 0x81;
      return 0x100;
    }
    if (bVar1 == 0x82) {
      if (*(short *)(DAT_ram_01083b1c + 8) != 3) {
        return 0x212;
      }
      if (*(char *)(*(int *)(DAT_ram_01083b1c + 4) + 2) == '\0') {
        DAT_ram_01083b47 = 0;
        DAT_ram_01083b69 = 0x82;
        DAT_ram_01083b6a = 0;
        DAT_ram_01083b6b = 0;
        DAT_ram_01083b68 = 3;
        DAT_ram_01083b3f = 1;
      }
      else {
        if (DAT_ram_01083b47 == '\0') {
          DAT_ram_01083b3a = 0;
        }
        DAT_ram_01083b47 = 1;
        DAT_ram_01083b48 = 1;
        DAT_ram_01083b32 = 0x1f9;
        DAT_ram_01083b54 = *(undefined1 *)(*(int *)(DAT_ram_01083b1c + 4) + 2);
      }
      return 0x100;
    }
  }
  return 0x212;
}


/* ---- disassembly ----
ram:0001f75e  add -0x8,sp
ram:0001f760  st.w lp,0x4[sp]
ram:0001f764  movhi 0x108,r0,r17
ram:0001f768  ld.w 0x3b1c[r17],r17
ram:0001f76c  ld.hu 0x8[r17],r16
ram:0001f770  cmp 0x1,r16
ram:0001f772  bh 0x0001f77c
ram:0001f774  movea 0x212,r0,r11
ram:0001f778  jr 0x0001fa7c
ram:0001f77c  LAB_ram_0001f77c: movhi 0x108,r0,r14
ram:0001f780  ld.w 0x3b1c[r14],r14
ram:0001f784  ld.w 0x4[r14],r15
ram:0001f788  add 0x1,r15
ram:0001f78a  ld.bu 0x0[r15],r10
ram:0001f78e  movea 0x80,r0,r18
ram:0001f792  cmp r18,r10
ram:0001f794  bnc 0x0001f79a
ram:0001f796  jr 0x0001fa78
ram:0001f79a  LAB_ram_0001f79a: be 0x0001f7ae
ram:0001f79c  movea 0x82,r0,r18
ram:0001f7a0  cmp r18,r10
ram:0001f7a2  bc 0x0001f88e
ram:0001f7a4  bne 0x0001f7aa
ram:0001f7a6  jr 0x0001f9b2
ram:0001f7aa  LAB_ram_0001f7aa: jr 0x0001fa78
ram:0001f7ae  LAB_ram_0001f7ae: movhi 0x108,r0,r13
ram:0001f7b2  ld.w 0x3b1c[r13],r13
ram:0001f7b6  ld.hu 0x8[r13],r12
ram:0001f7ba  cmp 0x5,r12
ram:0001f7bc  be 0x0001f7c6
ram:0001f7be  movea 0x212,r0,r11
ram:0001f7c2  jr 0x0001fa7c
ram:0001f7c6  LAB_ram_0001f7c6: movhi 0x108,r0,r10
ram:0001f7ca  ld.w 0x3b1c[r10],r10
ram:0001f7ce  ld.w 0x4[r10],r11
ram:0001f7d2  add 0x2,r11
ram:0001f7d4  ld.bu 0x0[r11],r17
ram:0001f7d8  st.b r17,0x0[sp]
ram:0001f7dc  movhi 0x108,r0,r15
ram:0001f7e0  ld.w 0x3b1c[r15],r15
ram:0001f7e4  ld.w 0x4[r15],r16
ram:0001f7e8  add 0x3,r16
ram:0001f7ea  ld.bu 0x0[r16],r14
ram:0001f7ee  st.b r14,0x1[sp]
ram:0001f7f2  movhi 0x108,r0,r12
ram:0001f7f6  ld.w 0x3b1c[r12],r12
ram:0001f7fa  ld.w 0x4[r12],r13
ram:0001f7fe  add 0x4,r13
ram:0001f800  ld.bu 0x0[r13],r11
ram:0001f804  st.b r11,0x2[sp]
ram:0001f808  movea 0x0,sp,r6
ram:0001f80c  jarl 0x0001e53e,lp
ram:0001f810  mov r10,r11
ram:0001f812  cmp r0,r11
ram:0001f814  bne 0x0001f81e
ram:0001f816  movea 0x231,r0,r11
ram:0001f81a  jr 0x0001fa7c
ram:0001f81e  LAB_ram_0001f81e: movea 0x80,r0,r10
ram:0001f822  movhi 0x108,r0,r1
ram:0001f826  st.b r10,0x3b69[r1]
ram:0001f82a  mov 0x1083b69,r16
ram:0001f830  addi 0x1,r16,r17
ram:0001f834  ld.bu 0x0[sp],r15
ram:0001f838  st.b r15,0x0[r17]
ram:0001f83c  mov 0x1083b69,r13
ram:0001f842  addi 0x2,r13,r14
ram:0001f846  ld.bu 0x1[sp],r12
ram:0001f84a  st.b r12,0x0[r14]
ram:0001f84e  mov 0x1083b69,r10
ram:0001f854  addi 0x3,r10,r11
ram:0001f858  ld.bu 0x2[sp],r17
ram:0001f85c  st.b r17,0x0[r11]
ram:0001f860  mov 0x1083b69,r15
ram:0001f866  addi 0x4,r15,r16
ram:0001f86a  ld.bu 0x3[sp],r14
ram:0001f86e  st.b r14,0x0[r16]
ram:0001f872  mov 0x5,r13
ram:0001f874  movhi 0x108,r0,r1
ram:0001f878  st.b r13,0x3b68[r1]
ram:0001f87c  mov 0x1,r12
ram:0001f87e  movhi 0x108,r0,r1
ram:0001f882  st.b r12,0x3b3f[r1]
ram:0001f886  movea 0x100,r0,r11
ram:0001f88a  jr 0x0001fa7c
ram:0001f88e  LAB_ram_0001f88e: movhi 0x108,r0,r11
ram:0001f892  ld.w 0x3b1c[r11],r11
ram:0001f896  ld.hu 0x8[r11],r10
ram:0001f89a  cmp 0x3,r10
ram:0001f89c  be 0x0001f8a6
ram:0001f89e  movea 0x212,r0,r11
ram:0001f8a2  jr 0x0001fa7c
ram:0001f8a6  LAB_ram_0001f8a6: movhi 0x108,r0,r16
ram:0001f8aa  ld.w 0x3b1c[r16],r16
ram:0001f8ae  ld.w 0x4[r16],r17
ram:0001f8b2  add 0x2,r17
ram:0001f8b4  ld.bu 0x0[r17],r15
ram:0001f8b8  movhi 0x108,r0,r1
ram:0001f8bc  st.b r15,0x3b53[r1]
ram:0001f8c0  movhi 0x108,r0,r14
ram:0001f8c4  ld.bu 0x3b53[r14],r14
ram:0001f8c8  mov r14,r7
ram:0001f8ca  mov 0x1083b3c,r6
ram:0001f8d0  movea 0x0,sp,r8
ram:0001f8d4  jarl 0x0001e5dc,lp
ram:0001f8d8  mov r10,r11
ram:0001f8da  cmp r0,r11
ram:0001f8dc  be 0x0001f948
ram:0001f8de  movea 0x81,r0,r13
ram:0001f8e2  movhi 0x108,r0,r1
ram:0001f8e6  st.b r13,0x3b69[r1]
ram:0001f8ea  mov 0x1083b69,r11
ram:0001f8f0  addi 0x1,r11,r12
ram:0001f8f4  ld.bu 0x0[sp],r10
ram:0001f8f8  st.b r10,0x0[r12]
ram:0001f8fc  mov 0x1083b69,r16
ram:0001f902  addi 0x2,r16,r17
ram:0001f906  ld.bu 0x1[sp],r15
ram:0001f90a  st.b r15,0x0[r17]
ram:0001f90e  mov 0x1083b69,r13
ram:0001f914  addi 0x3,r13,r14
ram:0001f918  ld.bu 0x2[sp],r12
ram:0001f91c  st.b r12,0x0[r14]
ram:0001f920  mov 0x1083b69,r10
ram:0001f926  addi 0x4,r10,r11
ram:0001f92a  ld.bu 0x3[sp],r17
ram:0001f92e  st.b r17,0x0[r11]
ram:0001f932  mov 0x5,r16
ram:0001f934  movhi 0x108,r0,r1
ram:0001f938  st.b r16,0x3b68[r1]
ram:0001f93c  mov 0x1,r15
ram:0001f93e  movhi 0x108,r0,r1
ram:0001f942  st.b r15,0x3b4c[r1]
ram:0001f946  br 0x0001f9a2
ram:0001f948  LAB_ram_0001f948: movea 0x81,r0,r14
ram:0001f94c  movhi 0x108,r0,r1
ram:0001f950  st.b r14,0x3b69[r1]
ram:0001f954  mov 0x1083b69,r12
ram:0001f95a  addi 0x1,r12,r13
ram:0001f95e  st.b r0,0x0[r13]
ram:0001f962  mov 0x1083b69,r10
ram:0001f968  addi 0x2,r10,r11
ram:0001f96c  st.b r0,0x0[r11]
ram:0001f970  mov 0x1083b69,r16
ram:0001f976  addi 0x3,r16,r17
ram:0001f97a  st.b r0,0x0[r17]
ram:0001f97e  mov 0x1083b69,r14
ram:0001f984  addi 0x4,r14,r15
ram:0001f988  movea 0x1e,r0,r13
ram:0001f98c  st.b r13,0x0[r15]
ram:0001f990  mov 0x5,r12
ram:0001f992  movhi 0x108,r0,r1
ram:0001f996  st.b r12,0x3b68[r1]
ram:0001f99a  movhi 0x108,r0,r1
ram:0001f99e  st.b r0,0x3b4c[r1]
ram:0001f9a2  LAB_ram_0001f9a2: mov 0x1,r11
ram:0001f9a4  movhi 0x108,r0,r1
ram:0001f9a8  st.b r11,0x3b3f[r1]
ram:0001f9ac  movea 0x100,r0,r11
ram:0001f9b0  br 0x0001fa7c
ram:0001f9b2  LAB_ram_0001f9b2: movhi 0x108,r0,r10
ram:0001f9b6  ld.w 0x3b1c[r10],r10
ram:0001f9ba  ld.hu 0x8[r10],r17
ram:0001f9be  cmp 0x3,r17
ram:0001f9c0  be 0x0001f9c8
ram:0001f9c2  movea 0x212,r0,r11
ram:0001f9c6  br 0x0001fa7c
ram:0001f9c8  LAB_ram_0001f9c8: movhi 0x108,r0,r15
ram:0001f9cc  ld.w 0x3b1c[r15],r15
ram:0001f9d0  ld.w 0x4[r15],r16
ram:0001f9d4  add 0x2,r16
ram:0001f9d6  ld.bu 0x0[r16],r14
ram:0001f9da  cmp r0,r14
ram:0001f9dc  be 0x0001fa2e
ram:0001f9de  movhi 0x108,r0,r13
ram:0001f9e2  ld.bu 0x3b47[r13],r13
ram:0001f9e6  cmp r0,r13
ram:0001f9e8  bne 0x0001f9f2
ram:0001f9ea  movhi 0x108,r0,r1
ram:0001f9ee  st.h r0,0x3b3a[r1]
ram:0001f9f2  LAB_ram_0001f9f2: mov 0x1,r12
ram:0001f9f4  movhi 0x108,r0,r1
ram:0001f9f8  st.b r12,0x3b47[r1]
ram:0001f9fc  mov 0x1,r11
ram:0001f9fe  movhi 0x108,r0,r1
ram:0001fa02  st.b r11,0x3b48[r1]
ram:0001fa06  movea 0x1f9,r0,r10
ram:0001fa0a  movhi 0x108,r0,r1
ram:0001fa0e  st.h r10,0x3b32[r1]
ram:0001fa12  movhi 0x108,r0,r16
ram:0001fa16  ld.w 0x3b1c[r16],r16
ram:0001fa1a  ld.w 0x4[r16],r17
ram:0001fa1e  add 0x2,r17
ram:0001fa20  ld.bu 0x0[r17],r15
ram:0001fa24  movhi 0x108,r0,r1
ram:0001fa28  st.b r15,0x3b54[r1]
ram:0001fa2c  br 0x0001fa72
ram:0001fa2e  LAB_ram_0001fa2e: movhi 0x108,r0,r1
ram:0001fa32  st.b r0,0x3b47[r1]
ram:0001fa36  movea 0x82,r0,r14
ram:0001fa3a  movhi 0x108,r0,r1
ram:0001fa3e  st.b r14,0x3b69[r1]
ram:0001fa42  mov 0x1083b69,r12
ram:0001fa48  addi 0x1,r12,r13
ram:0001fa4c  st.b r0,0x0[r13]
ram:0001fa50  mov 0x1083b69,r10
ram:0001fa56  addi 0x2,r10,r11
ram:0001fa5a  st.b r0,0x0[r11]
ram:0001fa5e  mov 0x3,r17
ram:0001fa60  movhi 0x108,r0,r1
ram:0001fa64  st.b r17,0x3b68[r1]
ram:0001fa68  mov 0x1,r16
ram:0001fa6a  movhi 0x108,r0,r1
ram:0001fa6e  st.b r16,0x3b3f[r1]
ram:0001fa72  LAB_ram_0001fa72: movea 0x100,r0,r11
ram:0001fa76  br 0x0001fa7c
ram:0001fa78  LAB_ram_0001fa78: movea 0x212,r0,r11
ram:0001fa7c  LAB_ram_0001fa7c: mov r11,r10
ram:0001fa7e  ld.w 0x4[sp],lp
ram:0001fa82  add 0x8,sp
ram:0001fa84  jmp [lp]
*/
