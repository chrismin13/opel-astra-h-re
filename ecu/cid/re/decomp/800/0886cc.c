// CFuCC_ProcessSelfRestoring @ ram:000886cc  (340 bytes)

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
ram:000886cc  add -0x10,sp
ram:000886ce  st.w lp,0xc[sp]
ram:000886d2  st.w r27,0x8[sp]
ram:000886d6  st.w r28,0x4[sp]
ram:000886da  st.w r29,0x0[sp]
ram:000886de  mov r6,r28
ram:000886e0  mov r7,r27
ram:000886e2  zxb r27
ram:000886e4  ld.bu 0x5ad[r28],r17
ram:000886e8  cmp r0,r17
ram:000886ea  bne 0x000886f6
ram:000886ec  mov r27,r16
ram:000886ee  cmp r0,r16
ram:000886f0  bne 0x000886f6
ram:000886f2  jr 0x0008880a
ram:000886f6  LAB_ram_000886f6: mov 0x0,r29
ram:000886f8  LAB_ram_000886f8: mulhi 0x18,r29,r15
ram:000886fc  movea 0x5b0,r28,r13
ram:00088700  mov r15,r14
ram:00088702  add r13,r14
ram:00088704  ld.w 0xc[r14],r12
ram:00088708  cmp r0,r12
ram:0008870a  be 0x000887fa
ram:0008870c  mulhi 0x18,r29,r11
ram:00088710  movea 0x5b0,r28,r17
ram:00088714  mov r11,r10
ram:00088716  add r17,r10
ram:00088718  ld.w 0x8[r10],r16
ram:0008871c  cmp r0,r16
ram:0008871e  be 0x000887fa
ram:00088720  mulhi 0x18,r29,r15
ram:00088724  movea 0x5b0,r28,r13
ram:00088728  mov r15,r14
ram:0008872a  add r13,r14
ram:0008872c  ld.w 0xc[r14],r6
ram:00088730  jarl 0x000831b0,lp
ram:00088734  mulhi 0x18,r29,r12
ram:00088738  movea 0x5b0,r28,r10
ram:0008873c  mov r12,r11
ram:0008873e  add r10,r11
ram:00088740  st.b r0,0x0[r11]
ram:00088744  mulhi 0x18,r29,r17
ram:00088748  movea 0x5b0,r28,r15
ram:0008874c  mov r17,r16
ram:0008874e  add r15,r16
ram:00088750  st.w r0,0x4[r16]
ram:00088754  mov r27,r14
ram:00088756  cmp r0,r14
ram:00088758  be 0x0008875e
ram:0008875a  mov 0x1,r10
ram:0008875c  br 0x00088778
ram:0008875e  LAB_ram_0008875e: mulhi 0x18,r29,r13
ram:00088762  movea 0x5b0,r28,r11
ram:00088766  mov r13,r12
ram:00088768  add r11,r12
ram:0008876a  ld.w 0xc[r12],r10
ram:0008876e  ld.bu 0x18[r10],r10
ram:00088772  mov r10,r17
ram:00088774  zxb r17
ram:00088776  mov r17,r10
ram:00088778  LAB_ram_00088778: mov r10,r8
ram:0008877a  mulhi 0x18,r29,r16
ram:0008877e  movea 0x5b0,r28,r14
ram:00088782  mov r16,r15
ram:00088784  add r14,r15
ram:00088786  ld.w 0x8[r15],r13
ram:0008878a  ld.w 0x14[r13],r9
ram:0008878e  addi 0x10,r9,r9
ram:00088792  mulhi 0x18,r29,r12
ram:00088796  movea 0x5b0,r28,r10
ram:0008879a  mov r12,r11
ram:0008879c  add r10,r11
ram:0008879e  ld.h 0x0[r9],r16
ram:000887a2  ld.w 0x8[r11],r15
ram:000887a6  mov r16,r17
ram:000887a8  add r15,r17
ram:000887aa  mov r17,r6
ram:000887ac  mov r8,r14
ram:000887ae  mov r14,r7
ram:000887b0  ld.w 0x4[r9],r13
ram:000887b4  mov 0x887bc,lp
ram:000887ba  jmp [r13]
ram:000887bc  mulhi 0x18,r29,r12
ram:000887c0  movea 0x5b0,r28,r10
ram:000887c4  mov r12,r11
ram:000887c6  add r10,r11
ram:000887c8  ld.w 0xc[r11],r17
ram:000887cc  ld.w 0x1c[r17],r9
ram:000887d0  addi 0x38,r9,r9
ram:000887d4  mulhi 0x18,r29,r16
ram:000887d8  movea 0x5b0,r28,r14
ram:000887dc  mov r16,r15
ram:000887de  add r14,r15
ram:000887e0  ld.h 0x0[r9],r12
ram:000887e4  ld.w 0xc[r15],r11
ram:000887e8  mov r12,r13
ram:000887ea  add r11,r13
ram:000887ec  mov r13,r6
ram:000887ee  ld.w 0x4[r9],r10
ram:000887f2  mov 0x887fa,lp
ram:000887f8  jmp [r10]
ram:000887fa  LAB_ram_000887fa: add 0x1,r29
ram:000887fc  zxb r29
ram:000887fe  mov r29,r17
ram:00088800  addi -0x2e,r17,r0
ram:00088804  bc 0x0008880a
ram:00088806  jr 0x000886f8
ram:0008880a  LAB_ram_0008880a: ld.w 0xc[sp],lp
ram:0008880e  ld.w 0x0[sp],r29
ram:00088812  ld.w 0x4[sp],r28
ram:00088816  ld.w 0x8[sp],r27
ram:0008881a  addi 0x10,sp,sp
ram:0008881e  jmp [lp]
*/
