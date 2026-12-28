// FUN_ram_0001d9da @ ram:0001d9da  (456 bytes)

undefined4 FUN_ram_0001d9da(void)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  
  bVar2 = false;
  if ((DAT_ram_01003188 != '\0') && (DAT_ram_01003150 == 0)) {
    for (uVar4 = (uint)DAT_ram_01003189; uVar4 < 0x14; uVar4 = uVar4 + 1 & 0xff) {
      if (((&DAT_ram_010031a0)[uVar4 * 3] != '\0') && ((&DAT_ram_010031a1)[uVar4 * 3] == '\0')) {
        bVar2 = true;
        break;
      }
    }
    if (!bVar2) {
      for (uVar4 = 0; uVar4 < DAT_ram_01003189; uVar4 = uVar4 + 1 & 0xff) {
        if (((&DAT_ram_010031a0)[uVar4 * 3] != '\0') && ((&DAT_ram_010031a1)[uVar4 * 3] == '\0')) {
          bVar2 = true;
          break;
        }
      }
    }
    if (bVar2) {
      uVar1 = (&DAT_ram_010031a0)[uVar4 * 3];
      iVar3 = FUN_ram_0001e088(&diag_dpids,8,0,0x1b,uVar1);
      if (iVar3 != 0xffff) {
        DAT_ram_010031f5 = uVar1;
        (*(code *)(&PTR_FUN_ram_00040c1a_ram_000cb02c)[iVar3 * 2])(&DAT_ram_010031f6);
        DAT_ram_010031f4 = (&DAT_ram_000cb029)[iVar3 * 8] + '\x01';
        FUN_ram_0004105e();
        DAT_ram_01003166 = 10;
        DAT_ram_01003150 = 1;
        (&DAT_ram_010031a1)[uVar4 * 3] = (&DAT_ram_010031a2)[uVar4 * 3];
        DAT_ram_01003189 = (char)uVar4 + 1;
        if (0x14 < DAT_ram_01003189) {
          DAT_ram_01003189 = 0;
        }
        return 1;
      }
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0001d9da  addi -0x14,sp,sp
ram:0001d9de  st.w lp,0x10[sp]
ram:0001d9e2  st.w r27,0xc[sp]
ram:0001d9e6  st.w r28,0x8[sp]
ram:0001d9ea  st.w r29,0x4[sp]
ram:0001d9ee  mov 0x0,r9
ram:0001d9f0  movhi 0x100,r0,r17
ram:0001d9f4  ld.bu 0x3188[r17],r17
ram:0001d9f8  cmp r0,r17
ram:0001d9fa  bh 0x0001da00
ram:0001d9fc  jr 0x0001db88
ram:0001da00  LAB_ram_0001da00: movhi 0x100,r0,r16
ram:0001da04  ld.w 0x3150[r16],r16
ram:0001da08  cmp r0,r16
ram:0001da0a  be 0x0001da10
ram:0001da0c  jr 0x0001db88
ram:0001da10  LAB_ram_0001da10: movhi 0x100,r0,r29
ram:0001da14  ld.bu 0x3189[r29],r29
ram:0001da18  br 0x0001da4e
ram:0001da1a  LAB_ram_0001da1a: mulhi 0x3,r29,r15
ram:0001da1e  mov 0x10031a0,r13
ram:0001da24  mov r15,r14
ram:0001da26  add r13,r14
ram:0001da28  ld.bu 0x0[r14],r12
ram:0001da2c  cmp r0,r12
ram:0001da2e  be 0x0001da4a
ram:0001da30  mulhi 0x3,r29,r11
ram:0001da34  mov 0x10031a0,r17
ram:0001da3a  mov r11,r10
ram:0001da3c  add r17,r10
ram:0001da3e  ld.bu 0x1[r10],r16
ram:0001da42  cmp r0,r16
ram:0001da44  bne 0x0001da4a
ram:0001da46  mov 0x1,r9
ram:0001da48  br 0x0001da56
ram:0001da4a  LAB_ram_0001da4a: add 0x1,r29
ram:0001da4c  zxb r29
ram:0001da4e  LAB_ram_0001da4e: mov r29,r15
ram:0001da50  addi -0x14,r15,r0
ram:0001da54  bnc 0x0001da1a
ram:0001da56  LAB_ram_0001da56: mov r9,r14
ram:0001da58  cmp r0,r14
ram:0001da5a  bne 0x0001daa2
ram:0001da5c  mov 0x0,r29
ram:0001da5e  br 0x0001da94
ram:0001da60  LAB_ram_0001da60: mulhi 0x3,r29,r13
ram:0001da64  mov 0x10031a0,r11
ram:0001da6a  mov r13,r12
ram:0001da6c  add r11,r12
ram:0001da6e  ld.bu 0x0[r12],r10
ram:0001da72  cmp r0,r10
ram:0001da74  be 0x0001da90
ram:0001da76  mulhi 0x3,r29,r17
ram:0001da7a  mov 0x10031a0,r15
ram:0001da80  mov r17,r16
ram:0001da82  add r15,r16
ram:0001da84  ld.bu 0x1[r16],r14
ram:0001da88  cmp r0,r14
ram:0001da8a  bne 0x0001da90
ram:0001da8c  mov 0x1,r9
ram:0001da8e  br 0x0001daa2
ram:0001da90  LAB_ram_0001da90: add 0x1,r29
ram:0001da92  zxb r29
ram:0001da94  LAB_ram_0001da94: mov r29,r13
ram:0001da96  movhi 0x100,r0,r12
ram:0001da9a  ld.bu 0x3189[r12],r12
ram:0001da9e  cmp r12,r13
ram:0001daa0  bc 0x0001da60
ram:0001daa2  LAB_ram_0001daa2: mov r9,r11
ram:0001daa4  cmp 0x1,r11
ram:0001daa6  bne 0x0001db88
ram:0001daa8  mulhi 0x3,r29,r10
ram:0001daac  mov 0x10031a0,r16
ram:0001dab2  mov r10,r17
ram:0001dab4  add r16,r17
ram:0001dab6  ld.bu 0x0[r17],r27
ram:0001daba  mov 0xcb028,r6
ram:0001dac0  mov r27,r15
ram:0001dac2  st.w r15,0x0[sp]
ram:0001dac6  mov 0x8,r7
ram:0001dac8  mov 0x0,r8
ram:0001daca  movea 0x1b,r0,r9
ram:0001dace  jarl 0x0001e088,lp
ram:0001dad2  mov r10,r11
ram:0001dad4  mov r11,r14
ram:0001dad6  xori 0xffff,r14,r0
ram:0001dada  be 0x0001db88
ram:0001dadc  mov r11,r12
ram:0001dade  shl 0x3,r12
ram:0001dae0  mov r12,r13
ram:0001dae2  mov 0xcb028,r11
ram:0001dae8  mov r13,r28
ram:0001daea  add r11,r28
ram:0001daec  movhi 0x100,r0,r1
ram:0001daf0  st.b r27,0x31f5[r1]
ram:0001daf4  mov 0x10031f5,r17
ram:0001dafa  addi 0x1,r17,r10
ram:0001dafe  mov r10,r6
ram:0001db00  ld.w 0x4[r28],r16
ram:0001db04  mov 0x1db0c,lp
ram:0001db0a  jmp [r16]
ram:0001db0c  ld.bu 0x1[r28],r15
ram:0001db10  addi 0x1,r15,r14
ram:0001db14  mov r14,r13
ram:0001db16  zxb r13
ram:0001db18  movhi 0x100,r0,r1
ram:0001db1c  st.b r13,0x31f4[r1]
ram:0001db20  jarl 0x0004105e,lp
ram:0001db24  mov 0xa,r12
ram:0001db26  movhi 0x100,r0,r1
ram:0001db2a  st.h r12,0x3166[r1]
ram:0001db2e  mov 0x1,r11
ram:0001db30  movhi 0x100,r0,r1
ram:0001db34  st.w r11,0x3150[r1]
ram:0001db38  mulhi 0x3,r29,r10
ram:0001db3c  mov 0x10031a0,r16
ram:0001db42  mov r10,r17
ram:0001db44  add r16,r17
ram:0001db46  mulhi 0x3,r29,r15
ram:0001db4a  mov 0x10031a0,r13
ram:0001db50  mov r15,r14
ram:0001db52  add r13,r14
ram:0001db54  ld.bu 0x2[r14],r12
ram:0001db58  st.b r12,0x1[r17]
ram:0001db5c  mov r29,r11
ram:0001db5e  addi 0x1,r11,r10
ram:0001db62  mov r10,r17
ram:0001db64  zxb r17
ram:0001db66  movhi 0x100,r0,r1
ram:0001db6a  st.b r17,0x3189[r1]
ram:0001db6e  movhi 0x100,r0,r16
ram:0001db72  ld.bu 0x3189[r16],r16
ram:0001db76  addi -0x15,r16,r0
ram:0001db7a  bnc 0x0001db84
ram:0001db7c  movhi 0x100,r0,r1
ram:0001db80  st.b r0,0x3189[r1]
ram:0001db84  LAB_ram_0001db84: mov 0x1,r11
ram:0001db86  br 0x0001db8a
ram:0001db88  LAB_ram_0001db88: mov 0x0,r11
ram:0001db8a  LAB_ram_0001db8a: mov r11,r10
ram:0001db8c  ld.w 0x10[sp],lp
ram:0001db90  ld.w 0x4[sp],r29
ram:0001db94  ld.w 0x8[sp],r28
ram:0001db98  ld.w 0xc[sp],r27
ram:0001db9c  addi 0x14,sp,sp
ram:0001dba0  jmp [lp]
*/
