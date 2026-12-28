// FUN_ram_000a3f58 @ ram:000a3f58  (484 bytes)

void FUN_ram_000a3f58(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint local_10;
  
  uVar5 = 0;
  do {
    if (DAT_ram_010421a4 != uVar5) {
      if (*(int *)(&DAT_ram_010420a0 + uVar5 * 0x2c) == 6) {
        iVar2 = FUN_ram_0006e7f2(*(undefined4 *)(&DAT_ram_010420a4 + uVar5 * 0x2c),&local_10);
        if ((iVar2 != 0) && (local_10 == (param_1 & 0xf))) {
          uVar1 = *(undefined4 *)(&DAT_ram_010420a4 + uVar5 * 0x2c);
          puVar4 = (undefined4 *)(&DAT_ram_0104209c + uVar5 * 0x2c);
          puVar3 = (undefined4 *)(&DAT_ram_000dbce8 + uVar5 * 0x2c);
          do {
            *puVar4 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar4 = puVar4 + 1;
          } while ((undefined4 *)(&UNK_ram_000dbd14 + uVar5 * 0x2c) != puVar3);
          FUN_ram_000a4534(uVar1,*(undefined4 *)(&DAT_ram_010420a4 + uVar5 * 0x2c),uVar5);
          FUN_ram_0002ea64(DAT_ram_01041e08,1);
          log_printf("HandleECULost: ECU id 0x%x disappeared and resetting keygroup 0x%x\n",
                     param_1 & 0xf,(&DAT_ram_0104209c)[uVar5 * 0x2c]);
        }
      }
      else if (((param_1 & 0xf) == *(uint *)(&DAT_ram_010420a0 + uVar5 * 0x2c)) &&
              (*(int *)(&DAT_ram_010420a4 + uVar5 * 0x2c) != 0)) {
        FUN_ram_000a4534(*(undefined4 *)(&DAT_ram_010420a4 + uVar5 * 0x2c),0,uVar5);
        puVar3 = (undefined4 *)(&DAT_ram_0104209c + uVar5 * 0x2c);
        puVar4 = (undefined4 *)(&DAT_ram_000dbce8 + uVar5 * 0x2c);
        do {
          *puVar3 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar3 = puVar3 + 1;
        } while ((undefined4 *)(&UNK_ram_000dbd14 + uVar5 * 0x2c) != puVar4);
        FUN_ram_0002ea64(DAT_ram_01041e08,1);
        log_printf("HandleECULost: ECU id 0x%x disappeared and resetting keygroup 0x%x\n",
                   param_1 & 0xf,(&DAT_ram_0104209c)[uVar5 * 0x2c]);
      }
    }
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 7);
  return;
}


/* ---- disassembly ----
ram:000a3f58  add -0x10,sp
ram:000a3f5a  st.w lp,0xc[sp]
ram:000a3f5e  st.w r28,0x8[sp]
ram:000a3f62  st.w r29,0x4[sp]
ram:000a3f66  mov r6,r28
ram:000a3f68  zxb r28
ram:000a3f6a  mov 0x0,r29
ram:000a3f6c  LAB_ram_000a3f6c: mov 0x104209c,r16
ram:000a3f72  addi 0x108,r16,r17
ram:000a3f76  ld.bu 0x0[r17],r15
ram:000a3f7a  mov r29,r14
ram:000a3f7c  cmp r14,r15
ram:000a3f7e  bne 0x000a3f84
ram:000a3f80  jr 0x000a411c
ram:000a3f84  LAB_ram_000a3f84: mulhi 0x2c,r29,r13
ram:000a3f88  mov 0x104209c,r11
ram:000a3f8e  mov r13,r12
ram:000a3f90  add r11,r12
ram:000a3f92  ld.w 0x4[r12],r10
ram:000a3f96  cmp 0x6,r10
ram:000a3f98  bne 0x000a4066
ram:000a3f9a  mulhi 0x2c,r29,r17
ram:000a3f9e  mov 0x104209c,r15
ram:000a3fa4  mov r17,r16
ram:000a3fa6  add r15,r16
ram:000a3fa8  ld.w 0x8[r16],r6
ram:000a3fac  movea 0x0,sp,r7
ram:000a3fb0  jarl 0x0006e7f2,lp
ram:000a3fb4  cmp r0,r10
ram:000a3fb6  bne 0x000a3fbc
ram:000a3fb8  jr 0x000a411c
ram:000a3fbc  LAB_ram_000a3fbc: mov r28,r14
ram:000a3fbe  andi 0xf,r14,r13
ram:000a3fc2  ld.w 0x0[sp],r12
ram:000a3fc6  cmp r13,r12
ram:000a3fc8  be 0x000a3fce
ram:000a3fca  jr 0x000a411c
ram:000a3fce  LAB_ram_000a3fce: mulhi 0x2c,r29,r11
ram:000a3fd2  mov 0x104209c,r17
ram:000a3fd8  mov r11,r10
ram:000a3fda  add r17,r10
ram:000a3fdc  ld.w 0x8[r10],r9
ram:000a3fe0  mulhi 0x2c,r29,r16
ram:000a3fe4  mov 0x104209c,r14
ram:000a3fea  mov r16,r15
ram:000a3fec  add r14,r15
ram:000a3fee  mulhi 0x2c,r29,r13
ram:000a3ff2  mov 0xdbce8,r11
ram:000a3ff8  mov r13,r12
ram:000a3ffa  add r11,r12
ram:000a3ffc  mov r12,r10
ram:000a3ffe  mov r15,r17
ram:000a4000  addi 0x2c,r10,r16
ram:000a4004  LAB_ram_000a4004: ld.w 0x0[r10],r14
ram:000a4008  st.w r14,0x0[r17]
ram:000a400c  add 0x4,r10
ram:000a400e  add 0x4,r17
ram:000a4010  cmp r10,r16
ram:000a4012  bne 0x000a4004
ram:000a4014  mov r9,r6
ram:000a4016  mulhi 0x2c,r29,r13
ram:000a401a  mov 0x104209c,r11
ram:000a4020  mov r13,r12
ram:000a4022  add r11,r12
ram:000a4024  ld.w 0x8[r12],r7
ram:000a4028  mov r29,r10
ram:000a402a  mov r10,r8
ram:000a402c  jarl 0x000a4534,lp
ram:000a4030  movhi 0x104,r0,r6
ram:000a4034  ld.w 0x1e08[r6],r6
ram:000a4038  mov 0x1,r7
ram:000a403a  jarl 0x0002ea64,lp
ram:000a403e  mov r28,r17
ram:000a4040  andi 0xf,r17,r16
ram:000a4044  mov r16,r7
ram:000a4046  mulhi 0x2c,r29,r15
ram:000a404a  mov 0x104209c,r13
ram:000a4050  mov r15,r14
ram:000a4052  add r13,r14
ram:000a4054  ld.bu 0x0[r14],r12
ram:000a4058  mov r12,r8
ram:000a405a  mov 0xdcd5c,r6
ram:000a4060  jarl 0x0002eac0,lp
ram:000a4064  br 0x000a411c
ram:000a4066  LAB_ram_000a4066: mov r28,r11
ram:000a4068  andi 0xf,r11,r10
ram:000a406c  mulhi 0x2c,r29,r17
ram:000a4070  mov 0x104209c,r15
ram:000a4076  mov r17,r16
ram:000a4078  add r15,r16
ram:000a407a  ld.w 0x4[r16],r14
ram:000a407e  cmp r14,r10
ram:000a4080  bne 0x000a411c
ram:000a4082  mulhi 0x2c,r29,r13
ram:000a4086  mov 0x104209c,r11
ram:000a408c  mov r13,r12
ram:000a408e  add r11,r12
ram:000a4090  ld.w 0x8[r12],r10
ram:000a4094  cmp r0,r10
ram:000a4096  be 0x000a411c
ram:000a4098  mulhi 0x2c,r29,r17
ram:000a409c  mov 0x104209c,r15
ram:000a40a2  mov r17,r16
ram:000a40a4  add r15,r16
ram:000a40a6  ld.w 0x8[r16],r6
ram:000a40aa  mov r29,r14
ram:000a40ac  mov r14,r8
ram:000a40ae  mov 0x0,r7
ram:000a40b0  jarl 0x000a4534,lp
ram:000a40b4  mulhi 0x2c,r29,r13
ram:000a40b8  mov 0x104209c,r11
ram:000a40be  mov r13,r12
ram:000a40c0  add r11,r12
ram:000a40c2  mulhi 0x2c,r29,r10
ram:000a40c6  mov 0xdbce8,r16
ram:000a40cc  mov r10,r17
ram:000a40ce  add r16,r17
ram:000a40d0  mov r17,r15
ram:000a40d2  mov r12,r14
ram:000a40d4  addi 0x2c,r15,r13
ram:000a40d8  LAB_ram_000a40d8: ld.w 0x0[r15],r11
ram:000a40dc  st.w r11,0x0[r14]
ram:000a40e0  add 0x4,r15
ram:000a40e2  add 0x4,r14
ram:000a40e4  cmp r15,r13
ram:000a40e6  bne 0x000a40d8
ram:000a40e8  movhi 0x104,r0,r6
ram:000a40ec  ld.w 0x1e08[r6],r6
ram:000a40f0  mov 0x1,r7
ram:000a40f2  jarl 0x0002ea64,lp
ram:000a40f6  mov r28,r10
ram:000a40f8  andi 0xf,r10,r17
ram:000a40fc  mov r17,r7
ram:000a40fe  mulhi 0x2c,r29,r16
ram:000a4102  mov 0x104209c,r14
ram:000a4108  mov r16,r15
ram:000a410a  add r14,r15
ram:000a410c  ld.bu 0x0[r15],r13
ram:000a4110  mov r13,r8
ram:000a4112  mov 0xdcd5c,r6
ram:000a4118  jarl 0x0002eac0,lp
ram:000a411c  LAB_ram_000a411c: add 0x1,r29
ram:000a411e  zxb r29
ram:000a4120  mov r29,r12
ram:000a4122  cmp 0x7,r12
ram:000a4124  bnc 0x000a412a
ram:000a4126  jr 0x000a3f6c
ram:000a412a  LAB_ram_000a412a: ld.w 0xc[sp],lp
ram:000a412e  ld.w 0x4[sp],r29
ram:000a4132  ld.w 0x8[sp],r28
ram:000a4136  addi 0x10,sp,sp
ram:000a413a  jmp [lp]
*/
