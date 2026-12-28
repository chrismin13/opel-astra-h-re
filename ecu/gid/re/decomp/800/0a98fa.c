// FUN_ram_000a98fa @ ram:000a98fa  (256 bytes)

void FUN_ram_000a98fa(void)

{
  byte *pbVar1;
  char cVar2;
  uint uVar3;
  
  cVar2 = '\x02';
  uVar3 = 0;
  pbVar1 = (byte *)&SUB_ram_03ff8000;
  FUN_ram_000a4e4c(0,0);
  while (cVar2 != '\0') {
    if ((DAT_ram_fffff174 & 0x80) != 0) {
      DAT_ram_fffff174 = DAT_ram_fffff174 & 0x7f;
      if (cVar2 == '\x02') {
        uVar3 = (uint)DAT_ram_fffffa42 << 8;
      }
      else {
        uVar3 = DAT_ram_fffffa42 | uVar3;
      }
      cVar2 = cVar2 + -1;
    }
  }
  FUN_ram_000a4e4c(0,1);
  FUN_ram_000a4e4c(0,0);
  while (uVar3 != 0) {
    if ((DAT_ram_fffff174 & 0x80) != 0) {
      DAT_ram_fffff174 = DAT_ram_fffff174 & 0x7f;
      *pbVar1 = DAT_ram_fffffa42;
      pbVar1 = pbVar1 + 1;
      uVar3 = uVar3 - 1 & 0xffff;
    }
  }
  FUN_ram_000a4e4c(0,1);
  FUN_ram_000a4e4c(0,0);
  FUN_ram_000a4e4c(0,1);
  (*(code *)&SUB_ram_03ff8000)();
  return;
}


/* ---- disassembly ----
ram:000a98fa  addi -0x14,sp,sp
ram:000a98fe  st.w lp,0x10[sp]
ram:000a9902  st.w r26,0xc[sp]
ram:000a9906  st.w r27,0x8[sp]
ram:000a990a  st.w r28,0x4[sp]
ram:000a990e  st.w r29,0x0[sp]
ram:000a9912  mov 0x2,r28
ram:000a9914  mov 0x0,r29
ram:000a9916  mov 0x3ff8000,r27
ram:000a991c  mov 0x3ff8000,r26
ram:000a9922  mov 0x0,r6
ram:000a9924  mov 0x0,r7
ram:000a9926  jarl 0x000a4e4c,lp
ram:000a992a  br 0x000a9972
ram:000a992c  LAB_ram_000a992c: ld.bu -0xe8c[r0],r16
ram:000a9930  andi 0x80,r16,r17
ram:000a9934  cmp r0,r17
ram:000a9936  be 0x000a9972
ram:000a9938  movea -0xe8c,r0,r15
ram:000a993c  ld.bu 0x0[r15],r14
ram:000a9940  andi 0x7f,r14,r14
ram:000a9944  st.b r14,0x0[r15]
ram:000a9948  ld.bu -0x5be[r0],r10
ram:000a994c  mov r28,r13
ram:000a994e  cmp 0x2,r13
ram:000a9950  bne 0x000a9960
ram:000a9952  mov r10,r12
ram:000a9954  mov r12,r11
ram:000a9956  shl 0x8,r11
ram:000a9958  mov r11,r10
ram:000a995a  zxh r10
ram:000a995c  mov r10,r29
ram:000a995e  br 0x000a996e
ram:000a9960  LAB_ram_000a9960: mov r29,r17
ram:000a9962  mov r10,r16
ram:000a9964  mov r16,r15
ram:000a9966  or r17,r15
ram:000a9968  mov r15,r14
ram:000a996a  zxh r14
ram:000a996c  mov r14,r29
ram:000a996e  LAB_ram_000a996e: add -0x1,r28
ram:000a9970  zxb r28
ram:000a9972  LAB_ram_000a9972: mov r28,r13
ram:000a9974  cmp r0,r13
ram:000a9976  bne 0x000a992c
ram:000a9978  mov 0x0,r6
ram:000a997a  mov 0x1,r7
ram:000a997c  jarl 0x000a4e4c,lp
ram:000a9980  mov 0x0,r6
ram:000a9982  mov 0x0,r7
ram:000a9984  jarl 0x000a4e4c,lp
ram:000a9988  br 0x000a99b4
ram:000a998a  LAB_ram_000a998a: ld.bu -0xe8c[r0],r11
ram:000a998e  andi 0x80,r11,r12
ram:000a9992  cmp r0,r12
ram:000a9994  be 0x000a99b4
ram:000a9996  movea -0xe8c,r0,r10
ram:000a999a  ld.bu 0x0[r10],r17
ram:000a999e  andi 0x7f,r17,r17
ram:000a99a2  st.b r17,0x0[r10]
ram:000a99a6  ld.bu -0x5be[r0],r16
ram:000a99aa  st.b r16,0x0[r27]
ram:000a99ae  add 0x1,r27
ram:000a99b0  add -0x1,r29
ram:000a99b2  zxh r29
ram:000a99b4  LAB_ram_000a99b4: mov r29,r15
ram:000a99b6  cmp r0,r15
ram:000a99b8  bne 0x000a998a
ram:000a99ba  mov 0x0,r6
ram:000a99bc  mov 0x1,r7
ram:000a99be  jarl 0x000a4e4c,lp
ram:000a99c2  mov 0x0,r6
ram:000a99c4  mov 0x0,r7
ram:000a99c6  jarl 0x000a4e4c,lp
ram:000a99ca  mov r29,r14
ram:000a99cc  cmp r0,r14
ram:000a99ce  bne 0x000a99e0
ram:000a99d0  mov 0x0,r6
ram:000a99d2  mov 0x1,r7
ram:000a99d4  jarl 0x000a4e4c,lp
ram:000a99d8  mov 0xa99e0,lp
ram:000a99de  jmp [r26]
ram:000a99e0  LAB_ram_000a99e0: ld.w 0x10[sp],lp
ram:000a99e4  ld.w 0x0[sp],r29
ram:000a99e8  ld.w 0x4[sp],r28
ram:000a99ec  ld.w 0x8[sp],r27
ram:000a99f0  ld.w 0xc[sp],r26
ram:000a99f4  addi 0x14,sp,sp
ram:000a99f8  jmp [lp]
*/
