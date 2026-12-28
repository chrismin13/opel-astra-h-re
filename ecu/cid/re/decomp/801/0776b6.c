// CAvgConsumption_Calc @ ram:000776b6  (582 bytes)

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
ram:000776b6  addi -0x1c,sp,sp
ram:000776ba  st.w lp,0x18[sp]
ram:000776be  st.w r26,0x14[sp]
ram:000776c2  st.w r27,0x10[sp]
ram:000776c6  st.w r29,0xc[sp]
ram:000776ca  mov r6,r29
ram:000776cc  mov 0x0,r12
ram:000776ce  ld.w 0xac[r29],r16
ram:000776d2  cmp r0,r16
ram:000776d4  bne 0x000776dc
ram:000776d6  mov 0x0,r11
ram:000776d8  jr 0x000778e4
ram:000776dc  LAB_ram_000776dc: mov r29,r6
ram:000776de  jarl 0x0006f7e0,lp
ram:000776e2  cmp r0,r10
ram:000776e4  bne 0x0007774c
ram:000776e6  ld.w 0xd4[r29],r12
ram:000776ea  mov r12,r6
ram:000776ec  jarl 0x000ba048,lp
ram:000776f0  mov r10,r26
ram:000776f2  mov r11,r27
ram:000776f4  ld.w 0xac[r29],r12
ram:000776f8  mov r12,r6
ram:000776fa  jarl 0x000ba048,lp
ram:000776fe  mov r29,r6
ram:00077700  mov r26,r8
ram:00077702  mov r27,r9
ram:00077704  st.w r10,0x0[sp]
ram:00077708  st.w r11,0x4[sp]
ram:0007770c  mov 0x3,r15
ram:0007770e  st.w r15,0x8[sp]
ram:00077712  jarl 0x0006f7fc,lp
ram:00077716  mov r10,r11
ram:00077718  zxh r11
ram:0007771a  mov r11,r12
ram:0007771c  mov r12,r14
ram:0007771e  addi 0x5,r14,r13
ram:00077722  mov 0xa,r11
ram:00077724  mov r13,r10
ram:00077726  divh r11,r10
ram:00077728  mov r10,r12
ram:0007772a  mov r12,r16
ram:0007772c  zxh r16
ram:0007772e  mov r16,r12
ram:00077730  mov r12,r15
ram:00077732  addi -0x18e,r15,r0
ram:00077736  bnc 0x0007773e
ram:00077738  movea 0x18e,r0,r11
ram:0007773c  br 0x00077746
ram:0007773e  LAB_ram_0007773e: mov r12,r14
ram:00077740  mov r14,r13
ram:00077742  zxh r13
ram:00077744  mov r13,r11
ram:00077746  LAB_ram_00077746: mov r11,r12
ram:00077748  jr 0x000778e0
ram:0007774c  LAB_ram_0007774c: cmp 0x3,r10
ram:0007774e  bne 0x000777d6
ram:00077750  ld.w 0xd4[r29],r12
ram:00077754  mov r12,r6
ram:00077756  jarl 0x000ba048,lp
ram:0007775a  mov r10,r26
ram:0007775c  mov r11,r27
ram:0007775e  ld.w 0xac[r29],r12
ram:00077762  mov r12,r6
ram:00077764  jarl 0x000ba048,lp
ram:00077768  mov r29,r6
ram:0007776a  mov r26,r8
ram:0007776c  mov r27,r9
ram:0007776e  st.w r10,0x0[sp]
ram:00077772  st.w r11,0x4[sp]
ram:00077776  mov 0x3,r12
ram:00077778  st.w r12,0x8[sp]
ram:0007777c  jarl 0x0006f7fc,lp
ram:00077780  mov r10,r11
ram:00077782  zxh r11
ram:00077784  mov r11,r12
ram:00077786  mov 0x23e5d8,r10
ram:0007778c  mov r10,r11
ram:0007778e  div r12,r11,r0
ram:00077792  addi 0x5,r11,r16
ram:00077796  mov 0xa,r14
ram:00077798  mov r16,r13
ram:0007779a  divh r14,r13
ram:0007779c  mov r13,r15
ram:0007779e  mov r15,r12
ram:000777a0  zxh r12
ram:000777a2  mov r12,r11
ram:000777a4  addi -0x3e7,r11,r0
ram:000777a8  bnc 0x000777b0
ram:000777aa  movea 0x3e7,r0,r11
ram:000777ae  br 0x000777b8
ram:000777b0  LAB_ram_000777b0: mov r12,r10
ram:000777b2  mov r10,r16
ram:000777b4  zxh r16
ram:000777b6  mov r16,r11
ram:000777b8  LAB_ram_000777b8: mov r11,r12
ram:000777ba  mov r12,r15
ram:000777bc  addi -0x3b,r15,r0
ram:000777c0  bc 0x000777c8
ram:000777c2  movea 0x3b,r0,r11
ram:000777c6  br 0x000777d0
ram:000777c8  LAB_ram_000777c8: mov r12,r14
ram:000777ca  mov r14,r13
ram:000777cc  zxh r13
ram:000777ce  mov r13,r11
ram:000777d0  LAB_ram_000777d0: mov r11,r12
ram:000777d2  jr 0x000778e0
ram:000777d6  LAB_ram_000777d6: cmp 0x1,r10
ram:000777d8  bne 0x0007785e
ram:000777da  ld.w 0xd4[r29],r12
ram:000777de  mov r12,r6
ram:000777e0  jarl 0x000ba048,lp
ram:000777e4  mov r10,r26
ram:000777e6  mov r11,r27
ram:000777e8  ld.w 0xac[r29],r12
ram:000777ec  mov r12,r6
ram:000777ee  jarl 0x000ba048,lp
ram:000777f2  mov r29,r6
ram:000777f4  mov r26,r8
ram:000777f6  mov r27,r9
ram:000777f8  st.w r10,0x0[sp]
ram:000777fc  st.w r11,0x4[sp]
ram:00077800  mov 0x3,r12
ram:00077802  st.w r12,0x8[sp]
ram:00077806  jarl 0x0006f7fc,lp
ram:0007780a  mov r10,r11
ram:0007780c  zxh r11
ram:0007780e  mov r11,r12
ram:00077810  mov 0xf4240,r10
ram:00077816  mov r10,r11
ram:00077818  div r12,r11,r0
ram:0007781c  addi 0x5,r11,r16
ram:00077820  mov 0xa,r14
ram:00077822  mov r16,r13
ram:00077824  divh r14,r13
ram:00077826  mov r13,r15
ram:00077828  mov r15,r12
ram:0007782a  zxh r12
ram:0007782c  mov r12,r11
ram:0007782e  addi -0x3e7,r11,r0
ram:00077832  bnc 0x0007783a
ram:00077834  movea 0x3e7,r0,r11
ram:00077838  br 0x00077842
ram:0007783a  LAB_ram_0007783a: mov r12,r10
ram:0007783c  mov r10,r16
ram:0007783e  zxh r16
ram:00077840  mov r16,r11
ram:00077842  LAB_ram_00077842: mov r11,r12
ram:00077844  mov r12,r15
ram:00077846  addi -0x19,r15,r0
ram:0007784a  bc 0x00077852
ram:0007784c  movea 0x19,r0,r11
ram:00077850  br 0x0007785a
ram:00077852  LAB_ram_00077852: mov r12,r14
ram:00077854  mov r14,r13
ram:00077856  zxh r13
ram:00077858  mov r13,r11
ram:0007785a  LAB_ram_0007785a: mov r11,r12
ram:0007785c  br 0x000778e0
ram:0007785e  LAB_ram_0007785e: ld.w 0xd4[r29],r12
ram:00077862  mov r12,r6
ram:00077864  jarl 0x000ba048,lp
ram:00077868  mov r10,r26
ram:0007786a  mov r11,r27
ram:0007786c  ld.w 0xac[r29],r12
ram:00077870  mov r12,r6
ram:00077872  jarl 0x000ba048,lp
ram:00077876  mov r29,r6
ram:00077878  mov r26,r8
ram:0007787a  mov r27,r9
ram:0007787c  st.w r10,0x0[sp]
ram:00077880  st.w r11,0x4[sp]
ram:00077884  mov 0x3,r12
ram:00077886  st.w r12,0x8[sp]
ram:0007788a  jarl 0x0006f7fc,lp
ram:0007788e  mov r10,r11
ram:00077890  zxh r11
ram:00077892  mov r11,r12
ram:00077894  mov 0x2b1cb8,r10
ram:0007789a  mov r10,r11
ram:0007789c  div r12,r11,r0
ram:000778a0  addi 0x5,r11,r16
ram:000778a4  mov 0xa,r14
ram:000778a6  mov r16,r13
ram:000778a8  divh r14,r13
ram:000778aa  mov r13,r15
ram:000778ac  mov r15,r12
ram:000778ae  zxh r12
ram:000778b0  mov r12,r11
ram:000778b2  addi -0x3e7,r11,r0
ram:000778b6  bnc 0x000778be
ram:000778b8  movea 0x3e7,r0,r11
ram:000778bc  br 0x000778c6
ram:000778be  LAB_ram_000778be: mov r12,r10
ram:000778c0  mov r10,r16
ram:000778c2  zxh r16
ram:000778c4  mov r16,r11
ram:000778c6  LAB_ram_000778c6: mov r11,r12
ram:000778c8  mov r12,r15
ram:000778ca  addi -0x47,r15,r0
ram:000778ce  bc 0x000778d6
ram:000778d0  movea 0x47,r0,r11
ram:000778d4  br 0x000778de
ram:000778d6  LAB_ram_000778d6: mov r12,r14
ram:000778d8  mov r14,r13
ram:000778da  zxh r13
ram:000778dc  mov r13,r11
ram:000778de  LAB_ram_000778de: mov r11,r12
ram:000778e0  LAB_ram_000778e0: mov r12,r11
ram:000778e2  zxh r11
ram:000778e4  LAB_ram_000778e4: mov r11,r10
ram:000778e6  ld.w 0x18[sp],lp
ram:000778ea  ld.w 0xc[sp],r29
ram:000778ee  ld.w 0x10[sp],r27
ram:000778f2  ld.w 0x14[sp],r26
ram:000778f6  addi 0x1c,sp,sp
ram:000778fa  jmp [lp]
*/
