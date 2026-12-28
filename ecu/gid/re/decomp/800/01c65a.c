// diag_A9_dtc @ ram:0001c65a  (808 bytes)

/* SID A9 handler */

undefined4 diag_A9_dtc(void)

{
  byte bVar1;
  int iVar2;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  if (*(ushort *)(DAT_ram_0100314c + 8) < 2) {
    return 0x212;
  }
  bVar1 = *(byte *)(*(int *)(DAT_ram_0100314c + 4) + 1);
  if (0x7f < bVar1) {
    if (bVar1 == 0x80) {
      if (*(short *)(DAT_ram_0100314c + 8) != 5) {
        return 0x212;
      }
      local_8 = *(undefined1 *)(*(int *)(DAT_ram_0100314c + 4) + 2);
      uStack_7 = *(undefined1 *)(*(int *)(DAT_ram_0100314c + 4) + 3);
      uStack_6 = *(undefined1 *)(*(int *)(DAT_ram_0100314c + 4) + 4);
      iVar2 = FUN_ram_0001e496(&local_8);
      if (iVar2 == 0) {
        return 0x231;
      }
      DAT_ram_01003170 = 1;
      DAT_ram_010031e8 = 5;
      DAT_ram_010031e9 = 0x80;
      DAT_ram_010031ea = local_8;
      DAT_ram_010031eb = uStack_7;
      DAT_ram_010031ec = uStack_6;
      DAT_ram_010031ed = uStack_5;
      return 0x100;
    }
    if (bVar1 < 0x82) {
      if (*(short *)(DAT_ram_0100314c + 8) != 3) {
        return 0x212;
      }
      DAT_ram_01003184 = *(undefined1 *)(*(int *)(DAT_ram_0100314c + 4) + 2);
      iVar2 = FUN_ram_0001e534(&DAT_ram_0100316c,DAT_ram_01003184,&local_8);
      if (iVar2 == 0) {
        DAT_ram_010031ea = 0;
        DAT_ram_010031eb = 0;
        DAT_ram_010031ec = 0;
        DAT_ram_010031ed = 0x1e;
      }
      else {
        DAT_ram_010031ea = local_8;
        DAT_ram_010031eb = uStack_7;
        DAT_ram_010031ec = uStack_6;
        DAT_ram_010031ed = uStack_5;
      }
      DAT_ram_0100317d = iVar2 != 0;
      DAT_ram_01003170 = 1;
      DAT_ram_010031e8 = 5;
      DAT_ram_010031e9 = 0x81;
      return 0x100;
    }
    if (bVar1 == 0x82) {
      if (*(short *)(DAT_ram_0100314c + 8) != 3) {
        return 0x212;
      }
      if (*(char *)(*(int *)(DAT_ram_0100314c + 4) + 2) == '\0') {
        DAT_ram_01003178 = 0;
        DAT_ram_010031e9 = 0x82;
        DAT_ram_010031ea = 0;
        DAT_ram_010031eb = 0;
        DAT_ram_010031e8 = 3;
        DAT_ram_01003170 = 1;
      }
      else {
        if (DAT_ram_01003178 == '\0') {
          DAT_ram_0100316a = 0;
        }
        DAT_ram_01003178 = 1;
        DAT_ram_01003179 = 1;
        DAT_ram_01003162 = 0x1f9;
        DAT_ram_01003185 = *(undefined1 *)(*(int *)(DAT_ram_0100314c + 4) + 2);
      }
      return 0x100;
    }
  }
  return 0x212;
}


/* ---- disassembly ----
ram:0001c65a  add -0x8,sp
ram:0001c65c  st.w lp,0x4[sp]
ram:0001c660  movhi 0x100,r0,r17
ram:0001c664  ld.w 0x314c[r17],r17
ram:0001c668  ld.hu 0x8[r17],r16
ram:0001c66c  cmp 0x1,r16
ram:0001c66e  bh 0x0001c678
ram:0001c670  movea 0x212,r0,r11
ram:0001c674  jr 0x0001c978
ram:0001c678  LAB_ram_0001c678: movhi 0x100,r0,r14
ram:0001c67c  ld.w 0x314c[r14],r14
ram:0001c680  ld.w 0x4[r14],r15
ram:0001c684  add 0x1,r15
ram:0001c686  ld.bu 0x0[r15],r10
ram:0001c68a  movea 0x80,r0,r18
ram:0001c68e  cmp r18,r10
ram:0001c690  bnc 0x0001c696
ram:0001c692  jr 0x0001c974
ram:0001c696  LAB_ram_0001c696: be 0x0001c6aa
ram:0001c698  movea 0x82,r0,r18
ram:0001c69c  cmp r18,r10
ram:0001c69e  bc 0x0001c78a
ram:0001c6a0  bne 0x0001c6a6
ram:0001c6a2  jr 0x0001c8ae
ram:0001c6a6  LAB_ram_0001c6a6: jr 0x0001c974
ram:0001c6aa  LAB_ram_0001c6aa: movhi 0x100,r0,r13
ram:0001c6ae  ld.w 0x314c[r13],r13
ram:0001c6b2  ld.hu 0x8[r13],r12
ram:0001c6b6  cmp 0x5,r12
ram:0001c6b8  be 0x0001c6c2
ram:0001c6ba  movea 0x212,r0,r11
ram:0001c6be  jr 0x0001c978
ram:0001c6c2  LAB_ram_0001c6c2: movhi 0x100,r0,r10
ram:0001c6c6  ld.w 0x314c[r10],r10
ram:0001c6ca  ld.w 0x4[r10],r11
ram:0001c6ce  add 0x2,r11
ram:0001c6d0  ld.bu 0x0[r11],r17
ram:0001c6d4  st.b r17,0x0[sp]
ram:0001c6d8  movhi 0x100,r0,r15
ram:0001c6dc  ld.w 0x314c[r15],r15
ram:0001c6e0  ld.w 0x4[r15],r16
ram:0001c6e4  add 0x3,r16
ram:0001c6e6  ld.bu 0x0[r16],r14
ram:0001c6ea  st.b r14,0x1[sp]
ram:0001c6ee  movhi 0x100,r0,r12
ram:0001c6f2  ld.w 0x314c[r12],r12
ram:0001c6f6  ld.w 0x4[r12],r13
ram:0001c6fa  add 0x4,r13
ram:0001c6fc  ld.bu 0x0[r13],r11
ram:0001c700  st.b r11,0x2[sp]
ram:0001c704  movea 0x0,sp,r6
ram:0001c708  jarl 0x0001e496,lp
ram:0001c70c  mov r10,r11
ram:0001c70e  cmp r0,r11
ram:0001c710  bne 0x0001c71a
ram:0001c712  movea 0x231,r0,r11
ram:0001c716  jr 0x0001c978
ram:0001c71a  LAB_ram_0001c71a: movea 0x80,r0,r10
ram:0001c71e  movhi 0x100,r0,r1
ram:0001c722  st.b r10,0x31e9[r1]
ram:0001c726  mov 0x10031e9,r16
ram:0001c72c  addi 0x1,r16,r17
ram:0001c730  ld.bu 0x0[sp],r15
ram:0001c734  st.b r15,0x0[r17]
ram:0001c738  mov 0x10031e9,r13
ram:0001c73e  addi 0x2,r13,r14
ram:0001c742  ld.bu 0x1[sp],r12
ram:0001c746  st.b r12,0x0[r14]
ram:0001c74a  mov 0x10031e9,r10
ram:0001c750  addi 0x3,r10,r11
ram:0001c754  ld.bu 0x2[sp],r17
ram:0001c758  st.b r17,0x0[r11]
ram:0001c75c  mov 0x10031e9,r15
ram:0001c762  addi 0x4,r15,r16
ram:0001c766  ld.bu 0x3[sp],r14
ram:0001c76a  st.b r14,0x0[r16]
ram:0001c76e  mov 0x5,r13
ram:0001c770  movhi 0x100,r0,r1
ram:0001c774  st.b r13,0x31e8[r1]
ram:0001c778  mov 0x1,r12
ram:0001c77a  movhi 0x100,r0,r1
ram:0001c77e  st.b r12,0x3170[r1]
ram:0001c782  movea 0x100,r0,r11
ram:0001c786  jr 0x0001c978
ram:0001c78a  LAB_ram_0001c78a: movhi 0x100,r0,r11
ram:0001c78e  ld.w 0x314c[r11],r11
ram:0001c792  ld.hu 0x8[r11],r10
ram:0001c796  cmp 0x3,r10
ram:0001c798  be 0x0001c7a2
ram:0001c79a  movea 0x212,r0,r11
ram:0001c79e  jr 0x0001c978
ram:0001c7a2  LAB_ram_0001c7a2: movhi 0x100,r0,r16
ram:0001c7a6  ld.w 0x314c[r16],r16
ram:0001c7aa  ld.w 0x4[r16],r17
ram:0001c7ae  add 0x2,r17
ram:0001c7b0  ld.bu 0x0[r17],r15
ram:0001c7b4  movhi 0x100,r0,r1
ram:0001c7b8  st.b r15,0x3184[r1]
ram:0001c7bc  movhi 0x100,r0,r14
ram:0001c7c0  ld.bu 0x3184[r14],r14
ram:0001c7c4  mov r14,r7
ram:0001c7c6  mov 0x100316c,r6
ram:0001c7cc  movea 0x0,sp,r8
ram:0001c7d0  jarl 0x0001e534,lp
ram:0001c7d4  mov r10,r11
ram:0001c7d6  cmp r0,r11
ram:0001c7d8  be 0x0001c844
ram:0001c7da  movea 0x81,r0,r13
ram:0001c7de  movhi 0x100,r0,r1
ram:0001c7e2  st.b r13,0x31e9[r1]
ram:0001c7e6  mov 0x10031e9,r11
ram:0001c7ec  addi 0x1,r11,r12
ram:0001c7f0  ld.bu 0x0[sp],r10
ram:0001c7f4  st.b r10,0x0[r12]
ram:0001c7f8  mov 0x10031e9,r16
ram:0001c7fe  addi 0x2,r16,r17
ram:0001c802  ld.bu 0x1[sp],r15
ram:0001c806  st.b r15,0x0[r17]
ram:0001c80a  mov 0x10031e9,r13
ram:0001c810  addi 0x3,r13,r14
ram:0001c814  ld.bu 0x2[sp],r12
ram:0001c818  st.b r12,0x0[r14]
ram:0001c81c  mov 0x10031e9,r10
ram:0001c822  addi 0x4,r10,r11
ram:0001c826  ld.bu 0x3[sp],r17
ram:0001c82a  st.b r17,0x0[r11]
ram:0001c82e  mov 0x5,r16
ram:0001c830  movhi 0x100,r0,r1
ram:0001c834  st.b r16,0x31e8[r1]
ram:0001c838  mov 0x1,r15
ram:0001c83a  movhi 0x100,r0,r1
ram:0001c83e  st.b r15,0x317d[r1]
ram:0001c842  br 0x0001c89e
ram:0001c844  LAB_ram_0001c844: movea 0x81,r0,r14
ram:0001c848  movhi 0x100,r0,r1
ram:0001c84c  st.b r14,0x31e9[r1]
ram:0001c850  mov 0x10031e9,r12
ram:0001c856  addi 0x1,r12,r13
ram:0001c85a  st.b r0,0x0[r13]
ram:0001c85e  mov 0x10031e9,r10
ram:0001c864  addi 0x2,r10,r11
ram:0001c868  st.b r0,0x0[r11]
ram:0001c86c  mov 0x10031e9,r16
ram:0001c872  addi 0x3,r16,r17
ram:0001c876  st.b r0,0x0[r17]
ram:0001c87a  mov 0x10031e9,r14
ram:0001c880  addi 0x4,r14,r15
ram:0001c884  movea 0x1e,r0,r13
ram:0001c888  st.b r13,0x0[r15]
ram:0001c88c  mov 0x5,r12
ram:0001c88e  movhi 0x100,r0,r1
ram:0001c892  st.b r12,0x31e8[r1]
ram:0001c896  movhi 0x100,r0,r1
ram:0001c89a  st.b r0,0x317d[r1]
ram:0001c89e  LAB_ram_0001c89e: mov 0x1,r11
ram:0001c8a0  movhi 0x100,r0,r1
ram:0001c8a4  st.b r11,0x3170[r1]
ram:0001c8a8  movea 0x100,r0,r11
ram:0001c8ac  br 0x0001c978
ram:0001c8ae  LAB_ram_0001c8ae: movhi 0x100,r0,r10
ram:0001c8b2  ld.w 0x314c[r10],r10
ram:0001c8b6  ld.hu 0x8[r10],r17
ram:0001c8ba  cmp 0x3,r17
ram:0001c8bc  be 0x0001c8c4
ram:0001c8be  movea 0x212,r0,r11
ram:0001c8c2  br 0x0001c978
ram:0001c8c4  LAB_ram_0001c8c4: movhi 0x100,r0,r15
ram:0001c8c8  ld.w 0x314c[r15],r15
ram:0001c8cc  ld.w 0x4[r15],r16
ram:0001c8d0  add 0x2,r16
ram:0001c8d2  ld.bu 0x0[r16],r14
ram:0001c8d6  cmp r0,r14
ram:0001c8d8  be 0x0001c92a
ram:0001c8da  movhi 0x100,r0,r13
ram:0001c8de  ld.bu 0x3178[r13],r13
ram:0001c8e2  cmp r0,r13
ram:0001c8e4  bne 0x0001c8ee
ram:0001c8e6  movhi 0x100,r0,r1
ram:0001c8ea  st.h r0,0x316a[r1]
ram:0001c8ee  LAB_ram_0001c8ee: mov 0x1,r12
ram:0001c8f0  movhi 0x100,r0,r1
ram:0001c8f4  st.b r12,0x3178[r1]
ram:0001c8f8  mov 0x1,r11
ram:0001c8fa  movhi 0x100,r0,r1
ram:0001c8fe  st.b r11,0x3179[r1]
ram:0001c902  movea 0x1f9,r0,r10
ram:0001c906  movhi 0x100,r0,r1
ram:0001c90a  st.h r10,0x3162[r1]
ram:0001c90e  movhi 0x100,r0,r16
ram:0001c912  ld.w 0x314c[r16],r16
ram:0001c916  ld.w 0x4[r16],r17
ram:0001c91a  add 0x2,r17
ram:0001c91c  ld.bu 0x0[r17],r15
ram:0001c920  movhi 0x100,r0,r1
ram:0001c924  st.b r15,0x3185[r1]
ram:0001c928  br 0x0001c96e
ram:0001c92a  LAB_ram_0001c92a: movhi 0x100,r0,r1
ram:0001c92e  st.b r0,0x3178[r1]
ram:0001c932  movea 0x82,r0,r14
ram:0001c936  movhi 0x100,r0,r1
ram:0001c93a  st.b r14,0x31e9[r1]
ram:0001c93e  mov 0x10031e9,r12
ram:0001c944  addi 0x1,r12,r13
ram:0001c948  st.b r0,0x0[r13]
ram:0001c94c  mov 0x10031e9,r10
ram:0001c952  addi 0x2,r10,r11
ram:0001c956  st.b r0,0x0[r11]
ram:0001c95a  mov 0x3,r17
ram:0001c95c  movhi 0x100,r0,r1
ram:0001c960  st.b r17,0x31e8[r1]
ram:0001c964  mov 0x1,r16
ram:0001c966  movhi 0x100,r0,r1
ram:0001c96a  st.b r16,0x3170[r1]
ram:0001c96e  LAB_ram_0001c96e: movea 0x100,r0,r11
ram:0001c972  br 0x0001c978
ram:0001c974  LAB_ram_0001c974: movea 0x212,r0,r11
ram:0001c978  LAB_ram_0001c978: mov r11,r10
ram:0001c97a  ld.w 0x4[sp],lp
ram:0001c97e  add 0x8,sp
ram:0001c980  jmp [lp]
*/
