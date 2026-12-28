// FUN_ram_000b7f82 @ ram:000b7f82  (166 bytes)

void FUN_ram_000b7f82(int param_1,int param_2,undefined4 param_3,char *param_4,int param_5,
                     char *param_6)

{
  bool bVar1;
  
  if ((DAT_ram_010454ac & 3) == 0) {
    FUN_ram_000abd0e(param_6,param_4,param_5);
  }
  else if ((DAT_ram_010454ac & 3) == 2) {
    do {
      if ((*param_4 != '\0') && (*param_6 = *param_4, param_1 != 0)) {
        (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
      }
      param_2 = param_2 + 1;
      param_6 = param_6 + 1;
      param_4 = param_4 + 1;
      bVar1 = param_5 != 1;
      param_5 = param_5 + -1;
    } while (bVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000b7f82  addi -0x1c,sp,sp
ram:000b7f86  st.w lp,0x18[sp]
ram:000b7f8a  st.w r26,0xc[sp]
ram:000b7f8e  mov r6,r26
ram:000b7f90  st.w r25,0x10[sp]
ram:000b7f94  mov r7,r25
ram:000b7f96  st.w r24,0x14[sp]
ram:000b7f9a  mov r8,r24
ram:000b7f9c  st.w r27,0x8[sp]
ram:000b7fa0  st.w r28,0x4[sp]
ram:000b7fa4  st.w r29,0x0[sp]
ram:000b7fa8  movhi 0x104,r0,r17
ram:000b7fac  ld.b 0x54ac[r17],r17
ram:000b7fb0  mov r9,r29
ram:000b7fb2  ld.w 0x1c[sp],r28
ram:000b7fb6  ld.w 0x20[sp],r27
ram:000b7fba  andi 0x3,r17,r15
ram:000b7fbe  be 0x000b7fc6
ram:000b7fc0  cmp 0x2,r15
ram:000b7fc2  be 0x000b7fd2
ram:000b7fc4  br 0x000b8006
ram:000b7fc6  LAB_ram_000b7fc6: mov r27,r6
ram:000b7fc8  mov r29,r7
ram:000b7fca  mov r28,r8
ram:000b7fcc  jarl 0x000abd0e,lp
ram:000b7fd0  br 0x000b8006
ram:000b7fd2  LAB_ram_000b7fd2: ld.b 0x0[r29],r10
ram:000b7fd6  andi 0xff,r10,r10
ram:000b7fda  be 0x000b7ffc
ram:000b7fdc  st.b r10,0x0[r27]
ram:000b7fe0  cmp r0,r26
ram:000b7fe2  be 0x000b7ffc
ram:000b7fe4  ld.w 0x8[r26],r12
ram:000b7fe8  mov r25,r7
ram:000b7fea  mov r26,r6
ram:000b7fec  ld.w 0x0[r12],r12
ram:000b7ff0  movhi 0xb,r0,lp
ram:000b7ff4  movea 0x7ffc,lp,lp
ram:000b7ff8  mov r24,r8
ram:000b7ffa  jmp [r12]
ram:000b7ffc  LAB_ram_000b7ffc: add 0x1,r25
ram:000b7ffe  add 0x1,r27
ram:000b8000  add 0x1,r29
ram:000b8002  add -0x1,r28
ram:000b8004  bne 0x000b7fd2
ram:000b8006  LAB_ram_000b8006: ld.w 0x14[sp],r24
ram:000b800a  ld.w 0x10[sp],r25
ram:000b800e  ld.w 0xc[sp],r26
ram:000b8012  ld.w 0x8[sp],r27
ram:000b8016  ld.w 0x4[sp],r28
ram:000b801a  ld.w 0x0[sp],r29
ram:000b801e  ld.w 0x18[sp],lp
ram:000b8022  addi 0x1c,sp,sp
ram:000b8026  jmp [lp]
*/
