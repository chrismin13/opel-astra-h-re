// FUN_ram_0001f6b6 @ ram:0001f6b6  (808 bytes)

undefined4 FUN_ram_0001f6b6(void)

{
  byte bVar1;
  int iVar2;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  if (*(ushort *)(DAT_ram_01003334 + 8) < 2) {
    return 0x212;
  }
  bVar1 = *(byte *)(*(int *)(DAT_ram_01003334 + 4) + 1);
  if (0x7f < bVar1) {
    if (bVar1 == 0x80) {
      if (*(short *)(DAT_ram_01003334 + 8) != 5) {
        return 0x212;
      }
      local_8 = *(undefined1 *)(*(int *)(DAT_ram_01003334 + 4) + 2);
      uStack_7 = *(undefined1 *)(*(int *)(DAT_ram_01003334 + 4) + 3);
      uStack_6 = *(undefined1 *)(*(int *)(DAT_ram_01003334 + 4) + 4);
      iVar2 = FUN_ram_0001e496(&local_8);
      if (iVar2 == 0) {
        return 0x231;
      }
      DAT_ram_01003357 = 1;
      DAT_ram_01003380 = 5;
      DAT_ram_01003381 = 0x80;
      DAT_ram_01003382 = local_8;
      DAT_ram_01003383 = uStack_7;
      DAT_ram_01003384 = uStack_6;
      DAT_ram_01003385 = uStack_5;
      return 0x100;
    }
    if (bVar1 < 0x82) {
      if (*(short *)(DAT_ram_01003334 + 8) != 3) {
        return 0x212;
      }
      DAT_ram_0100336b = *(undefined1 *)(*(int *)(DAT_ram_01003334 + 4) + 2);
      iVar2 = FUN_ram_0001e534(&DAT_ram_01003354,DAT_ram_0100336b,&local_8);
      if (iVar2 == 0) {
        DAT_ram_01003382 = 0;
        DAT_ram_01003383 = 0;
        DAT_ram_01003384 = 0;
        DAT_ram_01003385 = 0x1e;
      }
      else {
        DAT_ram_01003382 = local_8;
        DAT_ram_01003383 = uStack_7;
        DAT_ram_01003384 = uStack_6;
        DAT_ram_01003385 = uStack_5;
      }
      DAT_ram_01003364 = iVar2 != 0;
      DAT_ram_01003357 = 1;
      DAT_ram_01003380 = 5;
      DAT_ram_01003381 = 0x81;
      return 0x100;
    }
    if (bVar1 == 0x82) {
      if (*(short *)(DAT_ram_01003334 + 8) != 3) {
        return 0x212;
      }
      if (*(char *)(*(int *)(DAT_ram_01003334 + 4) + 2) == '\0') {
        DAT_ram_0100335f = 0;
        DAT_ram_01003381 = 0x82;
        DAT_ram_01003382 = 0;
        DAT_ram_01003383 = 0;
        DAT_ram_01003380 = 3;
        DAT_ram_01003357 = 1;
      }
      else {
        if (DAT_ram_0100335f == '\0') {
          DAT_ram_01003352 = 0;
        }
        DAT_ram_0100335f = 1;
        DAT_ram_01003360 = 1;
        DAT_ram_0100334a = 0x1f9;
        DAT_ram_0100336c = *(undefined1 *)(*(int *)(DAT_ram_01003334 + 4) + 2);
      }
      return 0x100;
    }
  }
  return 0x212;
}


/* ---- disassembly ----
ram:0001f6b6  add -0x8,sp
ram:0001f6b8  st.w lp,0x4[sp]
ram:0001f6bc  movhi 0x100,r0,r17
ram:0001f6c0  ld.w 0x3334[r17],r17
ram:0001f6c4  ld.hu 0x8[r17],r16
ram:0001f6c8  cmp 0x1,r16
ram:0001f6ca  bh 0x0001f6d4
ram:0001f6cc  movea 0x212,r0,r11
ram:0001f6d0  jr 0x0001f9d4
ram:0001f6d4  LAB_ram_0001f6d4: movhi 0x100,r0,r14
ram:0001f6d8  ld.w 0x3334[r14],r14
ram:0001f6dc  ld.w 0x4[r14],r15
ram:0001f6e0  add 0x1,r15
ram:0001f6e2  ld.bu 0x0[r15],r10
ram:0001f6e6  movea 0x80,r0,r18
ram:0001f6ea  cmp r18,r10
ram:0001f6ec  bnc 0x0001f6f2
ram:0001f6ee  jr 0x0001f9d0
ram:0001f6f2  LAB_ram_0001f6f2: be 0x0001f706
ram:0001f6f4  movea 0x82,r0,r18
ram:0001f6f8  cmp r18,r10
ram:0001f6fa  bc 0x0001f7e6
ram:0001f6fc  bne 0x0001f702
ram:0001f6fe  jr 0x0001f90a
ram:0001f702  LAB_ram_0001f702: jr 0x0001f9d0
ram:0001f706  LAB_ram_0001f706: movhi 0x100,r0,r13
ram:0001f70a  ld.w 0x3334[r13],r13
ram:0001f70e  ld.hu 0x8[r13],r12
ram:0001f712  cmp 0x5,r12
ram:0001f714  be 0x0001f71e
ram:0001f716  movea 0x212,r0,r11
ram:0001f71a  jr 0x0001f9d4
ram:0001f71e  LAB_ram_0001f71e: movhi 0x100,r0,r10
ram:0001f722  ld.w 0x3334[r10],r10
ram:0001f726  ld.w 0x4[r10],r11
ram:0001f72a  add 0x2,r11
ram:0001f72c  ld.bu 0x0[r11],r17
ram:0001f730  st.b r17,0x0[sp]
ram:0001f734  movhi 0x100,r0,r15
ram:0001f738  ld.w 0x3334[r15],r15
ram:0001f73c  ld.w 0x4[r15],r16
ram:0001f740  add 0x3,r16
ram:0001f742  ld.bu 0x0[r16],r14
ram:0001f746  st.b r14,0x1[sp]
ram:0001f74a  movhi 0x100,r0,r12
ram:0001f74e  ld.w 0x3334[r12],r12
ram:0001f752  ld.w 0x4[r12],r13
ram:0001f756  add 0x4,r13
ram:0001f758  ld.bu 0x0[r13],r11
ram:0001f75c  st.b r11,0x2[sp]
ram:0001f760  movea 0x0,sp,r6
ram:0001f764  jarl 0x0001e496,lp
ram:0001f768  mov r10,r11
ram:0001f76a  cmp r0,r11
ram:0001f76c  bne 0x0001f776
ram:0001f76e  movea 0x231,r0,r11
ram:0001f772  jr 0x0001f9d4
ram:0001f776  LAB_ram_0001f776: movea 0x80,r0,r10
ram:0001f77a  movhi 0x100,r0,r1
ram:0001f77e  st.b r10,0x3381[r1]
ram:0001f782  mov 0x1003381,r16
ram:0001f788  addi 0x1,r16,r17
ram:0001f78c  ld.bu 0x0[sp],r15
ram:0001f790  st.b r15,0x0[r17]
ram:0001f794  mov 0x1003381,r13
ram:0001f79a  addi 0x2,r13,r14
ram:0001f79e  ld.bu 0x1[sp],r12
ram:0001f7a2  st.b r12,0x0[r14]
ram:0001f7a6  mov 0x1003381,r10
ram:0001f7ac  addi 0x3,r10,r11
ram:0001f7b0  ld.bu 0x2[sp],r17
ram:0001f7b4  st.b r17,0x0[r11]
ram:0001f7b8  mov 0x1003381,r15
ram:0001f7be  addi 0x4,r15,r16
ram:0001f7c2  ld.bu 0x3[sp],r14
ram:0001f7c6  st.b r14,0x0[r16]
ram:0001f7ca  mov 0x5,r13
ram:0001f7cc  movhi 0x100,r0,r1
ram:0001f7d0  st.b r13,0x3380[r1]
ram:0001f7d4  mov 0x1,r12
ram:0001f7d6  movhi 0x100,r0,r1
ram:0001f7da  st.b r12,0x3357[r1]
ram:0001f7de  movea 0x100,r0,r11
ram:0001f7e2  jr 0x0001f9d4
ram:0001f7e6  LAB_ram_0001f7e6: movhi 0x100,r0,r11
ram:0001f7ea  ld.w 0x3334[r11],r11
ram:0001f7ee  ld.hu 0x8[r11],r10
ram:0001f7f2  cmp 0x3,r10
ram:0001f7f4  be 0x0001f7fe
ram:0001f7f6  movea 0x212,r0,r11
ram:0001f7fa  jr 0x0001f9d4
ram:0001f7fe  LAB_ram_0001f7fe: movhi 0x100,r0,r16
ram:0001f802  ld.w 0x3334[r16],r16
ram:0001f806  ld.w 0x4[r16],r17
ram:0001f80a  add 0x2,r17
ram:0001f80c  ld.bu 0x0[r17],r15
ram:0001f810  movhi 0x100,r0,r1
ram:0001f814  st.b r15,0x336b[r1]
ram:0001f818  movhi 0x100,r0,r14
ram:0001f81c  ld.bu 0x336b[r14],r14
ram:0001f820  mov r14,r7
ram:0001f822  mov 0x1003354,r6
ram:0001f828  movea 0x0,sp,r8
ram:0001f82c  jarl 0x0001e534,lp
ram:0001f830  mov r10,r11
ram:0001f832  cmp r0,r11
ram:0001f834  be 0x0001f8a0
ram:0001f836  movea 0x81,r0,r13
ram:0001f83a  movhi 0x100,r0,r1
ram:0001f83e  st.b r13,0x3381[r1]
ram:0001f842  mov 0x1003381,r11
ram:0001f848  addi 0x1,r11,r12
ram:0001f84c  ld.bu 0x0[sp],r10
ram:0001f850  st.b r10,0x0[r12]
ram:0001f854  mov 0x1003381,r16
ram:0001f85a  addi 0x2,r16,r17
ram:0001f85e  ld.bu 0x1[sp],r15
ram:0001f862  st.b r15,0x0[r17]
ram:0001f866  mov 0x1003381,r13
ram:0001f86c  addi 0x3,r13,r14
ram:0001f870  ld.bu 0x2[sp],r12
ram:0001f874  st.b r12,0x0[r14]
ram:0001f878  mov 0x1003381,r10
ram:0001f87e  addi 0x4,r10,r11
ram:0001f882  ld.bu 0x3[sp],r17
ram:0001f886  st.b r17,0x0[r11]
ram:0001f88a  mov 0x5,r16
ram:0001f88c  movhi 0x100,r0,r1
ram:0001f890  st.b r16,0x3380[r1]
ram:0001f894  mov 0x1,r15
ram:0001f896  movhi 0x100,r0,r1
ram:0001f89a  st.b r15,0x3364[r1]
ram:0001f89e  br 0x0001f8fa
ram:0001f8a0  LAB_ram_0001f8a0: movea 0x81,r0,r14
ram:0001f8a4  movhi 0x100,r0,r1
ram:0001f8a8  st.b r14,0x3381[r1]
ram:0001f8ac  mov 0x1003381,r12
ram:0001f8b2  addi 0x1,r12,r13
ram:0001f8b6  st.b r0,0x0[r13]
ram:0001f8ba  mov 0x1003381,r10
ram:0001f8c0  addi 0x2,r10,r11
ram:0001f8c4  st.b r0,0x0[r11]
ram:0001f8c8  mov 0x1003381,r16
ram:0001f8ce  addi 0x3,r16,r17
ram:0001f8d2  st.b r0,0x0[r17]
ram:0001f8d6  mov 0x1003381,r14
ram:0001f8dc  addi 0x4,r14,r15
ram:0001f8e0  movea 0x1e,r0,r13
ram:0001f8e4  st.b r13,0x0[r15]
ram:0001f8e8  mov 0x5,r12
ram:0001f8ea  movhi 0x100,r0,r1
ram:0001f8ee  st.b r12,0x3380[r1]
ram:0001f8f2  movhi 0x100,r0,r1
ram:0001f8f6  st.b r0,0x3364[r1]
ram:0001f8fa  LAB_ram_0001f8fa: mov 0x1,r11
ram:0001f8fc  movhi 0x100,r0,r1
ram:0001f900  st.b r11,0x3357[r1]
ram:0001f904  movea 0x100,r0,r11
ram:0001f908  br 0x0001f9d4
ram:0001f90a  LAB_ram_0001f90a: movhi 0x100,r0,r10
ram:0001f90e  ld.w 0x3334[r10],r10
ram:0001f912  ld.hu 0x8[r10],r17
ram:0001f916  cmp 0x3,r17
ram:0001f918  be 0x0001f920
ram:0001f91a  movea 0x212,r0,r11
ram:0001f91e  br 0x0001f9d4
ram:0001f920  LAB_ram_0001f920: movhi 0x100,r0,r15
ram:0001f924  ld.w 0x3334[r15],r15
ram:0001f928  ld.w 0x4[r15],r16
ram:0001f92c  add 0x2,r16
ram:0001f92e  ld.bu 0x0[r16],r14
ram:0001f932  cmp r0,r14
ram:0001f934  be 0x0001f986
ram:0001f936  movhi 0x100,r0,r13
ram:0001f93a  ld.bu 0x335f[r13],r13
ram:0001f93e  cmp r0,r13
ram:0001f940  bne 0x0001f94a
ram:0001f942  movhi 0x100,r0,r1
ram:0001f946  st.h r0,0x3352[r1]
ram:0001f94a  LAB_ram_0001f94a: mov 0x1,r12
ram:0001f94c  movhi 0x100,r0,r1
ram:0001f950  st.b r12,0x335f[r1]
ram:0001f954  mov 0x1,r11
ram:0001f956  movhi 0x100,r0,r1
ram:0001f95a  st.b r11,0x3360[r1]
ram:0001f95e  movea 0x1f9,r0,r10
ram:0001f962  movhi 0x100,r0,r1
ram:0001f966  st.h r10,0x334a[r1]
ram:0001f96a  movhi 0x100,r0,r16
ram:0001f96e  ld.w 0x3334[r16],r16
ram:0001f972  ld.w 0x4[r16],r17
ram:0001f976  add 0x2,r17
ram:0001f978  ld.bu 0x0[r17],r15
ram:0001f97c  movhi 0x100,r0,r1
ram:0001f980  st.b r15,0x336c[r1]
ram:0001f984  br 0x0001f9ca
ram:0001f986  LAB_ram_0001f986: movhi 0x100,r0,r1
ram:0001f98a  st.b r0,0x335f[r1]
ram:0001f98e  movea 0x82,r0,r14
ram:0001f992  movhi 0x100,r0,r1
ram:0001f996  st.b r14,0x3381[r1]
ram:0001f99a  mov 0x1003381,r12
ram:0001f9a0  addi 0x1,r12,r13
ram:0001f9a4  st.b r0,0x0[r13]
ram:0001f9a8  mov 0x1003381,r10
ram:0001f9ae  addi 0x2,r10,r11
ram:0001f9b2  st.b r0,0x0[r11]
ram:0001f9b6  mov 0x3,r17
ram:0001f9b8  movhi 0x100,r0,r1
ram:0001f9bc  st.b r17,0x3380[r1]
ram:0001f9c0  mov 0x1,r16
ram:0001f9c2  movhi 0x100,r0,r1
ram:0001f9c6  st.b r16,0x3357[r1]
ram:0001f9ca  LAB_ram_0001f9ca: movea 0x100,r0,r11
ram:0001f9ce  br 0x0001f9d4
ram:0001f9d0  LAB_ram_0001f9d0: movea 0x212,r0,r11
ram:0001f9d4  LAB_ram_0001f9d4: mov r11,r10
ram:0001f9d6  ld.w 0x4[sp],lp
ram:0001f9da  add 0x8,sp
ram:0001f9dc  jmp [lp]
*/
