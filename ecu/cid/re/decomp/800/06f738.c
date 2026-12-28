// CBcFunction_GetValue @ ram:0006f738  (168 bytes)

/* Text pointer and status: 0 show, 1 defect/not programmed, 2 F, 3 disabled */

undefined4 CBcFunction_GetValue(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = *(uint *)(param_1 + 0x30);
  if (uVar1 < 4) {
    if (uVar1 != 0) {
      if (uVar1 == 1) {
        uVar2 = 3;
      }
      else {
        uVar2 = 0;
      }
      goto LAB_ram_0006f7be;
    }
  }
  else {
    if (uVar1 < 6) {
      if (*(int *)(param_1 + 0x5c) == 2) {
        uVar2 = 2;
      }
      goto LAB_ram_0006f7be;
    }
    if (uVar1 == 6) {
      uVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x84))
                        (*(short *)(*(int *)(param_1 + 100) + 0x80) + param_1);
      goto LAB_ram_0006f7be;
    }
    if (uVar1 != 7) {
      if (uVar1 < 10) {
        uVar2 = 1;
      }
      else {
        CBcFunction_Log(param_1,0,"Unknown state");
      }
      goto LAB_ram_0006f7be;
    }
  }
  uVar2 = 2;
LAB_ram_0006f7be:
  *param_2 = param_1 + 0xc;
  return uVar2;
}


/* ---- disassembly ----
ram:0006f738  add -0x10,sp
ram:0006f73a  st.w lp,0xc[sp]
ram:0006f73e  st.w r27,0x8[sp]
ram:0006f742  st.w r28,0x4[sp]
ram:0006f746  st.w r29,0x0[sp]
ram:0006f74a  mov r6,r28
ram:0006f74c  mov r7,r27
ram:0006f74e  mov 0x0,r29
ram:0006f750  ld.w 0x30[r28],r10
ram:0006f754  cmp 0x4,r10
ram:0006f756  bnc 0x0006f760
ram:0006f758  cmp 0x1,r10
ram:0006f75a  bc 0x0006f784
ram:0006f75c  be 0x0006f774
ram:0006f75e  br 0x0006f770
ram:0006f760  LAB_ram_0006f760: cmp 0x6,r10
ram:0006f762  bc 0x0006f778
ram:0006f764  be 0x0006f788
ram:0006f766  cmp 0x7,r10
ram:0006f768  be 0x0006f784
ram:0006f76a  cmp 0x9,r10
ram:0006f76c  bnh 0x0006f7ac
ram:0006f76e  br 0x0006f7b0
ram:0006f770  LAB_ram_0006f770: mov 0x0,r29
ram:0006f772  br 0x0006f7be
ram:0006f774  LAB_ram_0006f774: mov 0x3,r29
ram:0006f776  br 0x0006f7be
ram:0006f778  LAB_ram_0006f778: ld.w 0x5c[r28],r17
ram:0006f77c  cmp 0x2,r17
ram:0006f77e  bne 0x0006f7be
ram:0006f780  mov 0x2,r29
ram:0006f782  br 0x0006f7be
ram:0006f784  LAB_ram_0006f784: mov 0x2,r29
ram:0006f786  br 0x0006f7be
ram:0006f788  LAB_ram_0006f788: ld.w 0x64[r28],r10
ram:0006f78c  addi 0x80,r10,r10
ram:0006f790  ld.h 0x0[r10],r15
ram:0006f794  mov r15,r16
ram:0006f796  add r28,r16
ram:0006f798  mov r16,r6
ram:0006f79a  ld.w 0x4[r10],r14
ram:0006f79e  mov 0x6f7a6,lp
ram:0006f7a4  jmp [r14]
ram:0006f7a6  mov r10,r11
ram:0006f7a8  mov r11,r29
ram:0006f7aa  br 0x0006f7be
ram:0006f7ac  LAB_ram_0006f7ac: mov 0x1,r29
ram:0006f7ae  br 0x0006f7be
ram:0006f7b0  LAB_ram_0006f7b0: mov r28,r6
ram:0006f7b2  mov 0x0,r7
ram:0006f7b4  mov 0xcec10,r8
ram:0006f7ba  jarl 0x0006f870,lp
ram:0006f7be  LAB_ram_0006f7be: movea 0xc,r28,r13
ram:0006f7c2  st.w r13,0x0[r27]
ram:0006f7c6  mov r29,r11
ram:0006f7c8  mov r11,r10
ram:0006f7ca  ld.w 0xc[sp],lp
ram:0006f7ce  ld.w 0x0[sp],r29
ram:0006f7d2  ld.w 0x4[sp],r28
ram:0006f7d6  ld.w 0x8[sp],r27
ram:0006f7da  addi 0x10,sp,sp
ram:0006f7de  jmp [lp]
*/
