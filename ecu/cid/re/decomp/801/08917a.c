// CFuCC_ProcessSelfRestoring @ ram:0008917a  (340 bytes)

/* End of an ignition cycle: clears all entries, heals stored errors */

void CFuCC_ProcessSelfRestoring(int param_1,char param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  
  if ((*(char *)(param_1 + 0x5ad) != '\0') || (param_2 != '\0')) {
    uVar3 = 0;
    do {
      if ((*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) != 0) &&
         (*(int *)(uVar3 * 0x18 + param_1 + 0x5b8) != 0)) {
        CCcMonitor_Clear(*(undefined4 *)(uVar3 * 0x18 + param_1 + 0x5bc));
        *(undefined1 *)(uVar3 * 0x18 + param_1 + 0x5b0) = 0;
        *(undefined4 *)(uVar3 * 0x18 + param_1 + 0x5b4) = 0;
        if (param_2 == '\0') {
          uVar2 = *(undefined1 *)(*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) + 0x18);
        }
        else {
          uVar2 = 1;
        }
        iVar1 = *(int *)(*(int *)(uVar3 * 0x18 + param_1 + 0x5b8) + 0x14);
        (**(code **)(iVar1 + 0x14))
                  ((int)*(short *)(iVar1 + 0x10) + *(int *)(uVar3 * 0x18 + param_1 + 0x5b8),uVar2);
        iVar1 = *(int *)(*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) + 0x1c);
        (**(code **)(iVar1 + 0x3c))
                  ((int)*(short *)(iVar1 + 0x38) + *(int *)(uVar3 * 0x18 + param_1 + 0x5bc));
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 0x2e);
  }
  return;
}


/* ---- disassembly ----
ram:0008917a  add -0x10,sp
ram:0008917c  st.w lp,0xc[sp]
ram:00089180  st.w r27,0x8[sp]
ram:00089184  st.w r28,0x4[sp]
ram:00089188  st.w r29,0x0[sp]
ram:0008918c  mov r6,r28
ram:0008918e  mov r7,r27
ram:00089190  zxb r27
ram:00089192  ld.bu 0x5ad[r28],r17
ram:00089196  cmp r0,r17
ram:00089198  bne 0x000891a4
ram:0008919a  mov r27,r16
ram:0008919c  cmp r0,r16
ram:0008919e  bne 0x000891a4
ram:000891a0  jr 0x000892b8
ram:000891a4  LAB_ram_000891a4: mov 0x0,r29
ram:000891a6  LAB_ram_000891a6: mulhi 0x18,r29,r15
ram:000891aa  movea 0x5b0,r28,r13
ram:000891ae  mov r15,r14
ram:000891b0  add r13,r14
ram:000891b2  ld.w 0xc[r14],r12
ram:000891b6  cmp r0,r12
ram:000891b8  be 0x000892a8
ram:000891ba  mulhi 0x18,r29,r11
ram:000891be  movea 0x5b0,r28,r17
ram:000891c2  mov r11,r10
ram:000891c4  add r17,r10
ram:000891c6  ld.w 0x8[r10],r16
ram:000891ca  cmp r0,r16
ram:000891cc  be 0x000892a8
ram:000891ce  mulhi 0x18,r29,r15
ram:000891d2  movea 0x5b0,r28,r13
ram:000891d6  mov r15,r14
ram:000891d8  add r13,r14
ram:000891da  ld.w 0xc[r14],r6
ram:000891de  jarl 0x00083c5e,lp
ram:000891e2  mulhi 0x18,r29,r12
ram:000891e6  movea 0x5b0,r28,r10
ram:000891ea  mov r12,r11
ram:000891ec  add r10,r11
ram:000891ee  st.b r0,0x0[r11]
ram:000891f2  mulhi 0x18,r29,r17
ram:000891f6  movea 0x5b0,r28,r15
ram:000891fa  mov r17,r16
ram:000891fc  add r15,r16
ram:000891fe  st.w r0,0x4[r16]
ram:00089202  mov r27,r14
ram:00089204  cmp r0,r14
ram:00089206  be 0x0008920c
ram:00089208  mov 0x1,r10
ram:0008920a  br 0x00089226
ram:0008920c  LAB_ram_0008920c: mulhi 0x18,r29,r13
ram:00089210  movea 0x5b0,r28,r11
ram:00089214  mov r13,r12
ram:00089216  add r11,r12
ram:00089218  ld.w 0xc[r12],r10
ram:0008921c  ld.bu 0x18[r10],r10
ram:00089220  mov r10,r17
ram:00089222  zxb r17
ram:00089224  mov r17,r10
ram:00089226  LAB_ram_00089226: mov r10,r8
ram:00089228  mulhi 0x18,r29,r16
ram:0008922c  movea 0x5b0,r28,r14
ram:00089230  mov r16,r15
ram:00089232  add r14,r15
ram:00089234  ld.w 0x8[r15],r13
ram:00089238  ld.w 0x14[r13],r9
ram:0008923c  addi 0x10,r9,r9
ram:00089240  mulhi 0x18,r29,r12
ram:00089244  movea 0x5b0,r28,r10
ram:00089248  mov r12,r11
ram:0008924a  add r10,r11
ram:0008924c  ld.h 0x0[r9],r16
ram:00089250  ld.w 0x8[r11],r15
ram:00089254  mov r16,r17
ram:00089256  add r15,r17
ram:00089258  mov r17,r6
ram:0008925a  mov r8,r14
ram:0008925c  mov r14,r7
ram:0008925e  ld.w 0x4[r9],r13
ram:00089262  mov 0x8926a,lp
ram:00089268  jmp [r13]
ram:0008926a  mulhi 0x18,r29,r12
ram:0008926e  movea 0x5b0,r28,r10
ram:00089272  mov r12,r11
ram:00089274  add r10,r11
ram:00089276  ld.w 0xc[r11],r17
ram:0008927a  ld.w 0x1c[r17],r9
ram:0008927e  addi 0x38,r9,r9
ram:00089282  mulhi 0x18,r29,r16
ram:00089286  movea 0x5b0,r28,r14
ram:0008928a  mov r16,r15
ram:0008928c  add r14,r15
ram:0008928e  ld.h 0x0[r9],r12
ram:00089292  ld.w 0xc[r15],r11
ram:00089296  mov r12,r13
ram:00089298  add r11,r13
ram:0008929a  mov r13,r6
ram:0008929c  ld.w 0x4[r9],r10
ram:000892a0  mov 0x892a8,lp
ram:000892a6  jmp [r10]
ram:000892a8  LAB_ram_000892a8: add 0x1,r29
ram:000892aa  zxb r29
ram:000892ac  mov r29,r17
ram:000892ae  addi -0x2e,r17,r0
ram:000892b2  bc 0x000892b8
ram:000892b4  jr 0x000891a6
ram:000892b8  LAB_ram_000892b8: ld.w 0xc[sp],lp
ram:000892bc  ld.w 0x0[sp],r29
ram:000892c0  ld.w 0x4[sp],r28
ram:000892c4  ld.w 0x8[sp],r27
ram:000892c8  addi 0x10,sp,sp
ram:000892cc  jmp [lp]
*/
