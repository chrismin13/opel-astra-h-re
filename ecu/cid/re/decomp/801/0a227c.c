// Key_HandleEcuLost @ ram:000a227c  (484 bytes)

/* Unit gone: its key groups return to the start state */

void Key_HandleEcuLost(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint local_10;
  
  uVar5 = 0;
  do {
    if (DAT_ram_010c279c != uVar5) {
      if (*(int *)(&DAT_ram_010c2698 + uVar5 * 0x2c) == 6) {
        iVar2 = furucomm_user_of_node(*(undefined4 *)(&DAT_ram_010c269c + uVar5 * 0x2c),&local_10);
        if ((iVar2 != 0) && (local_10 == (param_1 & 0xf))) {
          uVar1 = *(undefined4 *)(&DAT_ram_010c269c + uVar5 * 0x2c);
          puVar4 = (undefined4 *)(&key_group_state + uVar5 * 0x2c);
          puVar3 = (undefined4 *)(&key_groups + uVar5 * 0x2c);
          do {
            *puVar4 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar4 = puVar4 + 1;
          } while ((undefined4 *)(&UNK_ram_000d75a4 + uVar5 * 0x2c) != puVar3);
          Key_NotifyGroupUser(uVar1,*(undefined4 *)(&DAT_ram_010c269c + uVar5 * 0x2c),uVar5);
          log_begin_module(DAT_ram_010c2400,1);
          log_printf("HandleECULost: ECU id 0x%x disappeared and resetting keygroup 0x%x\n",
                     param_1 & 0xf,(&key_group_state)[uVar5 * 0x2c]);
        }
      }
      else if (((param_1 & 0xf) == *(uint *)(&DAT_ram_010c2698 + uVar5 * 0x2c)) &&
              (*(int *)(&DAT_ram_010c269c + uVar5 * 0x2c) != 0)) {
        Key_NotifyGroupUser(*(undefined4 *)(&DAT_ram_010c269c + uVar5 * 0x2c),0,uVar5);
        puVar3 = (undefined4 *)(&key_group_state + uVar5 * 0x2c);
        puVar4 = (undefined4 *)(&key_groups + uVar5 * 0x2c);
        do {
          *puVar3 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar3 = puVar3 + 1;
        } while ((undefined4 *)(&UNK_ram_000d75a4 + uVar5 * 0x2c) != puVar4);
        log_begin_module(DAT_ram_010c2400,1);
        log_printf("HandleECULost: ECU id 0x%x disappeared and resetting keygroup 0x%x\n",
                   param_1 & 0xf,(&key_group_state)[uVar5 * 0x2c]);
      }
    }
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 7);
  return;
}


/* ---- disassembly ----
ram:000a227c  add -0x10,sp
ram:000a227e  st.w lp,0xc[sp]
ram:000a2282  st.w r28,0x8[sp]
ram:000a2286  st.w r29,0x4[sp]
ram:000a228a  mov r6,r28
ram:000a228c  zxb r28
ram:000a228e  mov 0x0,r29
ram:000a2290  LAB_ram_000a2290: mov 0x10c2694,r16
ram:000a2296  addi 0x108,r16,r17
ram:000a229a  ld.bu 0x0[r17],r15
ram:000a229e  mov r29,r14
ram:000a22a0  cmp r14,r15
ram:000a22a2  bne 0x000a22a8
ram:000a22a4  jr 0x000a2440
ram:000a22a8  LAB_ram_000a22a8: mulhi 0x2c,r29,r13
ram:000a22ac  mov 0x10c2694,r11
ram:000a22b2  mov r13,r12
ram:000a22b4  add r11,r12
ram:000a22b6  ld.w 0x4[r12],r10
ram:000a22ba  cmp 0x6,r10
ram:000a22bc  bne 0x000a238a
ram:000a22be  mulhi 0x2c,r29,r17
ram:000a22c2  mov 0x10c2694,r15
ram:000a22c8  mov r17,r16
ram:000a22ca  add r15,r16
ram:000a22cc  ld.w 0x8[r16],r6
ram:000a22d0  movea 0x0,sp,r7
ram:000a22d4  jarl 0x0006d024,lp
ram:000a22d8  cmp r0,r10
ram:000a22da  bne 0x000a22e0
ram:000a22dc  jr 0x000a2440
ram:000a22e0  LAB_ram_000a22e0: mov r28,r14
ram:000a22e2  andi 0xf,r14,r13
ram:000a22e6  ld.w 0x0[sp],r12
ram:000a22ea  cmp r13,r12
ram:000a22ec  be 0x000a22f2
ram:000a22ee  jr 0x000a2440
ram:000a22f2  LAB_ram_000a22f2: mulhi 0x2c,r29,r11
ram:000a22f6  mov 0x10c2694,r17
ram:000a22fc  mov r11,r10
ram:000a22fe  add r17,r10
ram:000a2300  ld.w 0x8[r10],r9
ram:000a2304  mulhi 0x2c,r29,r16
ram:000a2308  mov 0x10c2694,r14
ram:000a230e  mov r16,r15
ram:000a2310  add r14,r15
ram:000a2312  mulhi 0x2c,r29,r13
ram:000a2316  mov 0xd7578,r11
ram:000a231c  mov r13,r12
ram:000a231e  add r11,r12
ram:000a2320  mov r12,r10
ram:000a2322  mov r15,r17
ram:000a2324  addi 0x2c,r10,r16
ram:000a2328  LAB_ram_000a2328: ld.w 0x0[r10],r14
ram:000a232c  st.w r14,0x0[r17]
ram:000a2330  add 0x4,r10
ram:000a2332  add 0x4,r17
ram:000a2334  cmp r10,r16
ram:000a2336  bne 0x000a2328
ram:000a2338  mov r9,r6
ram:000a233a  mulhi 0x2c,r29,r13
ram:000a233e  mov 0x10c2694,r11
ram:000a2344  mov r13,r12
ram:000a2346  add r11,r12
ram:000a2348  ld.w 0x8[r12],r7
ram:000a234c  mov r29,r10
ram:000a234e  mov r10,r8
ram:000a2350  jarl 0x000a2858,lp
ram:000a2354  movhi 0x10c,r0,r6
ram:000a2358  ld.w 0x2400[r6],r6
ram:000a235c  mov 0x1,r7
ram:000a235e  jarl 0x0002e1d4,lp
ram:000a2362  mov r28,r17
ram:000a2364  andi 0xf,r17,r16
ram:000a2368  mov r16,r7
ram:000a236a  mulhi 0x2c,r29,r15
ram:000a236e  mov 0x10c2694,r13
ram:000a2374  mov r15,r14
ram:000a2376  add r13,r14
ram:000a2378  ld.bu 0x0[r14],r12
ram:000a237c  mov r12,r8
ram:000a237e  mov 0xd85ec,r6
ram:000a2384  jarl 0x0002e230,lp
ram:000a2388  br 0x000a2440
ram:000a238a  LAB_ram_000a238a: mov r28,r11
ram:000a238c  andi 0xf,r11,r10
ram:000a2390  mulhi 0x2c,r29,r17
ram:000a2394  mov 0x10c2694,r15
ram:000a239a  mov r17,r16
ram:000a239c  add r15,r16
ram:000a239e  ld.w 0x4[r16],r14
ram:000a23a2  cmp r14,r10
ram:000a23a4  bne 0x000a2440
ram:000a23a6  mulhi 0x2c,r29,r13
ram:000a23aa  mov 0x10c2694,r11
ram:000a23b0  mov r13,r12
ram:000a23b2  add r11,r12
ram:000a23b4  ld.w 0x8[r12],r10
ram:000a23b8  cmp r0,r10
ram:000a23ba  be 0x000a2440
ram:000a23bc  mulhi 0x2c,r29,r17
ram:000a23c0  mov 0x10c2694,r15
ram:000a23c6  mov r17,r16
ram:000a23c8  add r15,r16
ram:000a23ca  ld.w 0x8[r16],r6
ram:000a23ce  mov r29,r14
ram:000a23d0  mov r14,r8
ram:000a23d2  mov 0x0,r7
ram:000a23d4  jarl 0x000a2858,lp
ram:000a23d8  mulhi 0x2c,r29,r13
ram:000a23dc  mov 0x10c2694,r11
ram:000a23e2  mov r13,r12
ram:000a23e4  add r11,r12
ram:000a23e6  mulhi 0x2c,r29,r10
ram:000a23ea  mov 0xd7578,r16
ram:000a23f0  mov r10,r17
ram:000a23f2  add r16,r17
ram:000a23f4  mov r17,r15
ram:000a23f6  mov r12,r14
ram:000a23f8  addi 0x2c,r15,r13
ram:000a23fc  LAB_ram_000a23fc: ld.w 0x0[r15],r11
ram:000a2400  st.w r11,0x0[r14]
ram:000a2404  add 0x4,r15
ram:000a2406  add 0x4,r14
ram:000a2408  cmp r15,r13
ram:000a240a  bne 0x000a23fc
ram:000a240c  movhi 0x10c,r0,r6
ram:000a2410  ld.w 0x2400[r6],r6
ram:000a2414  mov 0x1,r7
ram:000a2416  jarl 0x0002e1d4,lp
ram:000a241a  mov r28,r10
ram:000a241c  andi 0xf,r10,r17
ram:000a2420  mov r17,r7
ram:000a2422  mulhi 0x2c,r29,r16
ram:000a2426  mov 0x10c2694,r14
ram:000a242c  mov r16,r15
ram:000a242e  add r14,r15
ram:000a2430  ld.bu 0x0[r15],r13
ram:000a2434  mov r13,r8
ram:000a2436  mov 0xd85ec,r6
ram:000a243c  jarl 0x0002e230,lp
ram:000a2440  LAB_ram_000a2440: add 0x1,r29
ram:000a2442  zxb r29
ram:000a2444  mov r29,r12
ram:000a2446  cmp 0x7,r12
ram:000a2448  bnc 0x000a244e
ram:000a244a  jr 0x000a2290
ram:000a244e  LAB_ram_000a244e: ld.w 0xc[sp],lp
ram:000a2452  ld.w 0x4[sp],r29
ram:000a2456  ld.w 0x8[sp],r28
ram:000a245a  addi 0x10,sp,sp
ram:000a245e  jmp [lp]
*/
