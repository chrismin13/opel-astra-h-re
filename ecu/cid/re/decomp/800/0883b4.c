// CFuCC_GetTestData @ ram:000883b4  (444 bytes)

/* Selector 4 enable bits, 5 signals, 6 latched, 7 acknowledged, 8 stored, 9 and 10 debounce times
    */

void CFuCC_GetTestData(int param_1,int param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte bStack_22;
  byte bStack_21;
  undefined1 auStack_20 [8];
  
  if (param_3 < 7) {
    if (3 < param_3) {
      if (param_3 == 4) {
        memcpy(param_2,param_1 + 0x1076,5);
      }
      else {
        uVar3 = 0;
        do {
          if ((*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) != 0) &&
             (*(int *)(uVar3 * 0x18 + param_1 + 0x5b8) != 0)) {
            iVar1 = *(int *)(*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) + 0x1c);
            (**(code **)(iVar1 + 0x2c))
                      ((int)*(short *)(iVar1 + 0x28) + *(int *)(uVar3 * 0x18 + param_1 + 0x5bc),
                       param_2,param_3,**(undefined1 **)(uVar3 * 0x18 + param_1 + 0x5b8));
          }
          uVar3 = uVar3 + 1 & 0xff;
        } while (uVar3 < 0x2e);
      }
    }
  }
  else if (param_3 < 8) {
    uVar3 = 0;
    do {
      if ((*(int *)(uVar3 * 0x18 + param_1 + 0x5b8) != 0) &&
         (iVar1 = CCcMessage_GetTestBitPlace
                            (**(undefined1 **)(uVar3 * 0x18 + param_1 + 0x5b8),&bStack_22),
         iVar1 != 0)) {
        if (*(char *)(uVar3 * 0x18 + param_1 + 0x5b0) == '\0') {
          pbVar2 = (byte *)((uint)bStack_22 + param_2);
          *pbVar2 = *pbVar2 & ~bStack_21;
        }
        else {
          pbVar2 = (byte *)((uint)bStack_22 + param_2);
          *pbVar2 = *pbVar2 | bStack_21;
        }
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 0x2e);
  }
  else if (param_3 == 8) {
    iVar1 = eeprom_read(0xdb,auStack_20,7);
    if (iVar1 == 2) {
      memcpy(param_2,auStack_20,7);
    }
  }
  else if (param_3 < 0xb) {
    CCcMonitor_GetDebounceTimes(param_2,param_3);
  }
  return;
}


/* ---- disassembly ----
ram:000883b4  addi -0x24,sp,sp
ram:000883b8  st.w lp,0x20[sp]
ram:000883bc  st.w r25,0x1c[sp]
ram:000883c0  st.w r26,0x18[sp]
ram:000883c4  st.w r27,0x14[sp]
ram:000883c8  st.w r28,0x10[sp]
ram:000883cc  st.w r29,0xc[sp]
ram:000883d0  mov r6,r28
ram:000883d2  mov r7,r27
ram:000883d4  mov r8,r26
ram:000883d6  mov 0x2,r10
ram:000883d8  mov r26,r10
ram:000883da  cmp 0x7,r10
ram:000883dc  bnc 0x000883ea
ram:000883de  cmp 0x4,r10
ram:000883e0  bnc 0x000883e6
ram:000883e2  jr 0x00088552
ram:000883e6  LAB_ram_000883e6: bne 0x00088410
ram:000883e8  br 0x00088400
ram:000883ea  LAB_ram_000883ea: cmp 0x8,r10
ram:000883ec  bc 0x000884a2
ram:000883ee  bne 0x000883f4
ram:000883f0  jr 0x0008852a
ram:000883f4  LAB_ram_000883f4: cmp 0xa,r10
ram:000883f6  bh 0x000883fc
ram:000883f8  jr 0x0008854a
ram:000883fc  LAB_ram_000883fc: jr 0x00088552
ram:00088400  LAB_ram_00088400: mov r27,r6
ram:00088402  movea 0x1076,r28,r7
ram:00088406  mov 0x5,r8
ram:00088408  jarl 0x000a9e48,lp
ram:0008840c  jr 0x00088552
ram:00088410  LAB_ram_00088410: mov 0x0,r29
ram:00088412  LAB_ram_00088412: mulhi 0x18,r29,r17
ram:00088416  movea 0x5b0,r28,r15
ram:0008841a  mov r17,r16
ram:0008841c  add r15,r16
ram:0008841e  ld.w 0xc[r16],r14
ram:00088422  cmp r0,r14
ram:00088424  be 0x00088494
ram:00088426  mulhi 0x18,r29,r13
ram:0008842a  movea 0x5b0,r28,r11
ram:0008842e  mov r13,r12
ram:00088430  add r11,r12
ram:00088432  ld.w 0x8[r12],r10
ram:00088436  cmp r0,r10
ram:00088438  be 0x00088494
ram:0008843a  mulhi 0x18,r29,r17
ram:0008843e  movea 0x5b0,r28,r15
ram:00088442  mov r17,r16
ram:00088444  add r15,r16
ram:00088446  ld.w 0x8[r16],r10
ram:0008844a  ld.bu 0x0[r10],r25
ram:0008844e  mulhi 0x18,r29,r14
ram:00088452  movea 0x5b0,r28,r12
ram:00088456  mov r14,r13
ram:00088458  add r12,r13
ram:0008845a  ld.w 0xc[r13],r11
ram:0008845e  ld.w 0x1c[r11],r11
ram:00088462  addi 0x28,r11,r11
ram:00088466  mulhi 0x18,r29,r10
ram:0008846a  movea 0x5b0,r28,r16
ram:0008846e  mov r10,r17
ram:00088470  add r16,r17
ram:00088472  ld.h 0x0[r11],r14
ram:00088476  ld.w 0xc[r17],r13
ram:0008847a  mov r14,r15
ram:0008847c  add r13,r15
ram:0008847e  mov r15,r6
ram:00088480  mov r27,r7
ram:00088482  mov r26,r8
ram:00088484  mov r25,r12
ram:00088486  mov r12,r9
ram:00088488  ld.w 0x4[r11],r11
ram:0008848c  mov 0x88494,lp
ram:00088492  jmp [r11]
ram:00088494  LAB_ram_00088494: add 0x1,r29
ram:00088496  zxb r29
ram:00088498  mov r29,r10
ram:0008849a  addi -0x2e,r10,r0
ram:0008849e  bnc 0x00088412
ram:000884a0  br 0x00088552
ram:000884a2  LAB_ram_000884a2: mov 0x0,r29
ram:000884a4  LAB_ram_000884a4: mulhi 0x18,r29,r17
ram:000884a8  movea 0x5b0,r28,r15
ram:000884ac  mov r17,r16
ram:000884ae  add r15,r16
ram:000884b0  ld.w 0x8[r16],r14
ram:000884b4  cmp r0,r14
ram:000884b6  be 0x0008851c
ram:000884b8  mulhi 0x18,r29,r13
ram:000884bc  movea 0x5b0,r28,r11
ram:000884c0  mov r13,r12
ram:000884c2  add r11,r12
ram:000884c4  ld.w 0x8[r12],r10
ram:000884c8  ld.bu 0x0[r10],r10
ram:000884cc  mov r10,r6
ram:000884ce  movea 0x2,sp,r7
ram:000884d2  jarl 0x00085902,lp
ram:000884d6  cmp r0,r10
ram:000884d8  be 0x0008851c
ram:000884da  ld.bu 0x2[sp],r10
ram:000884de  ld.bu 0x3[sp],r11
ram:000884e2  mulhi 0x18,r29,r17
ram:000884e6  movea 0x5b0,r28,r15
ram:000884ea  mov r17,r16
ram:000884ec  add r15,r16
ram:000884ee  ld.bu 0x0[r16],r14
ram:000884f2  cmp r0,r14
ram:000884f4  be 0x0008850a
ram:000884f6  mov r11,r13
ram:000884f8  mov r13,r12
ram:000884fa  mov r10,r11
ram:000884fc  add r27,r11
ram:000884fe  ld.bu 0x0[r11],r10
ram:00088502  or r12,r10
ram:00088504  st.b r10,0x0[r11]
ram:00088508  br 0x0008851c
ram:0008850a  LAB_ram_0008850a: mov r11,r17
ram:0008850c  not r17,r16
ram:0008850e  mov r10,r15
ram:00088510  add r27,r15
ram:00088512  ld.bu 0x0[r15],r14
ram:00088516  and r16,r14
ram:00088518  st.b r14,0x0[r15]
ram:0008851c  LAB_ram_0008851c: add 0x1,r29
ram:0008851e  zxb r29
ram:00088520  mov r29,r13
ram:00088522  addi -0x2e,r13,r0
ram:00088526  bnc 0x000884a4
ram:00088528  br 0x00088552
ram:0008852a  LAB_ram_0008852a: movea 0xdb,r0,r6
ram:0008852e  movea 0x4,sp,r7
ram:00088532  mov 0x7,r8
ram:00088534  jarl 0x00069348,lp
ram:00088538  cmp 0x2,r10
ram:0008853a  bne 0x00088552
ram:0008853c  mov r27,r6
ram:0008853e  movea 0x4,sp,r7
ram:00088542  mov 0x7,r8
ram:00088544  jarl 0x000a9e48,lp
ram:00088548  br 0x00088552
ram:0008854a  LAB_ram_0008854a: mov r27,r6
ram:0008854c  mov r26,r7
ram:0008854e  jarl 0x0008325e,lp
ram:00088552  LAB_ram_00088552: ld.w 0x20[sp],lp
ram:00088556  ld.w 0xc[sp],r29
ram:0008855a  ld.w 0x10[sp],r28
ram:0008855e  ld.w 0x14[sp],r27
ram:00088562  ld.w 0x18[sp],r26
ram:00088566  ld.w 0x1c[sp],r25
ram:0008856a  addi 0x24,sp,sp
ram:0008856e  jmp [lp]
*/
