// CAvgConsumption_Calc @ ram:0007712c  (582 bytes)

/* 0.1 l/100km = fuel[0.1 ml] * 100 / distance[m]; max 39.8; other units 2.5-99.9 km/l, 7.1-99.9 mpg
   UK, 5.9-99.9 mpg US; 0 when the distance is 0 */

uint CAvgConsumption_Calc(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_1 + 0xac) == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = CBcFunction_GetUnits(param_1);
    if (iVar1 == 0) {
      uVar3 = uint_to_double(*(undefined4 *)(param_1 + 0xd4));
      uVar4 = uint_to_double(*(undefined4 *)(param_1 + 0xac));
      uVar2 = round_to_digits(param_1,param_2,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,
                              (int)((ulonglong)uVar4 >> 0x20),(int)uVar4,3);
      uVar2 = ((uVar2 & 0xffff) + 5) / 10;
      if (0x18d < uVar2) {
        uVar2 = 0x18e;
      }
    }
    else if (iVar1 == 3) {
      uVar3 = uint_to_double(*(undefined4 *)(param_1 + 0xd4));
      uVar4 = uint_to_double(*(undefined4 *)(param_1 + 0xac));
      uVar2 = round_to_digits(param_1,param_2,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,
                              (int)((ulonglong)uVar4 >> 0x20),(int)uVar4,3);
      uVar2 = (0x23e5d8 / (uVar2 & 0xffff) + 5) / 10 & 0xffff;
      if (0x3e6 < uVar2) {
        uVar2 = 999;
      }
      if (uVar2 < 0x3b) {
        uVar2 = 0x3b;
      }
    }
    else if (iVar1 == 1) {
      uVar3 = uint_to_double(*(undefined4 *)(param_1 + 0xd4));
      uVar4 = uint_to_double(*(undefined4 *)(param_1 + 0xac));
      uVar2 = round_to_digits(param_1,param_2,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,
                              (int)((ulonglong)uVar4 >> 0x20),(int)uVar4,3);
      uVar2 = (1000000 / (uVar2 & 0xffff) + 5) / 10 & 0xffff;
      if (0x3e6 < uVar2) {
        uVar2 = 999;
      }
      if (uVar2 < 0x19) {
        uVar2 = 0x19;
      }
    }
    else {
      uVar3 = uint_to_double(*(undefined4 *)(param_1 + 0xd4));
      uVar4 = uint_to_double(*(undefined4 *)(param_1 + 0xac));
      uVar2 = round_to_digits(param_1,param_2,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,
                              (int)((ulonglong)uVar4 >> 0x20),(int)uVar4,3);
      uVar2 = (0x2b1cb8 / (uVar2 & 0xffff) + 5) / 10 & 0xffff;
      if (0x3e6 < uVar2) {
        uVar2 = 999;
      }
      if (uVar2 < 0x47) {
        uVar2 = 0x47;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0007712c  addi -0x1c,sp,sp
ram:00077130  st.w lp,0x18[sp]
ram:00077134  st.w r26,0x14[sp]
ram:00077138  st.w r27,0x10[sp]
ram:0007713c  st.w r29,0xc[sp]
ram:00077140  mov r6,r29
ram:00077142  mov 0x0,r12
ram:00077144  ld.w 0xac[r29],r16
ram:00077148  cmp r0,r16
ram:0007714a  bne 0x00077152
ram:0007714c  mov 0x0,r11
ram:0007714e  jr 0x0007735a
ram:00077152  LAB_ram_00077152: mov r29,r6
ram:00077154  jarl 0x0006f63c,lp
ram:00077158  cmp r0,r10
ram:0007715a  bne 0x000771c2
ram:0007715c  ld.w 0xd4[r29],r12
ram:00077160  mov r12,r6
ram:00077162  jarl 0x000b9198,lp
ram:00077166  mov r10,r26
ram:00077168  mov r11,r27
ram:0007716a  ld.w 0xac[r29],r12
ram:0007716e  mov r12,r6
ram:00077170  jarl 0x000b9198,lp
ram:00077174  mov r29,r6
ram:00077176  mov r26,r8
ram:00077178  mov r27,r9
ram:0007717a  st.w r10,0x0[sp]
ram:0007717e  st.w r11,0x4[sp]
ram:00077182  mov 0x3,r15
ram:00077184  st.w r15,0x8[sp]
ram:00077188  jarl 0x0006f658,lp
ram:0007718c  mov r10,r11
ram:0007718e  zxh r11
ram:00077190  mov r11,r12
ram:00077192  mov r12,r14
ram:00077194  addi 0x5,r14,r13
ram:00077198  mov 0xa,r11
ram:0007719a  mov r13,r10
ram:0007719c  divh r11,r10
ram:0007719e  mov r10,r12
ram:000771a0  mov r12,r16
ram:000771a2  zxh r16
ram:000771a4  mov r16,r12
ram:000771a6  mov r12,r15
ram:000771a8  addi -0x18e,r15,r0
ram:000771ac  bnc 0x000771b4
ram:000771ae  movea 0x18e,r0,r11
ram:000771b2  br 0x000771bc
ram:000771b4  LAB_ram_000771b4: mov r12,r14
ram:000771b6  mov r14,r13
ram:000771b8  zxh r13
ram:000771ba  mov r13,r11
ram:000771bc  LAB_ram_000771bc: mov r11,r12
ram:000771be  jr 0x00077356
ram:000771c2  LAB_ram_000771c2: cmp 0x3,r10
ram:000771c4  bne 0x0007724c
ram:000771c6  ld.w 0xd4[r29],r12
ram:000771ca  mov r12,r6
ram:000771cc  jarl 0x000b9198,lp
ram:000771d0  mov r10,r26
ram:000771d2  mov r11,r27
ram:000771d4  ld.w 0xac[r29],r12
ram:000771d8  mov r12,r6
ram:000771da  jarl 0x000b9198,lp
ram:000771de  mov r29,r6
ram:000771e0  mov r26,r8
ram:000771e2  mov r27,r9
ram:000771e4  st.w r10,0x0[sp]
ram:000771e8  st.w r11,0x4[sp]
ram:000771ec  mov 0x3,r12
ram:000771ee  st.w r12,0x8[sp]
ram:000771f2  jarl 0x0006f658,lp
ram:000771f6  mov r10,r11
ram:000771f8  zxh r11
ram:000771fa  mov r11,r12
ram:000771fc  mov 0x23e5d8,r10
ram:00077202  mov r10,r11
ram:00077204  div r12,r11,r0
ram:00077208  addi 0x5,r11,r16
ram:0007720c  mov 0xa,r14
ram:0007720e  mov r16,r13
ram:00077210  divh r14,r13
ram:00077212  mov r13,r15
ram:00077214  mov r15,r12
ram:00077216  zxh r12
ram:00077218  mov r12,r11
ram:0007721a  addi -0x3e7,r11,r0
ram:0007721e  bnc 0x00077226
ram:00077220  movea 0x3e7,r0,r11
ram:00077224  br 0x0007722e
ram:00077226  LAB_ram_00077226: mov r12,r10
ram:00077228  mov r10,r16
ram:0007722a  zxh r16
ram:0007722c  mov r16,r11
ram:0007722e  LAB_ram_0007722e: mov r11,r12
ram:00077230  mov r12,r15
ram:00077232  addi -0x3b,r15,r0
ram:00077236  bc 0x0007723e
ram:00077238  movea 0x3b,r0,r11
ram:0007723c  br 0x00077246
ram:0007723e  LAB_ram_0007723e: mov r12,r14
ram:00077240  mov r14,r13
ram:00077242  zxh r13
ram:00077244  mov r13,r11
ram:00077246  LAB_ram_00077246: mov r11,r12
ram:00077248  jr 0x00077356
ram:0007724c  LAB_ram_0007724c: cmp 0x1,r10
ram:0007724e  bne 0x000772d4
ram:00077250  ld.w 0xd4[r29],r12
ram:00077254  mov r12,r6
ram:00077256  jarl 0x000b9198,lp
ram:0007725a  mov r10,r26
ram:0007725c  mov r11,r27
ram:0007725e  ld.w 0xac[r29],r12
ram:00077262  mov r12,r6
ram:00077264  jarl 0x000b9198,lp
ram:00077268  mov r29,r6
ram:0007726a  mov r26,r8
ram:0007726c  mov r27,r9
ram:0007726e  st.w r10,0x0[sp]
ram:00077272  st.w r11,0x4[sp]
ram:00077276  mov 0x3,r12
ram:00077278  st.w r12,0x8[sp]
ram:0007727c  jarl 0x0006f658,lp
ram:00077280  mov r10,r11
ram:00077282  zxh r11
ram:00077284  mov r11,r12
ram:00077286  mov 0xf4240,r10
ram:0007728c  mov r10,r11
ram:0007728e  div r12,r11,r0
ram:00077292  addi 0x5,r11,r16
ram:00077296  mov 0xa,r14
ram:00077298  mov r16,r13
ram:0007729a  divh r14,r13
ram:0007729c  mov r13,r15
ram:0007729e  mov r15,r12
ram:000772a0  zxh r12
ram:000772a2  mov r12,r11
ram:000772a4  addi -0x3e7,r11,r0
ram:000772a8  bnc 0x000772b0
ram:000772aa  movea 0x3e7,r0,r11
ram:000772ae  br 0x000772b8
ram:000772b0  LAB_ram_000772b0: mov r12,r10
ram:000772b2  mov r10,r16
ram:000772b4  zxh r16
ram:000772b6  mov r16,r11
ram:000772b8  LAB_ram_000772b8: mov r11,r12
ram:000772ba  mov r12,r15
ram:000772bc  addi -0x19,r15,r0
ram:000772c0  bc 0x000772c8
ram:000772c2  movea 0x19,r0,r11
ram:000772c6  br 0x000772d0
ram:000772c8  LAB_ram_000772c8: mov r12,r14
ram:000772ca  mov r14,r13
ram:000772cc  zxh r13
ram:000772ce  mov r13,r11
ram:000772d0  LAB_ram_000772d0: mov r11,r12
ram:000772d2  br 0x00077356
ram:000772d4  LAB_ram_000772d4: ld.w 0xd4[r29],r12
ram:000772d8  mov r12,r6
ram:000772da  jarl 0x000b9198,lp
ram:000772de  mov r10,r26
ram:000772e0  mov r11,r27
ram:000772e2  ld.w 0xac[r29],r12
ram:000772e6  mov r12,r6
ram:000772e8  jarl 0x000b9198,lp
ram:000772ec  mov r29,r6
ram:000772ee  mov r26,r8
ram:000772f0  mov r27,r9
ram:000772f2  st.w r10,0x0[sp]
ram:000772f6  st.w r11,0x4[sp]
ram:000772fa  mov 0x3,r12
ram:000772fc  st.w r12,0x8[sp]
ram:00077300  jarl 0x0006f658,lp
ram:00077304  mov r10,r11
ram:00077306  zxh r11
ram:00077308  mov r11,r12
ram:0007730a  mov 0x2b1cb8,r10
ram:00077310  mov r10,r11
ram:00077312  div r12,r11,r0
ram:00077316  addi 0x5,r11,r16
ram:0007731a  mov 0xa,r14
ram:0007731c  mov r16,r13
ram:0007731e  divh r14,r13
ram:00077320  mov r13,r15
ram:00077322  mov r15,r12
ram:00077324  zxh r12
ram:00077326  mov r12,r11
ram:00077328  addi -0x3e7,r11,r0
ram:0007732c  bnc 0x00077334
ram:0007732e  movea 0x3e7,r0,r11
ram:00077332  br 0x0007733c
ram:00077334  LAB_ram_00077334: mov r12,r10
ram:00077336  mov r10,r16
ram:00077338  zxh r16
ram:0007733a  mov r16,r11
ram:0007733c  LAB_ram_0007733c: mov r11,r12
ram:0007733e  mov r12,r15
ram:00077340  addi -0x47,r15,r0
ram:00077344  bc 0x0007734c
ram:00077346  movea 0x47,r0,r11
ram:0007734a  br 0x00077354
ram:0007734c  LAB_ram_0007734c: mov r12,r14
ram:0007734e  mov r14,r13
ram:00077350  zxh r13
ram:00077352  mov r13,r11
ram:00077354  LAB_ram_00077354: mov r11,r12
ram:00077356  LAB_ram_00077356: mov r12,r11
ram:00077358  zxh r11
ram:0007735a  LAB_ram_0007735a: mov r11,r10
ram:0007735c  ld.w 0x18[sp],lp
ram:00077360  ld.w 0xc[sp],r29
ram:00077364  ld.w 0x10[sp],r27
ram:00077368  ld.w 0x14[sp],r26
ram:0007736c  addi 0x1c,sp,sp
ram:00077370  jmp [lp]
*/
