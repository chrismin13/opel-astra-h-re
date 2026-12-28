// CAbsConsumption_DpidRequest @ ram:000771d8  (486 bytes)

/* DPID 0F, unit bit in DPID 10 b6 (0.1 l above 6.5 l) */

void CAbsConsumption_DpidRequest(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  uVar2 = CAbsConsumption_In100uL(param_1);
  bVar6 = 0x28a < (uVar2 / 100 & 0xffff);
  if (param_2 == 0xf) {
    if (*(int *)(param_1 + 8) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 3;
    }
    iVar4 = CBcFunction_GetUnits(param_1);
    if (((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
         (*(int *)(param_1 + 0x30) == 7)) ||
        ((*(int *)(param_1 + 0x30) == 0 || (iVar5 = CBcFunction_IsBcEnabled(param_1), iVar5 == 0))))
       || ((*(int *)(param_1 + 0x30) == 1 || (*(int *)(param_1 + 0x30) == 8)))) {
      uVar2 = 0;
    }
    else if ((iVar4 == 0) || (iVar4 == 1)) {
      if (bVar6) {
        uVar2 = uVar2 / 1000;
      }
    }
    else if (iVar4 == 3) {
      if (bVar6) {
        uVar2 = ((uVar2 / 100) * 0x108) / 10000;
      }
      else {
        uVar2 = (uVar2 * 0x108) / 1000;
      }
    }
    else if (bVar6) {
      uVar2 = ((uVar2 / 10) * 0x16) / 10000;
    }
    else {
      uVar2 = (uVar2 * 0x16) / 100;
    }
    *(char *)(iVar3 + param_3) = (char)uVar2;
    *(char *)(iVar3 + 1 + param_3) = (char)(uVar2 >> 8);
    *(char *)(iVar3 + 2 + param_3) = (char)(uVar2 >> 0x10);
  }
  else if (param_2 == 0x10) {
    if (*(int *)(param_1 + 8) == 0) {
      bVar1 = 0x10;
    }
    else {
      bVar1 = 0x20;
    }
    *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) & ~bVar1;
    if (bVar6) {
      *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) | bVar1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000771d8  addi -0x1c,sp,sp
ram:000771dc  st.w lp,0x18[sp]
ram:000771e0  st.w r24,0x14[sp]
ram:000771e4  st.w r25,0x10[sp]
ram:000771e8  st.w r26,0xc[sp]
ram:000771ec  st.w r27,0x8[sp]
ram:000771f0  st.w r28,0x4[sp]
ram:000771f4  st.w r29,0x0[sp]
ram:000771f8  mov r6,r28
ram:000771fa  mov r7,r25
ram:000771fc  mov r8,r27
ram:000771fe  mov r28,r6
ram:00077200  jarl 0x000771ae,lp
ram:00077204  mov r10,r29
ram:00077206  mov r29,r17
ram:00077208  movea 0x64,r0,r16
ram:0007720c  divu r16,r17,r0
ram:00077210  mov r17,r15
ram:00077212  zxh r15
ram:00077214  mov r15,r14
ram:00077216  addi -0x28b,r14,r0
ram:0007721a  bc 0x00077220
ram:0007721c  mov 0x1,r10
ram:0007721e  br 0x00077222
ram:00077220  LAB_ram_00077220: mov 0x0,r10
ram:00077222  LAB_ram_00077222: mov r10,r26
ram:00077224  mov r25,r10
ram:00077226  cmp 0xf,r10
ram:00077228  be 0x0007723a
ram:0007722a  movea 0x10,r0,r18
ram:0007722e  cmp r18,r10
ram:00077230  bne 0x00077236
ram:00077232  jr 0x0007735e
ram:00077236  LAB_ram_00077236: jr 0x0007739c
ram:0007723a  LAB_ram_0007723a: ld.w 0x8[r28],r13
ram:0007723e  cmp r0,r13
ram:00077240  bne 0x00077246
ram:00077242  mov 0x0,r10
ram:00077244  br 0x00077248
ram:00077246  LAB_ram_00077246: mov 0x3,r10
ram:00077248  LAB_ram_00077248: mov r10,r25
ram:0007724a  mov r28,r6
ram:0007724c  jarl 0x0006f7e0,lp
ram:00077250  mov r10,r24
ram:00077252  ld.w 0x30[r28],r12
ram:00077256  cmp 0x4,r12
ram:00077258  be 0x0007728c
ram:0007725a  ld.w 0x30[r28],r11
ram:0007725e  cmp 0x5,r11
ram:00077260  be 0x0007728c
ram:00077262  ld.w 0x30[r28],r10
ram:00077266  cmp 0x7,r10
ram:00077268  be 0x0007728c
ram:0007726a  ld.w 0x30[r28],r17
ram:0007726e  cmp r0,r17
ram:00077270  be 0x0007728c
ram:00077272  mov r28,r6
ram:00077274  jarl 0x0006f9a4,lp
ram:00077278  cmp r0,r10
ram:0007727a  be 0x0007728c
ram:0007727c  ld.w 0x30[r28],r16
ram:00077280  cmp 0x1,r16
ram:00077282  be 0x0007728c
ram:00077284  ld.w 0x30[r28],r15
ram:00077288  cmp 0x8,r15
ram:0007728a  bne 0x00077290
ram:0007728c  LAB_ram_0007728c: mov 0x0,r29
ram:0007728e  br 0x00077318
ram:00077290  LAB_ram_00077290: cmp r0,r24
ram:00077292  be 0x00077298
ram:00077294  cmp 0x1,r24
ram:00077296  bne 0x000772a8
ram:00077298  LAB_ram_00077298: mov r26,r14
ram:0007729a  cmp r0,r14
ram:0007729c  bne 0x00077318
ram:0007729e  movea 0x3e8,r0,r13
ram:000772a2  divu r13,r29,r0
ram:000772a6  br 0x00077318
ram:000772a8  LAB_ram_000772a8: cmp 0x3,r24
ram:000772aa  bne 0x000772e4
ram:000772ac  mov r26,r12
ram:000772ae  cmp r0,r12
ram:000772b0  be 0x000772c6
ram:000772b2  mov r29,r17
ram:000772b4  mulu 0x108,r17,r0
ram:000772b8  mov r17,r11
ram:000772ba  mov r11,r29
ram:000772bc  movea 0x3e8,r0,r16
ram:000772c0  divu r16,r29,r0
ram:000772c4  br 0x00077318
ram:000772c6  LAB_ram_000772c6: mov r29,r15
ram:000772c8  movea 0x64,r0,r14
ram:000772cc  divu r14,r15,r0
ram:000772d0  mov r15,r11
ram:000772d2  mulu 0x108,r11,r0
ram:000772d6  mov r11,r13
ram:000772d8  mov r13,r29
ram:000772da  movea 0x2710,r0,r10
ram:000772de  divu r10,r29,r0
ram:000772e2  br 0x00077318
ram:000772e4  LAB_ram_000772e4: mov r26,r17
ram:000772e6  cmp r0,r17
ram:000772e8  be 0x000772fe
ram:000772ea  mov r29,r14
ram:000772ec  mulu 0x16,r14,r0
ram:000772f0  mov r14,r16
ram:000772f2  mov r16,r29
ram:000772f4  movea 0x64,r0,r13
ram:000772f8  divu r13,r29,r0
ram:000772fc  br 0x00077318
ram:000772fe  LAB_ram_000772fe: mov r29,r12
ram:00077300  mov 0xa,r11
ram:00077302  divu r11,r12,r0
ram:00077306  mov r12,r16
ram:00077308  mulu 0x16,r16,r0
ram:0007730c  mov r16,r10
ram:0007730e  mov r10,r29
ram:00077310  movea 0x2710,r0,r15
ram:00077314  divu r15,r29,r0
ram:00077318  LAB_ram_00077318: mov r25,r14
ram:0007731a  add r27,r14
ram:0007731c  andi 0xff,r29,r13
ram:00077320  mov r13,r12
ram:00077322  zxb r12
ram:00077324  st.b r12,0x0[r14]
ram:00077328  mov r25,r11
ram:0007732a  addi 0x1,r11,r10
ram:0007732e  mov r10,r17
ram:00077330  add r27,r17
ram:00077332  mov r29,r16
ram:00077334  shr 0x8,r16
ram:00077336  andi 0xff,r16,r15
ram:0007733a  mov r15,r14
ram:0007733c  zxb r14
ram:0007733e  st.b r14,0x0[r17]
ram:00077342  mov r25,r13
ram:00077344  addi 0x2,r13,r12
ram:00077348  mov r12,r11
ram:0007734a  add r27,r11
ram:0007734c  mov r29,r10
ram:0007734e  shr 0x10,r10
ram:00077350  andi 0xff,r10,r17
ram:00077354  mov r17,r16
ram:00077356  zxb r16
ram:00077358  st.b r16,0x0[r11]
ram:0007735c  br 0x0007739c
ram:0007735e  LAB_ram_0007735e: ld.w 0x8[r28],r15
ram:00077362  cmp r0,r15
ram:00077364  bne 0x0007736c
ram:00077366  movea 0x10,r0,r10
ram:0007736a  br 0x00077370
ram:0007736c  LAB_ram_0007736c: movea 0x20,r0,r10
ram:00077370  LAB_ram_00077370: mov r10,r15
ram:00077372  mov r15,r14
ram:00077374  not r14,r13
ram:00077376  addi 0x6,r27,r12
ram:0007737a  ld.bu 0x0[r12],r11
ram:0007737e  and r13,r11
ram:00077380  st.b r11,0x0[r12]
ram:00077384  mov r26,r10
ram:00077386  cmp r0,r10
ram:00077388  bne 0x0007739c
ram:0007738a  mov r15,r17
ram:0007738c  mov r17,r16
ram:0007738e  addi 0x6,r27,r15
ram:00077392  ld.bu 0x0[r15],r14
ram:00077396  or r16,r14
ram:00077398  st.b r14,0x0[r15]
ram:0007739c  LAB_ram_0007739c: ld.w 0x18[sp],lp
ram:000773a0  ld.w 0x0[sp],r29
ram:000773a4  ld.w 0x4[sp],r28
ram:000773a8  ld.w 0x8[sp],r27
ram:000773ac  ld.w 0xc[sp],r26
ram:000773b0  ld.w 0x10[sp],r25
ram:000773b4  ld.w 0x14[sp],r24
ram:000773b8  addi 0x1c,sp,sp
ram:000773bc  jmp [lp]
*/
