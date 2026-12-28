// FUN_ram_000a318e @ ram:000a318e  (484 bytes)

void FUN_ram_000a318e(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint local_10;
  
  uVar5 = 0;
  do {
    if (DAT_ram_0104187c != uVar5) {
      if (*(int *)(&DAT_ram_01041778 + uVar5 * 0x2c) == 6) {
        iVar2 = FUN_ram_0006e736(*(undefined4 *)(&DAT_ram_0104177c + uVar5 * 0x2c),&local_10);
        if ((iVar2 != 0) && (local_10 == (param_1 & 0xf))) {
          uVar1 = *(undefined4 *)(&DAT_ram_0104177c + uVar5 * 0x2c);
          puVar4 = (undefined4 *)(&DAT_ram_01041774 + uVar5 * 0x2c);
          puVar3 = (undefined4 *)(&DAT_ram_000daa70 + uVar5 * 0x2c);
          do {
            *puVar4 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar4 = puVar4 + 1;
          } while ((undefined4 *)(&UNK_ram_000daa9c + uVar5 * 0x2c) != puVar3);
          FUN_ram_000a376a(uVar1,*(undefined4 *)(&DAT_ram_0104177c + uVar5 * 0x2c),uVar5);
          FUN_ram_0002ed06(DAT_ram_010414e0,1);
          log_printf("HandleECULost: ECU id 0x%x disappeared and resetting keygroup 0x%x\n",
                     param_1 & 0xf,(&DAT_ram_01041774)[uVar5 * 0x2c]);
        }
      }
      else if (((param_1 & 0xf) == *(uint *)(&DAT_ram_01041778 + uVar5 * 0x2c)) &&
              (*(int *)(&DAT_ram_0104177c + uVar5 * 0x2c) != 0)) {
        FUN_ram_000a376a(*(undefined4 *)(&DAT_ram_0104177c + uVar5 * 0x2c),0,uVar5);
        puVar3 = (undefined4 *)(&DAT_ram_01041774 + uVar5 * 0x2c);
        puVar4 = (undefined4 *)(&DAT_ram_000daa70 + uVar5 * 0x2c);
        do {
          *puVar3 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar3 = puVar3 + 1;
        } while ((undefined4 *)(&UNK_ram_000daa9c + uVar5 * 0x2c) != puVar4);
        FUN_ram_0002ed06(DAT_ram_010414e0,1);
        log_printf("HandleECULost: ECU id 0x%x disappeared and resetting keygroup 0x%x\n",
                   param_1 & 0xf,(&DAT_ram_01041774)[uVar5 * 0x2c]);
      }
    }
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 7);
  return;
}


/* ---- disassembly ----
ram:000a318e  add -0x10,sp
ram:000a3190  st.w lp,0xc[sp]
ram:000a3194  st.w r28,0x8[sp]
ram:000a3198  st.w r29,0x4[sp]
ram:000a319c  mov r6,r28
ram:000a319e  zxb r28
ram:000a31a0  mov 0x0,r29
ram:000a31a2  LAB_ram_000a31a2: mov 0x1041774,r16
ram:000a31a8  addi 0x108,r16,r17
ram:000a31ac  ld.bu 0x0[r17],r15
ram:000a31b0  mov r29,r14
ram:000a31b2  cmp r14,r15
ram:000a31b4  bne 0x000a31ba
ram:000a31b6  jr 0x000a3352
ram:000a31ba  LAB_ram_000a31ba: mulhi 0x2c,r29,r13
ram:000a31be  mov 0x1041774,r11
ram:000a31c4  mov r13,r12
ram:000a31c6  add r11,r12
ram:000a31c8  ld.w 0x4[r12],r10
ram:000a31cc  cmp 0x6,r10
ram:000a31ce  bne 0x000a329c
ram:000a31d0  mulhi 0x2c,r29,r17
ram:000a31d4  mov 0x1041774,r15
ram:000a31da  mov r17,r16
ram:000a31dc  add r15,r16
ram:000a31de  ld.w 0x8[r16],r6
ram:000a31e2  movea 0x0,sp,r7
ram:000a31e6  jarl 0x0006e736,lp
ram:000a31ea  cmp r0,r10
ram:000a31ec  bne 0x000a31f2
ram:000a31ee  jr 0x000a3352
ram:000a31f2  LAB_ram_000a31f2: mov r28,r14
ram:000a31f4  andi 0xf,r14,r13
ram:000a31f8  ld.w 0x0[sp],r12
ram:000a31fc  cmp r13,r12
ram:000a31fe  be 0x000a3204
ram:000a3200  jr 0x000a3352
ram:000a3204  LAB_ram_000a3204: mulhi 0x2c,r29,r11
ram:000a3208  mov 0x1041774,r17
ram:000a320e  mov r11,r10
ram:000a3210  add r17,r10
ram:000a3212  ld.w 0x8[r10],r9
ram:000a3216  mulhi 0x2c,r29,r16
ram:000a321a  mov 0x1041774,r14
ram:000a3220  mov r16,r15
ram:000a3222  add r14,r15
ram:000a3224  mulhi 0x2c,r29,r13
ram:000a3228  mov 0xdaa70,r11
ram:000a322e  mov r13,r12
ram:000a3230  add r11,r12
ram:000a3232  mov r12,r10
ram:000a3234  mov r15,r17
ram:000a3236  addi 0x2c,r10,r16
ram:000a323a  LAB_ram_000a323a: ld.w 0x0[r10],r14
ram:000a323e  st.w r14,0x0[r17]
ram:000a3242  add 0x4,r10
ram:000a3244  add 0x4,r17
ram:000a3246  cmp r10,r16
ram:000a3248  bne 0x000a323a
ram:000a324a  mov r9,r6
ram:000a324c  mulhi 0x2c,r29,r13
ram:000a3250  mov 0x1041774,r11
ram:000a3256  mov r13,r12
ram:000a3258  add r11,r12
ram:000a325a  ld.w 0x8[r12],r7
ram:000a325e  mov r29,r10
ram:000a3260  mov r10,r8
ram:000a3262  jarl 0x000a376a,lp
ram:000a3266  movhi 0x104,r0,r6
ram:000a326a  ld.w 0x14e0[r6],r6
ram:000a326e  mov 0x1,r7
ram:000a3270  jarl 0x0002ed06,lp
ram:000a3274  mov r28,r17
ram:000a3276  andi 0xf,r17,r16
ram:000a327a  mov r16,r7
ram:000a327c  mulhi 0x2c,r29,r15
ram:000a3280  mov 0x1041774,r13
ram:000a3286  mov r15,r14
ram:000a3288  add r13,r14
ram:000a328a  ld.bu 0x0[r14],r12
ram:000a328e  mov r12,r8
ram:000a3290  mov 0xdbae4,r6
ram:000a3296  jarl 0x0002ed62,lp
ram:000a329a  br 0x000a3352
ram:000a329c  LAB_ram_000a329c: mov r28,r11
ram:000a329e  andi 0xf,r11,r10
ram:000a32a2  mulhi 0x2c,r29,r17
ram:000a32a6  mov 0x1041774,r15
ram:000a32ac  mov r17,r16
ram:000a32ae  add r15,r16
ram:000a32b0  ld.w 0x4[r16],r14
ram:000a32b4  cmp r14,r10
ram:000a32b6  bne 0x000a3352
ram:000a32b8  mulhi 0x2c,r29,r13
ram:000a32bc  mov 0x1041774,r11
ram:000a32c2  mov r13,r12
ram:000a32c4  add r11,r12
ram:000a32c6  ld.w 0x8[r12],r10
ram:000a32ca  cmp r0,r10
ram:000a32cc  be 0x000a3352
ram:000a32ce  mulhi 0x2c,r29,r17
ram:000a32d2  mov 0x1041774,r15
ram:000a32d8  mov r17,r16
ram:000a32da  add r15,r16
ram:000a32dc  ld.w 0x8[r16],r6
ram:000a32e0  mov r29,r14
ram:000a32e2  mov r14,r8
ram:000a32e4  mov 0x0,r7
ram:000a32e6  jarl 0x000a376a,lp
ram:000a32ea  mulhi 0x2c,r29,r13
ram:000a32ee  mov 0x1041774,r11
ram:000a32f4  mov r13,r12
ram:000a32f6  add r11,r12
ram:000a32f8  mulhi 0x2c,r29,r10
ram:000a32fc  mov 0xdaa70,r16
ram:000a3302  mov r10,r17
ram:000a3304  add r16,r17
ram:000a3306  mov r17,r15
ram:000a3308  mov r12,r14
ram:000a330a  addi 0x2c,r15,r13
ram:000a330e  LAB_ram_000a330e: ld.w 0x0[r15],r11
ram:000a3312  st.w r11,0x0[r14]
ram:000a3316  add 0x4,r15
ram:000a3318  add 0x4,r14
ram:000a331a  cmp r15,r13
ram:000a331c  bne 0x000a330e
ram:000a331e  movhi 0x104,r0,r6
ram:000a3322  ld.w 0x14e0[r6],r6
ram:000a3326  mov 0x1,r7
ram:000a3328  jarl 0x0002ed06,lp
ram:000a332c  mov r28,r10
ram:000a332e  andi 0xf,r10,r17
ram:000a3332  mov r17,r7
ram:000a3334  mulhi 0x2c,r29,r16
ram:000a3338  mov 0x1041774,r14
ram:000a333e  mov r16,r15
ram:000a3340  add r14,r15
ram:000a3342  ld.bu 0x0[r15],r13
ram:000a3346  mov r13,r8
ram:000a3348  mov 0xdbae4,r6
ram:000a334e  jarl 0x0002ed62,lp
ram:000a3352  LAB_ram_000a3352: add 0x1,r29
ram:000a3354  zxb r29
ram:000a3356  mov r29,r12
ram:000a3358  cmp 0x7,r12
ram:000a335a  bnc 0x000a3360
ram:000a335c  jr 0x000a31a2
ram:000a3360  LAB_ram_000a3360: ld.w 0xc[sp],lp
ram:000a3364  ld.w 0x4[sp],r29
ram:000a3368  ld.w 0x8[sp],r28
ram:000a336c  addi 0x10,sp,sp
ram:000a3370  jmp [lp]
*/
