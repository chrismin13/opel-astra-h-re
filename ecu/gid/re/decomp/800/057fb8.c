// FUN_ram_00057fb8 @ ram:00057fb8  (186 bytes)

undefined1 FUN_ram_00057fb8(int param_1,byte param_2,char param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x69c) != '\0') {
    if (param_2 < 6) {
      uVar1 = FUN_ram_0004e592(param_1);
      iVar2 = FUN_ram_0004e562(param_1,uVar1);
      if ((iVar2 != 0) && (1 < *(byte *)(iVar2 + 0x70))) {
        FUN_ram_00057ce2(param_1);
      }
    }
    else if (param_2 == 6) {
      uVar1 = FUN_ram_0004e592(param_1);
      iVar2 = FUN_ram_0004e562(param_1,uVar1);
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0x70) == '\x03')) {
        FUN_ram_00057ce2(param_1);
        uVar1 = 1;
        goto LAB_ram_0005803a;
      }
    }
  }
  uVar1 = FUN_ram_0004e5a4(param_1,param_2,(int)param_3);
LAB_ram_0005803a:
  iVar2 = FUN_ram_0005073e();
  FUN_ram_0004fb76(iVar2 + 0x15c14,(int)*(short *)(param_1 + 0x17e));
  if (param_2 < 6) {
    FUN_ram_0005799c(param_1);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00057fb8  add -0x10,sp
ram:00057fba  st.w lp,0xc[sp]
ram:00057fbe  st.w r28,0x4[sp]
ram:00057fc2  mov r7,r28
ram:00057fc4  st.w r27,0x8[sp]
ram:00057fc8  st.w r29,0x0[sp]
ram:00057fcc  mov r6,r29
ram:00057fce  ld.bu 0x69c[r29],r17
ram:00057fd2  zxb r28
ram:00057fd4  mov r8,r27
ram:00057fd6  sxb r27
ram:00057fd8  cmp r0,r17
ram:00057fda  be 0x0005802e
ram:00057fdc  cmp 0x6,r28
ram:00057fde  bc 0x00057fe4
ram:00057fe0  be 0x00058008
ram:00057fe2  br 0x0005802e
ram:00057fe4  LAB_ram_00057fe4: mov r29,r6
ram:00057fe6  jarl 0x0004e592,lp
ram:00057fea  mov r10,r7
ram:00057fec  zxb r7
ram:00057fee  mov r29,r6
ram:00057ff0  jarl 0x0004e562,lp
ram:00057ff4  cmp r0,r10
ram:00057ff6  be 0x0005802e
ram:00057ff8  ld.bu 0x70[r10],r16
ram:00057ffc  cmp 0x1,r16
ram:00057ffe  bnh 0x0005802e
ram:00058000  mov r29,r6
ram:00058002  jarl 0x00057ce2,lp
ram:00058006  br 0x0005802e
ram:00058008  LAB_ram_00058008: mov r29,r6
ram:0005800a  jarl 0x0004e592,lp
ram:0005800e  mov r10,r7
ram:00058010  zxb r7
ram:00058012  mov r29,r6
ram:00058014  jarl 0x0004e562,lp
ram:00058018  cmp r0,r10
ram:0005801a  be 0x0005802e
ram:0005801c  ld.bu 0x70[r10],r15
ram:00058020  cmp 0x3,r15
ram:00058022  bne 0x0005802e
ram:00058024  mov r29,r6
ram:00058026  jarl 0x00057ce2,lp
ram:0005802a  mov 0x1,r27
ram:0005802c  br 0x0005803a
ram:0005802e  LAB_ram_0005802e: mov r29,r6
ram:00058030  mov r28,r7
ram:00058032  mov r27,r8
ram:00058034  jarl 0x0004e5a4,lp
ram:00058038  mov r10,r27
ram:0005803a  LAB_ram_0005803a: jarl 0x0005073e,lp
ram:0005803e  ld.h 0x17e[r29],r7
ram:00058042  movhi 0x1,r10,r6
ram:00058046  movea 0x5c14,r6,r6
ram:0005804a  jarl 0x0004fb76,lp
ram:0005804e  cmp 0x5,r28
ram:00058050  bh 0x00058058
ram:00058052  mov r29,r6
ram:00058054  jarl 0x0005799c,lp
ram:00058058  LAB_ram_00058058: ld.w 0x4[sp],r28
ram:0005805c  ld.w 0x0[sp],r29
ram:00058060  ld.w 0xc[sp],lp
ram:00058064  mov r27,r10
ram:00058066  ld.w 0x8[sp],r27
ram:0005806a  zxb r10
ram:0005806c  addi 0x10,sp,sp
ram:00058070  jmp [lp]
*/
