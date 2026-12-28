// FUN_ram_0008a3d2 @ ram:0008a3d2  (188 bytes)

void FUN_ram_0008a3d2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_ram_0008b158(param_1);
  if (*(int *)(param_1 + 0x1064) == 0) {
    uVar2 = 1;
    if (*(char *)(param_1 + 0xa08) != '\0') {
      *(undefined1 *)(param_1 + 0x1060) = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  FUN_ram_0008b236(param_1,uVar2);
  if (*(char *)(param_1 + 0x5ad) != '\0') {
    FUN_ram_0008b1ae(param_1);
    FUN_ram_0008b84e(param_1,uVar2);
    if (*(int *)(param_1 + 0xa00) != 0) {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0x14);
      (**(code **)(iVar1 + 0x1c))
                ((int)*(short *)(iVar1 + 0x18) + *(int *)(*(int *)(param_1 + 0xa00) + 8));
      iVar1 = FUN_ram_00091972(param_1,1);
      if (iVar1 != 0) {
        FUN_ram_00090a7a(param_1);
      }
    }
  }
  if (*(char *)(param_1 + 0x5ae) != '\0') {
    FUN_ram_0008baa4(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008a3d2  add -0xc,sp
ram:0008a3d4  st.w lp,0x8[sp]
ram:0008a3d8  st.w r28,0x4[sp]
ram:0008a3dc  st.w r29,0x0[sp]
ram:0008a3e0  mov r6,r29
ram:0008a3e2  mov 0x0,r28
ram:0008a3e4  mov r29,r6
ram:0008a3e6  jarl 0x0008b158,lp
ram:0008a3ea  ld.w 0x1064[r29],r17
ram:0008a3ee  cmp r0,r17
ram:0008a3f0  bne 0x0008a404
ram:0008a3f2  mov 0x1,r28
ram:0008a3f4  ld.bu 0xa08[r29],r16
ram:0008a3f8  cmp r0,r16
ram:0008a3fa  be 0x0008a406
ram:0008a3fc  mov 0x1,r15
ram:0008a3fe  st.b r15,0x1060[r29]
ram:0008a402  br 0x0008a406
ram:0008a404  LAB_ram_0008a404: mov 0x0,r28
ram:0008a406  LAB_ram_0008a406: mov r29,r6
ram:0008a408  mov r28,r14
ram:0008a40a  mov r14,r7
ram:0008a40c  jarl 0x0008b236,lp
ram:0008a410  ld.bu 0x5ad[r29],r13
ram:0008a414  cmp r0,r13
ram:0008a416  be 0x0008a470
ram:0008a418  mov r29,r6
ram:0008a41a  jarl 0x0008b1ae,lp
ram:0008a41e  mov r29,r6
ram:0008a420  mov r28,r12
ram:0008a422  mov r12,r7
ram:0008a424  jarl 0x0008b84e,lp
ram:0008a428  ld.w 0xa00[r29],r11
ram:0008a42c  cmp r0,r11
ram:0008a42e  be 0x0008a470
ram:0008a430  ld.w 0xa00[r29],r10
ram:0008a434  ld.w 0x8[r10],r17
ram:0008a438  ld.w 0x14[r17],r10
ram:0008a43c  addi 0x18,r10,r10
ram:0008a440  ld.w 0xa00[r29],r16
ram:0008a444  ld.h 0x0[r10],r14
ram:0008a448  ld.w 0x8[r16],r13
ram:0008a44c  mov r14,r15
ram:0008a44e  add r13,r15
ram:0008a450  mov r15,r6
ram:0008a452  ld.w 0x4[r10],r12
ram:0008a456  mov 0x8a45e,lp
ram:0008a45c  jmp [r12]
ram:0008a45e  mov r29,r6
ram:0008a460  mov 0x1,r7
ram:0008a462  jarl 0x00091972,lp
ram:0008a466  cmp r0,r10
ram:0008a468  be 0x0008a470
ram:0008a46a  mov r29,r6
ram:0008a46c  jarl 0x00090a7a,lp
ram:0008a470  LAB_ram_0008a470: ld.bu 0x5ae[r29],r11
ram:0008a474  cmp r0,r11
ram:0008a476  be 0x0008a47e
ram:0008a478  mov r29,r6
ram:0008a47a  jarl 0x0008baa4,lp
ram:0008a47e  LAB_ram_0008a47e: ld.w 0x8[sp],lp
ram:0008a482  ld.w 0x0[sp],r29
ram:0008a486  ld.w 0x4[sp],r28
ram:0008a48a  add 0xc,sp
ram:0008a48c  jmp [lp]
*/
