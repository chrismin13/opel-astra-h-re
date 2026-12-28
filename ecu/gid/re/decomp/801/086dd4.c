// FUN_ram_00086dd4 @ ram:00086dd4  (264 bytes)

void FUN_ram_00086dd4(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_18 [16];
  
  uVar1 = FUN_ram_00086c1c(auStack_18,*(short *)(param_1 + 0x18) * 0xc + 0x10350f8);
  if (*(int *)(param_1 + 4) == 0) {
    FUN_ram_0002ebe2("assert failed line %d ",0x11a);
  }
  else {
    FUN_ram_00087912(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 0x18),auStack_18,uVar1);
    if (*(int *)(param_1 + 4) == 0) {
      FUN_ram_0002ebe2("assert failed line %d ",0x11d);
    }
    else {
      uVar1 = FUN_ram_0009f62e();
      iVar2 = FUN_ram_0009f702(uVar1);
      if (iVar2 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x3e4) =
             *(undefined1 *)(&PTR_FUN_ram_00086f18_ram_000d8fd0 + (uint)*param_1 * 2);
      }
      else {
        iVar2 = 0;
        if ((*param_1 < 0x24) || (0x27 < *param_1)) {
          if ((0x28 < *param_1) && (*param_1 < 0x2d)) {
            iVar2 = 10;
          }
        }
        else {
          iVar2 = 0xb;
        }
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x3e4) =
             *(undefined1 *)(&PTR_FUN_ram_00086f18_ram_000d8fd0 + (iVar2 + (uint)*param_1) * 2);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00086dd4  addi -0x18,sp,sp
ram:00086dd8  st.w lp,0x14[sp]
ram:00086ddc  st.w r29,0x10[sp]
ram:00086de0  mov r6,r29
ram:00086de2  ld.h 0x18[r29],r17
ram:00086de6  mulhi 0xc,r17,r16
ram:00086dea  mov 0x10350f8,r14
ram:00086df0  mov r16,r15
ram:00086df2  add r14,r15
ram:00086df4  mov r15,r7
ram:00086df6  movea 0x0,sp,r6
ram:00086dfa  jarl 0x00086c1c,lp
ram:00086dfe  mov r10,r11
ram:00086e00  ld.w 0x4[r29],r10
ram:00086e04  cmp r0,r10
ram:00086e06  bne 0x00086e18
ram:00086e08  mov 0xd8f44,r6
ram:00086e0e  movea 0x11a,r0,r7
ram:00086e12  jarl 0x0002ebe2,lp
ram:00086e16  br 0x00086ece
ram:00086e18  LAB_ram_00086e18: mov r10,r6
ram:00086e1a  ld.w 0x18[r29],r7
ram:00086e1e  mov r11,r13
ram:00086e20  mov r13,r9
ram:00086e22  movea 0x0,sp,r8
ram:00086e26  jarl 0x00087912,lp
ram:00086e2a  ld.w 0x4[r29],r12
ram:00086e2e  cmp r0,r12
ram:00086e30  bne 0x00086e42
ram:00086e32  mov 0xd8f44,r6
ram:00086e38  movea 0x11d,r0,r7
ram:00086e3c  jarl 0x0002ebe2,lp
ram:00086e40  br 0x00086ece
ram:00086e42  LAB_ram_00086e42: jarl 0x0009f62e,lp
ram:00086e46  mov r10,r6
ram:00086e48  jarl 0x0009f702,lp
ram:00086e4c  cmp r0,r10
ram:00086e4e  bne 0x00086e76
ram:00086e50  ld.w 0x4[r29],r12
ram:00086e54  mov 0xd8fd4,r10
ram:00086e5a  addi -0x8,r10,r11
ram:00086e5e  ld.bu 0x0[r29],r15
ram:00086e62  mov r15,r16
ram:00086e64  shl 0x3,r16
ram:00086e66  mov r16,r17
ram:00086e68  mov r17,r14
ram:00086e6a  add r11,r14
ram:00086e6c  ld.bu 0x4[r14],r10
ram:00086e70  st.b r10,0x3e4[r12]
ram:00086e74  br 0x00086ece
ram:00086e76  LAB_ram_00086e76: mov 0x0,r14
ram:00086e78  ld.bu 0x0[r29],r13
ram:00086e7c  addi -0x24,r13,r0
ram:00086e80  bnc 0x00086e90
ram:00086e82  ld.bu 0x0[r29],r12
ram:00086e86  addi -0x28,r12,r0
ram:00086e8a  bc 0x00086e90
ram:00086e8c  mov 0xb,r14
ram:00086e8e  br 0x00086ea6
ram:00086e90  LAB_ram_00086e90: ld.bu 0x0[r29],r11
ram:00086e94  addi -0x29,r11,r0
ram:00086e98  bnc 0x00086ea6
ram:00086e9a  ld.bu 0x0[r29],r10
ram:00086e9e  addi -0x2d,r10,r0
ram:00086ea2  bc 0x00086ea6
ram:00086ea4  mov 0xa,r14
ram:00086ea6  LAB_ram_00086ea6: ld.w 0x4[r29],r9
ram:00086eaa  mov 0xd8fd4,r16
ram:00086eb0  addi -0x8,r16,r17
ram:00086eb4  ld.bu 0x0[r29],r15
ram:00086eb8  mov r14,r13
ram:00086eba  add r15,r13
ram:00086ebc  mov r13,r11
ram:00086ebe  shl 0x3,r11
ram:00086ec0  mov r11,r12
ram:00086ec2  mov r12,r10
ram:00086ec4  add r17,r10
ram:00086ec6  ld.bu 0x4[r10],r10
ram:00086eca  st.b r10,0x3e4[r9]
ram:00086ece  LAB_ram_00086ece: ld.w 0x14[sp],lp
ram:00086ed2  ld.w 0x10[sp],r29
ram:00086ed6  addi 0x18,sp,sp
ram:00086eda  jmp [lp]
*/
