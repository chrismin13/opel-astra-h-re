// FUN_ram_00057ff2 @ ram:00057ff2  (186 bytes)

undefined1 FUN_ram_00057ff2(int param_1,byte param_2,char param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x69c) != '\0') {
    if (param_2 < 6) {
      uVar1 = FUN_ram_0004e5b4(param_1);
      iVar2 = FUN_ram_0004e584(param_1,uVar1);
      if ((iVar2 != 0) && (1 < *(byte *)(iVar2 + 0x70))) {
        FUN_ram_00057d1c(param_1);
      }
    }
    else if (param_2 == 6) {
      uVar1 = FUN_ram_0004e5b4(param_1);
      iVar2 = FUN_ram_0004e584(param_1,uVar1);
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0x70) == '\x03')) {
        FUN_ram_00057d1c(param_1);
        uVar1 = 1;
        goto LAB_ram_00058074;
      }
    }
  }
  uVar1 = FUN_ram_0004e5c6(param_1,param_2,(int)param_3);
LAB_ram_00058074:
  iVar2 = FUN_ram_00050760();
  FUN_ram_0004fb98(iVar2 + 0x15c14,(int)*(short *)(param_1 + 0x17e));
  if (param_2 < 6) {
    FUN_ram_000579d6(param_1);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00057ff2  add -0x10,sp
ram:00057ff4  st.w lp,0xc[sp]
ram:00057ff8  st.w r28,0x4[sp]
ram:00057ffc  mov r7,r28
ram:00057ffe  st.w r27,0x8[sp]
ram:00058002  st.w r29,0x0[sp]
ram:00058006  mov r6,r29
ram:00058008  ld.bu 0x69c[r29],r17
ram:0005800c  zxb r28
ram:0005800e  mov r8,r27
ram:00058010  sxb r27
ram:00058012  cmp r0,r17
ram:00058014  be 0x00058068
ram:00058016  cmp 0x6,r28
ram:00058018  bc 0x0005801e
ram:0005801a  be 0x00058042
ram:0005801c  br 0x00058068
ram:0005801e  LAB_ram_0005801e: mov r29,r6
ram:00058020  jarl 0x0004e5b4,lp
ram:00058024  mov r10,r7
ram:00058026  zxb r7
ram:00058028  mov r29,r6
ram:0005802a  jarl 0x0004e584,lp
ram:0005802e  cmp r0,r10
ram:00058030  be 0x00058068
ram:00058032  ld.bu 0x70[r10],r16
ram:00058036  cmp 0x1,r16
ram:00058038  bnh 0x00058068
ram:0005803a  mov r29,r6
ram:0005803c  jarl 0x00057d1c,lp
ram:00058040  br 0x00058068
ram:00058042  LAB_ram_00058042: mov r29,r6
ram:00058044  jarl 0x0004e5b4,lp
ram:00058048  mov r10,r7
ram:0005804a  zxb r7
ram:0005804c  mov r29,r6
ram:0005804e  jarl 0x0004e584,lp
ram:00058052  cmp r0,r10
ram:00058054  be 0x00058068
ram:00058056  ld.bu 0x70[r10],r15
ram:0005805a  cmp 0x3,r15
ram:0005805c  bne 0x00058068
ram:0005805e  mov r29,r6
ram:00058060  jarl 0x00057d1c,lp
ram:00058064  mov 0x1,r27
ram:00058066  br 0x00058074
ram:00058068  LAB_ram_00058068: mov r29,r6
ram:0005806a  mov r28,r7
ram:0005806c  mov r27,r8
ram:0005806e  jarl 0x0004e5c6,lp
ram:00058072  mov r10,r27
ram:00058074  LAB_ram_00058074: jarl 0x00050760,lp
ram:00058078  ld.h 0x17e[r29],r7
ram:0005807c  movhi 0x1,r10,r6
ram:00058080  movea 0x5c14,r6,r6
ram:00058084  jarl 0x0004fb98,lp
ram:00058088  cmp 0x5,r28
ram:0005808a  bh 0x00058092
ram:0005808c  mov r29,r6
ram:0005808e  jarl 0x000579d6,lp
ram:00058092  LAB_ram_00058092: ld.w 0x4[sp],r28
ram:00058096  ld.w 0x0[sp],r29
ram:0005809a  ld.w 0xc[sp],lp
ram:0005809e  mov r27,r10
ram:000580a0  ld.w 0x8[sp],r27
ram:000580a4  zxb r10
ram:000580a6  addi 0x10,sp,sp
ram:000580aa  jmp [lp]
*/
